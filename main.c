#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
typedef struct {
    char rep;
} quest;

quest q[20];// structure pour stocker les réponses
int score;// compteur du score de la session
int scores[100]; // tableau pour stocker les scores de chaque session
int nb_s=0;// le nombre de fois l'utilisateur a joué
void affichage() {
    printf("|-------------------------------------------------------------------|\n");
    printf("|                            JEU QUIZZ                              |\n");
    printf("|-------------------------------------------------------------------|\n");
    printf("|-----> Press S to start the game                                   |\n");
    printf("|-----> Press V to view the highest score                           |\n");
    printf("|-----> Press X to view your money                                  |\n");
    printf("|-----> Press R to reset score                                      |\n");
    printf("|-----> Press Q to quit                                             |\n");
    printf("|-----> Press H for help                                            |\n");
    printf("|-------------------------------------------------------------------|\n");
}
void jeu() {
    score=0; //initialisation du score pour la session de jeu
    int valide=0; // variable booléenne pour valider le choix de l'utilisateur
    int cpt=0;// compteur pour le tour d'echouffement
    system("cls");
    // tour d'échauffement
    // *question 1
    printf("\033[35m~~~~~~~~~~~~~~~~~~~~~~~~~~~~TOUR D'ECHAUFFEMENT~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\033[0m\n");
    do{
        printf("Quelle couleur obtiens-tu en mélangeant du bleu et du jaune ?\n");
        printf(" a-Rouge \nb-Orange \nc-Vert \nd-Violet\n");
        scanf(" %c", &q[0].rep);
        if (q[0].rep == 'a' || q[0].rep == 'b' || q[0].rep == 'c' || q[0].rep == 'd')
                valide=1;
        else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
    }while (!valide);
        if (tolower(q[0].rep) == 'c') {
            cpt++;
            printf("\033[42m Bonne reponse ! \033[0m\n");
        }
        else
            printf("\033[41m Mauvaise reponse!!!!\033[0m\n");

        //* qurstion 2
          do{
        printf("Dans quel film trouve-t-on le personnage Simba ?\n");
        printf(" a-Aladdin \nb-La Belle et la Bête \nc-Le Roi Lion \nd-Toy Story\n");
        scanf(" %c", &q[0].rep);
        if (q[0].rep == 'a' || q[0].rep == 'b' || q[0].rep == 'c' || q[0].rep == 'd')
                valide=1;
        else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
    }while (!valide);
        if (tolower(q[0].rep) == 'c') {
            cpt++;
            printf("\033[42m Bonne reponse ! \033[0m\n");
        }
        else
            printf("\033[41m Mauvaise reponse!!!!\033[0m\n");
    //*question 3
        do{
        printf("Combien y a-t-il de secondes dans 3 minutes ?\n");
        printf(" a-180 \nb-120\nc-60 \nd-360\n");
        scanf(" %c", &q[0].rep);
        if (q[0].rep == 'a' || q[0].rep == 'b' || q[0].rep == 'c' || q[0].rep == 'd')
                valide=1;
        else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
    }while (!valide);
        if (tolower(q[0].rep) == 'a') {
            cpt++;
            printf("\033[42m Bonne reponse ! \033[0m\n");
        }
        else
            printf("\033[41m Mauvaise reponse!!!!\033[0m\n");
    if (cpt>=2)
        printf("\033[37m félicitations vous avez passé au premier tour\033[0m \n");
    else
        return;



    //premier tour
    printf("\033[35m~~~~~~~~~~~~~~~~~~~~~~~~~~~~PREMIER TOUR~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\033[0m\n");
    printf("___________vous devez avoir au moins 50pts ou plus pour passer au deuxième tour\n");
    printf("___________choisisser une lettre entre a  b  c  d\n");

    // première question
    do{
        printf("1/ Quelle est la capitale du Canada ?\n");
        printf(" a- Berlin \n b- Montreal \n c- Ottawa \n d- Canberra\n ");
        scanf(" %c", &q[0].rep);
        if (q[0].rep == 'a' || q[0].rep == 'b' || q[0].rep == 'c' || q[0].rep == 'd')
                valide=1;
        else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
    }while (!valide);
        if (tolower(q[0].rep) == 'c') {
            score += 10;
            printf("\033[42m Bonne reponse ! Vous avez gagne 10 points.\033[0m\n");
        }
        else
            printf("\033[41m Mauvaise reponse!!!!\033[0m ! Votre score = %d\n", score);



    // deuxième question
    printf("\033[34m-------> QUESTION SUIVANTE\033[0m\n");
   do{
        printf("2/ Qui a inventé la théorie de la relativité ?\n");
        printf("a- Albert Einstein \nb- Isaac Newton \nc- Nikola Tesla \nd- Galileo Galilei\n");
        scanf(" %c", &q[1].rep);
        if (q[1].rep == 'a' || q[1].rep == 'b' || q[1].rep == 'c' || q[1].rep == 'd')
                valide=1;
        else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
    }while (!valide);

    if (q[1].rep == 'a' || q[1].rep == 'A') {
        score += 10;
        printf("\033[42m Bonne reponse ! Vous avez gagne 10 points.\033[0m\n");
    } else {
        printf("\033[41m Mauvaise reponse!!!!\033[0m\n ! Votre score = %d\n", score);
    }
    //La troisième question
    printf("\033[34m-------> QUESTION SUIVANTE\033[0m\n\n");
    do{
            printf("3/Quelle est la principale fonction des globules rouges  ?\n");
            printf("a- Transporter les nutriments vers les cellules \nb- Protéger l'organisme contre les infections \nc- Transporter l'oxygène et le dioxyde de carbone\nd- Coaguler le sang pour stopper les saignements\n");
            scanf(" %c",&q[2].rep);
            if (q[2].rep == 'a' || q[2].rep == 'b' || q[2].rep == 'c' || q[2].rep == 'd')
                valide=1;
            else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
            }while (!valide);
            if (q[2].rep == 'c' || q[2].rep == 'C') {
                score += 10;
            printf("\033[42m Bonne reponse ! Vous avez gagne 10 points.\033[0m\n");
            } else
            printf("\033[41m Mauvaise reponse!!!!\033[0m\n ! Votre score = %d\n", score);



    // La quatrième question
   printf("\033[34m--------> QUESTION SUIVANTE\033[0m\n");
   do{

    printf("4/Quel est le plus grand océan de la Terre ?  ?\n");
    printf("a- Atlantique   \nb- Arctique  \nc- Indien  \nd- Pacifique\n");
    scanf(" %c",&q[3].rep);
    if (q[3].rep == 'a' || q[3].rep == 'b' || q[3].rep == 'c' || q[3].rep == 'd')
            valide=1;
    else
        printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
    }while (!valide);

    if (q[3].rep == 'd' || q[3].rep == 'D') {
        score += 10;
        printf("\033[42m Bonne reponse ! Vous avez gagne 10 points.\033[0m\n");
    } else {
        printf("\033[41m Mauvaise reponse!!!!\033[0m\n ! Votre score = %d\n",score);
    }

    // La ciquième question
   printf("\033[34m--------> QUESTION SUIVANTE\033[0m\n");
    do{
            printf("Combien de continents y a-t-il sur Terre ?\n");
            printf("a-5 \nb-6 \nc-7  \nd-8\n");
            scanf("  %c",&q[4].rep);
            if (q[4].rep == 'a' || q[4].rep == 'b' || q[4].rep == 'c' || q[4].rep == 'd')
                valide=1;
            else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
        }while (!valide);
    if (q[4].rep == 'c'|| q[4].rep =='C' ){
        score+=10;
        printf("\033[42m Bonne reponse ! Vous avez gagne 10 points.\033[0m\n");
    } else {
        printf("\033[41m Mauvaise reponse!!!!\033[0m\n ! Votre score = %d\n", score);
    }

    //La sixième question
   printf("\033[34m--------> QUESTION SUIVANTE\033[0m\n");
    do{
            printf("Quelle est la monnaie utilisée au Japon ?\n");
            printf("a- Dollar \nb- Yen\nc- Won \nd- Yuan\n");
            scanf("  %c",&q[5].rep);
            if (q[5].rep == 'a' || q[5].rep == 'b' || q[5].rep == 'c' || q[5].rep == 'd')
                valide=1;
            else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
            }while (!valide);
    if (q[5].rep == 'd'|| q[5].rep =='D' ){
        score+=10;
        printf("\033[42m Bonne reponse ! Vous avez gagne 10 points.\033[0m\n");
    }
    else {
        printf("\033[41m Mauvaise reponse!!!!\033[0m\n ! Votre score = %d\n",score);
    }

    // La septième question
    printf("\033[34m--------> QUESTION SUIVANTE\033[0m\n");

    do{
            printf("Quel est le plus long fleuve du monde ?\n");
            printf("a- Nil   \nb- Amazone  \nc- Mississippi \nd-Yangtsé\n");
            scanf("  %c",&q[6].rep);
            if (q[6].rep == 'a' || q[6].rep == 'b' || q[6].rep == 'c' || q[6].rep == 'd')
                valide=1;
            else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
    }while (!valide);
    if (q[6].rep == 'a'|| q[6].rep =='A' ){
        score+=10;
        printf("\033[42m Bonne reponse ! Vous avez gagne 10 points.\033[0m\n");
    } else {
        printf("\033[41m Mauvaise reponse!!!!\033[0m\n ! Votre score = %d\n",score);
    }

    // La huitième question
   printf("\033[34m--------> QUESTION SUIVANTE\033[0m\n");
    do {
            printf("Qui a écrit Les Misérables ?\n");
            printf("a- Voltaire   \nb- Victor Hugo  \nc- Molière \nd-Emile Zola\n");
            scanf("  %c",&q[7].rep);
            if (q[7].rep == 'a' || q[7].rep == 'b' || q[7].rep == 'c' || q[7].rep == 'd')
                valide=1;
            else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
        }while (!valide);
            if (q[7].rep == 'b'|| q[7].rep =='B' ){
                score+=10;
                printf("\033[42m Bonne reponse ! Vous avez gagne 10 points.\033[0m\n");
            } else {
        printf("\033[41m Mauvaise reponse!!!!\033[0m\n ! Votre score = %d\n",score);
    }

    //neuvième question
   printf("\033[34m--------> QUESTION SUIVANTE\033[0m\n");
    do {
            printf("Dans quel pays se trouve la Grande Muraille ?\n");
            printf("a-  Chine  \nb-  Inde \nc-  Japon \nd- Mongolie\n");
            scanf("  %c",&q[8].rep);
            if (q[8].rep == 'a' || q[8].rep == 'b' || q[8].rep == 'c' || q[8].rep == 'd')
                valide=1;
            else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
            }while (!valide);
    if (q[8].rep == 'a'|| q[8].rep =='A' ){
        score+=10;
        printf("\033[42m Bonne reponse ! Vous avez gagne 10 points.\033[0m\n");
    } else {
        printf("\033[41m Mauvaise reponse!!!!\033[0m\n ! Votre score = %d\n",score);
    }

    // Dixième question
   printf("\033[34m--------> QUESTION SUIVANTE\033[0m\n");
    do{
            printf("En quelle année l’homme a-t-il marché pour la première fois sur la Lune ?\n");
            printf("a-1965  \nb-1969 \nc-1972 \nd- 1981\n");
            scanf("  %c",&q[9].rep);
            if (q[9].rep == 'a' || q[9].rep == 'b' || q[9].rep == 'c' || q[9].rep == 'd')
                valide=1;
            else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
    }while (!valide);
    if (q[9].rep == 'b'|| q[9].rep =='B' ){
        score+=10;
        printf("\033[42m Bonne reponse ! Vous avez gagne 10 points.\033[0m\n");
    } else {
        printf("\033[41m Mauvaise reponse!!!!\033[0m\n ! Votre score = %d\n", score);
    }
    system("cls");
    // Afficher le score total

    printf("\033[46m Votre score total est : %d points\033[0m\n", score);
    scores[nb_s]=score;
    nb_s+=1;

    int choix2;
    if (score>=50)
       {
           {
            printf("Vous avez gagne plus que 50pts voulez vous passer au deuxieme tour?\n");
            do
            {
                printf("si oui tapez 1 \n");
                printf("sinon taper 0\n");
                scanf("%d",&choix2);
            }while (choix2!=0 && choix2!=1);
        }



    if (choix2==0)
    {
         return;
    }

    else if (choix2==1){
            printf("\033[35m~~~~~~~~~~~~~~~~~~~~~~~~~~~~DEUXIEME TOUR~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\033[0m\n");
            printf("\033[41m ATTENTION!!! CES QUESTIONS SONT ELIMINATOIRES!!!!\033[0m\n");
            do{
            printf("Quelle est la langue la plus parlée au monde ?\n");
            printf("a-Anglais  \nb-Espagnol \nc-Chinois mandarin \nd-Arabe\n");
            scanf("  %c",&q[10].rep);
            if (q[10].rep == 'a' || q[10].rep == 'b' || q[10].rep == 'c' || q[10].rep == 'd')
                valide=1;
            else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
            }while (!valide);
            if (q[10].rep == 'c'|| q[10].rep =='C' ){
                score+=20;
                printf("Bonne reponse ! Vous avez gagne 20 points.\n");
            } else {
                printf("\033[41m Mauvaise reponse!!!!\033[0m\n");
                return;}
            printf("\033[34m--------> QUESTION SUIVANTE\033[0m\n");
            do {
            printf("En quelle année a eu lieu la Révolution française ?\n");
            printf("a-1789   \nb-1799  \nc-1804 \nd-1815\n");
            scanf("  %c",&q[11].rep);
            if (q[11].rep == 'a' || q[11].rep == 'b' || q[11].rep == 'c' || q[11].rep == 'd')
                valide=1;
            else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
            }while (!valide);
            if (q[11].rep == 'a'|| q[11].rep =='A' ){
                score+=20;
                printf("Bonne reponse ! Vous avez gagne 20 points.\n");
            } else
                {
                printf("\033[41m Mauvaise reponse!!!!\033[0m\n !\n");
                return;
                }
            printf("-------> DERNIERE QUESTION\n");
            do {
            printf("Quel élément chimique porte le symbole Sb dans le tableau périodique ?\n");
            printf("a-Argent   \nb-Antimoine  \nc-Silicium \nd-Arsenic\n");
            scanf("  %c",&q[12].rep);
            if (q[12].rep == 'a' || q[12].rep == 'b' || q[12].rep == 'c' || q[12].rep == 'd')
                valide=1;
            else
            printf("\033[43m Option invalide. Veuillez choisir entre a, b, c ou d.\033[0m\n");
            }while (!valide);
            if (q[12].rep == 'b'|| q[12].rep =='B' ){
                score+=20;
                printf("Bonne reponse ! Vous avez gagne 20 points.\n");
            } else
                {
                printf("\033[41m Mauvaise reponse!!!!\033[0m\n !\n");
                return;

                }

    }
    }

    scores[nb_s]=score;
    nb_s+=1;


}
int high(int scores[])
{
    int i;
    int highscore=scores[0];
    for (i=1;i<nb_s+1;i++){
        if (scores[i]>highscore)
           highscore=scores[i];
    }
    return highscore;
}
void option(char press) {
     switch (tolower(press)) {
        case 's':
                {
                    jeu();
                    nb_s++;
                }
            break;
        case 'v':
            printf("Le score le plus eleve est : %d points\n",high(scores));
            break;
        case 'x':
            printf("Votre solde est de: %d $$$\n ",score*10);
            break;
        case 'r':
            score = 0;
            printf("Le score a ete reinitialise.\n");
            break;
        case 'q':
            printf("Au revoir !\n");
            exit(0);
        case 'h':
            printf(" Aide :\n");
            printf(" - le jeu est constitué de deux tours \n");
            printf(" - pour passer au deuxième tour il faut avoir plus de 50 pts au premier \n");
            printf ("- on attribue 10 points pour la bonne réponse au premier tour et 20 au deuxième\n");
            printf(" - le deuxième tour est eliminatoir \n");
            break;
        default:
            printf("Option invalide. Veuillez reessayer.\n");

            break;
    }
}
int main() {
    char press;

    do {
        affichage();// le menu du jeu
        printf("Votre choix : ");
        scanf(" %c", &press); //lecture du choix de l'utilisateur
        option(press); // gérer le choix du l'utilisateur
    } while (1);
    return 0;
}
