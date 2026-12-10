#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

static void title(const std::string &str)
{
    std::cout << std::endl << "========== " << str << " ==========" << std::endl;
}

static void speak(const Animal &animal)
{
    std::cout << animal.getType() << " : ";
    animal.makeSound();
}

int main(void)
{
    // 0. Animal est abstraite : decommenter une ligne => erreur de compilation
    title("TEST 0 : classe abstraite");
    {
        // Animal test;
        // Animal* test = new Animal();
        std::cout << "Animal ne peut pas etre instancie (voir lignes commentees)" << std::endl;
    }

    // 1. Exemple du sujet : delete via Animal* ne doit pas leak
    title("TEST 1 : exemple du sujet");
    {
        const Animal* j = new Dog();
        const Animal* i = new Cat();

        delete j;
        delete i;
    }

    // 2. Tableau d'Animal : moitie Dog, moitie Cat
    title("TEST 2 : tableau d'Animal");
    {
        const int size = 4;
        Animal* animals[size];

        for (int i = 0; i < size; i++)
        {
            if (i < size / 2)
                animals[i] = new Dog();
            else
                animals[i] = new Cat();
        }
        std::cout << std::endl;
        for (int i = 0; i < size; i++)
        {
            std::cout << animals[i]->getType() << " : ";
            animals[i]->makeSound();
        }
        std::cout << std::endl;
        for (int i = 0; i < size; i++)
            delete animals[i];
    }

    // 3. Copie profonde avec le constructeur de copie
    title("TEST 3 : deep copy (copy constructor)");
    {
        Dog original;
        original.getBrain()->setIdea(0, "manger un os");

        Dog copy(original);
        original.getBrain()->setIdea(0, "dormir");

        std::cout << std::endl;
        std::cout << "original brain : " << original.getBrain()
                  << " | idea[0] = " << original.getBrain()->getIdea(0) << std::endl;
        std::cout << "copy brain     : " << copy.getBrain()
                  << " | idea[0] = " << copy.getBrain()->getIdea(0) << std::endl;
        std::cout << std::endl;
    }

    // 4. Copie profonde avec l'operateur d'affectation
    title("TEST 4 : deep copy (operator=)");
    {
        Cat a;
        Cat b;
        a.getBrain()->setIdea(0, "chasser une souris");

        b = a;
        a.getBrain()->setIdea(0, "griffer le canape");

        std::cout << std::endl;
        std::cout << "a brain : " << a.getBrain()
                  << " | idea[0] = " << a.getBrain()->getIdea(0) << std::endl;
        std::cout << "b brain : " << b.getBrain()
                  << " | idea[0] = " << b.getBrain()->getIdea(0) << std::endl;
        std::cout << std::endl;
    }

    // 5. Copie qui meurt avant l'original : crash si shallow copy
    title("TEST 5 : copie dans un scope");
    {
        Dog basic;
        basic.getBrain()->setIdea(1, "aboyer");
        {
            Dog tmp = basic;
            std::cout << "tmp idea[1] = " << tmp.getBrain()->getIdea(1) << std::endl;
        }
        std::cout << "basic idea[1] = " << basic.getBrain()->getIdea(1) << std::endl;
    }

    // 6. Auto-affectation : ne doit pas detruire son propre Brain
    title("TEST 6 : auto-affectation");
    {
        Dog dog;
        Dog &ref = dog;
        dog.getBrain()->setIdea(2, "courir");

        dog = ref;
        std::cout << "dog idea[2] = " << dog.getBrain()->getIdea(2) << std::endl;
    }

    // 7. Polymorphisme par reference : Animal& reste autorise
    title("TEST 7 : reference Animal&");
    {
        Dog dog;
        Cat cat;

        std::cout << std::endl;
        speak(dog);
        speak(cat);
        std::cout << std::endl;
    }

    title("FIN");
    return (0);
}
