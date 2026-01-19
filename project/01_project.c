#include<stdio.h>
int main()
{
    int n,i=1,cse111_hour, cse113_hour, phy111_hour, math115_hour,
    hss117_hour, eng119_hour;
    float cse111, cse113, phy111, phy112, math115 ,hss117,
    cse114, eng119, cse114_hour, phy112_hour;
    float cse111_cg, cse113_cg, phy111_cg, phy112_cg, math115_cg, hss117_cg,
    cse114_cg, eng119_cg, total_cgpa, upper_part, lower_part;
    printf("How many students you wanted to find CGPA :");
    scanf("%d",&n);
    
    while(i<n)
    {
      printf("\n\n________Student %d information_________\n\n",i);
      printf("Enter your CSE111 marks under 300 marks : ");
      scanf("%f",&cse111);
      printf("Enter your credit hour of CSE111 : ");
      scanf("%d",&cse111_hour);
      printf("Enter your CSE113 marks under 300 marks : ");
      scanf("%f",&cse113);
      printf("Enter your credit hour of CSE113 : ");
      scanf("%d",&cse113_hour);
      printf("Enter your PHY111 marks under 300 marks : ");
      scanf("%f",&phy111);
      printf("Enter your credit hour of PHY111 : ");
      scanf("%d",&phy111_hour);
      printf("Enter your PHY112(LAB) marks under 150 marks : ");
      scanf("%f",&phy112);
      printf("Enter your credit hour of PHY112(LAB) : ");
      scanf("%f",&phy112_hour);
      printf("Enter your MATH115 marks under 300 marks : ");
      scanf("%f",&math115);
      printf("Enter your credit hour of MATH115 : ");
      scanf("%d",&math115_hour);
      printf("Enter your HSS117 marks under 300 marks : ");
      scanf("%f",&hss117);
      printf("Enter your credit hour of HSS117 : ");
      scanf("%d",&hss117_hour);
      printf("Enter your CSE114(LAB) marks under 150 marks : ");
      scanf("%f",&cse114);
      printf("Enter your credit hour of CSE114(LAB) : ");
      scanf("%f",&cse114_hour);
      printf("Enter your ENG119 marks under 300 marks : ");
      scanf("%f",&eng119);
      printf("Enter your credit hour of ENG119 : ");
      scanf("%d",&eng119_hour);


           printf("\n\n__________Student %d Result_________\n\n",i);
        //CSE111 Subject
            if(cse111>=240){ printf("CSE111 Grade: A+\n");
               printf("CSE111 CGPA= 4.00\n"); cse111_cg=4.00; }

            else if(cse111 <=239 && cse111>=225) { printf("CSE111 Grade: A\n"); 
              printf("CSE111 CGPA= 3.75\n"); cse111_cg=3.75; }

           else if(cse111 <=224&& cse111>=210) { printf("CSE111 Grade: A-\n"); 
            printf("CSE111 CGPA= 3.5\n"); cse111_cg=3.5; }

            else if(cse111<=209 && cse111>=195) { printf("CSE111 Grade: B+\n");
              printf("CSE111 CGPA= 3.25\n"); cse111_cg=3.25; }

          else if(cse111 <= 194 && cse111>=180) { printf("CSE111 Grade: B\n");
            printf("CSE111 CGPA= 3.00\n"); cse111_cg=3.00;}

            else if(cse111<=179 && cse111>=165) { printf("CSE111 Grade: B-\n");
               printf("CSE111 CGPA= 2.75\n"); cse111_cg=2.75; }

           else if(cse111 <= 164 && cse111>=150) { printf("CSE111 Grade: C+\n");
             printf("CSE111 CGPA= 2.5\n"); cse111_cg=2.5; }

            else if(cse111<=149 && cse111>=135) { printf("CSE111 Grade: C\n");
               printf("CSE111 CGPA= 2.25\n"); cse111_cg=2.25; }

           else if(cse111 <= 134 && cse111>=120) { printf("CSE111 Grade: D\n"); 
            printf("CSE111 CGPA= 2.00\n"); cse111_cg=2.00; }

            else if(cse111<=119) { printf("Letter Grade: F\n");
               printf("CSE111 CGPA= 0.00\n"); cse111_cg=0.00; }

        //CSE113 Subject
      if(cse113>=240){ printf("CSE113 Grade: A+\n"); 
        printf("CSE113 CGPA= 4.00\n"); cse113_cg=4.00; }

            else if(cse113 <=239 && cse113>=225) { printf("CSE113 Grade: A\n"); 
              printf("CSE113 CGPA= 3.75\n"); cse113_cg=3.75; }


           else if(cse113 <=224&& cse113>=210) { printf("CSE113 Grade: A-\n");
             printf("CSE113 CGPA= 3.5\n"); cse113_cg=3.5; }

            else if(cse113<=209 && cse113>=195) { printf("CSE113 Grade: B+\n");
              printf("CSE113 CGPA= 3.25\n"); cse113_cg=3.25; }

          else if(cse113 <= 194 && cse113>=180) { printf("CSE113 Grade: B\n");
            printf("CSE113 CGPA= 3.00\n"); cse113_cg=3.00;}

            else if(cse113<=179 && cse113>=165) { printf("CSE113 Grade: B-\n");
               printf("CSE113 CGPA= 2.75\n"); cse113_cg=2.75; }

           else if(cse113 <= 164 && cse113>=150) { printf("CSE113 Grade: C+\n"); 
            printf("CSE113 CGPA= 2.5\n"); cse113_cg=2.5; }

            else if(cse113<=149 && cse113>=135) { printf("CSE113 Grade: C\n");
               printf("CSE113 CGPA= 2.25\n"); cse113_cg=2.25; }

           else if(cse113 <= 134 && cse113>=120) { printf("CSE113 Grade: D\n");
             printf("CSE113 CGPA= 2.00\n"); cse113_cg=2.00; }

            else if(cse113<=119) { printf("CSE113 Grade: F\n"); 
              printf("CSE113 CGPA= 0.00\n"); cse113_cg=0.00; }


     //PHY111 Subject
      if(phy111>=240){ printf("PHY111 Grade: A+\n"); 
        printf("PHY111 CGPA= 4.00\n"); phy111_cg=4.00; }

            else if(phy111 <=239 && phy111>=225) { printf("PHY111 Grade: A\n"); 
              printf("PHY111 CGPA= 3.75\n"); phy111_cg=3.75; }

           else if(phy111 <=224&& phy111>=210) { printf("PHY111 Grade: A-\n");
             printf("PHY111 CGPA= 3.5\n"); phy111_cg=3.5; }

            else if(phy111<=209 && phy111>=195) { printf("PHY111 Grade: B+\n");
              printf("PHY111 CGPA= 3.25\n"); phy111_cg=3.25; }

          else if(phy111 <= 194 && phy111>=180) { printf("PHY111 Grade: B\n");
            printf("PHY111 CGPA= 3.00\n"); phy111_cg=3.00;}

            else if(phy111<=179 && phy111>=165) { printf("PHY111 Grade: B-\n");
               printf("PHY111 CGPA= 2.75\n"); phy111_cg=2.75; }

           else if(phy111 <= 164 && phy111>=150) { printf("PHY111 Grade: C+\n"); 
            printf("PHY111 CGPA= 2.5\n"); phy111_cg=2.5; }

            else if(phy111<=149 && phy111>=135) { printf("PHY111 Grade: C\n"); 
              printf("PHY111 CGPA= 2.25\n"); phy111_cg=2.25; }

           else if(phy111 <= 134 && phy111>=120) { printf("PHY111 Grade: D\n"); 
            printf("PHY111 CGPA= 2.00\n"); phy111_cg=2.00; }

            else if(phy111<=119) { printf("PHY111 Grade: F\n"); 
              printf("PHY111 CGPA= 0.00\n"); phy111_cg=0.00; }

       //PHY112(LAB) Subject
             if(phy112>=120) { printf("PHY112(LAB) Grade: A+\n"); 
              printf("PHY112(LAB) CGPA= 4.00\n"); phy112_cg=4.00; }

            else if(phy112<= 119&& phy112>=112) { printf("PHY112(LAB) Grade: A\n");
               printf("PHY112(LAB) CGPA= 3.75\n"); phy112_cg=3.75; }

           else if(phy112<=113&& phy112>=105) { printf("PHY112(LAB) Grade: A-\n");
             printf("PHY112(LAB) CGPA= 3.5\n"); phy112_cg=3.5; }

            else if(phy112<=104 && phy112>=97) { printf("PHY112(LAB) Grade: B+\n");
               printf("PHY112(LAB) CGPA= 3.25\n"); phy112_cg=3.25; }

           else if(phy112<= 96 && phy112>=90) { printf("PHY112(LAB) Grade: B\n");
             printf("PHY112(LAB) CGPA= 3.00\n"); phy112_cg=3.00; }

            else if(phy112<=89 && phy112>=82) { printf("PHY112(LAB) Grade: B-\n"); 
              printf("PHY112(LAB) CGPA= 2.75\n"); phy112_cg=2.75; }

           else if(phy112<= 81 && phy112>=75) { printf("PHY112(LAB) Grade: C+\n");
             printf("PHY112(LAB) CGPA= 2.5\n"); phy112_cg=2.5; }

            else if(phy112<=74 && phy112>=67) { printf("PHY112(LAB) Grade: C\n"); 
              printf("PHY112(LAB) CGPA= 2.25\n"); phy112_cg=2.25; }

           else if(phy112<=66 &&phy112>=60) { printf("PHY112(LAB) Grade: D\n");
             printf("PHY112(LAB) CGPA= 2.00\n"); phy112_cg=2.00; }

            else if(phy112<=59) { printf("PHY112(LAB) Grade: F\n");
               printf("PHY112(LAB) CGPA= 0.00"); phy112_cg=0.00; }

     //MATH115 SMATH115
    if(math115>=240){ printf("MATH115 Grade: A+\n"); 
      printf("MATH115 CGPA= 4.00\n"); math115_cg=4.00; }

            else if(math115 <=239 && math115>=225) { printf("MATH115 Grade: A\n"); 
              printf("MATH115 CGPA= 3.75\n"); math115_cg=3.75; }

           else if(math115 <=224&& math115>=210) { printf("MATH115 Grade: A-\n");
             printf("MATH115 CGPA= 3.5\n"); math115_cg=3.5; }

            else if(math115<=209 &&math115>=195) { printf("MATH115 Grade: B+\n");
              printf("MATH115 CGPA= 3.25\n"); math115_cg=3.25; }

          else if(math115 <= 194 && math115>=180) { printf("MATH115 Grade: B\n");
            printf("MATH115 CGPA= 3.00\n"); math115_cg=3.00;}

            else if(math115<=179 && math115>=165) { printf("MATH115 Grade: B-\n");
               printf("MATH115 CGPA= 2.75\n"); math115_cg=2.75; }

           else if(math115 <= 164 && math115>=150) { printf("MATH115 Grade: C+\n");
             printf("MATH115 CGPA= 2.5\n"); math115_cg=2.5; }

            else if(math115<=149 && math115>=135) { printf("MATH115 Grade: C\n");
               printf("MATH115 CGPA= 2.25\n"); math115_cg=2.25; }

           else if(math115 <= 134 && math115>=120) { printf("MATH115 Grade: D\n"); 
            printf("MATH115 CGPA= 2.00\n"); math115_cg=2.00; }

            else if(math115<=119) { printf("MATH115 Grade: F\n"); 
              printf("MATH115 CGPA= 0.00\n"); math115_cg=0.00; }

//HSS117 Subject

             if(hss117>=240){ printf("HSS117 Grade: A+\n"); 
             printf("HSS117 CGPA= 4.00\n"); hss117_cg=4.00; }

            else if(hss117 <=239 && hss117>=225) { printf("HSS117 Grade: A\n");
               printf("HSS117 CGPA= 3.75\n"); hss117_cg=3.75; }

           else if(hss117 <=224&&hss117>=210) { printf("HSS117 Grade: A-\n");
             printf("HSS117 CGPA= 3.5\n"); hss117_cg=3.5; }

            else if(hss117<=209 && hss117>=195) { printf("HSS117 Grade: B+\n");
              printf("HSS117 CGPA= 3.25\n"); hss117_cg=3.25; }

          else if(hss117 <= 194 && hss117>=180) { printf("HSS117 Grade: B\n");
            printf("HSS117 CGPA= 3.00\n"); hss117_cg=3.00;}

            else if(hss117<=179 && hss117>=165) { printf("HSS117 Grade: B-\n"); 
              printf("HSS117 CGPA= 2.75\n"); hss117_cg=2.75; }

           else if(hss117 <= 164 &&hss117>=150) { printf("HSS117 Grade: C+\n");
             printf("HSS117 CGPA= 2.5\n"); hss117_cg=2.5; }

            else if(hss117<=149 && hss117>=135) { printf("HSS117 Grade: C\n");
               printf("HSS117 CGPA= 2.25\n"); hss117_cg=2.25; }

           else if(hss117 <= 134 && hss117>=120) { printf("HSS117 Grade: D\n"); 
            printf("HSS117 CGPA= 2.00\n"); hss117_cg=2.00; }

            else if(hss117<=119) { printf("HSS117 Grade: F\n");
               printf("HSS117 CGPA= 0.00\n"); hss117_cg=0.00; }


//CSE114(LAB) Subject

           if(cse114>=120) { printf("CSE114(LAB) Grade: A+\n"); 
            printf("CSE114(LAB) CGPA= 4.00\n"); cse114_cg=4.00; }

            else if(cse114<= 119&&cse114>=112) { printf("CSE114(LAB) Grade: A\n");
               printf("CSE114(LAB) CGPA= 3.75\n"); cse114_cg=3.75; }

           else if(cse114<=113&& cse114>=105) { printf("CSE114(LAB) Grade: A-\n");
             printf("CSE114(LAB) CGPA= 3.5\n"); cse114_cg=3.5; }

            else if(cse114<=104 && cse114>=97) { printf("CSE114(LAB) Grade: B+\n");
               printf("CSE114(LAB) CGPA= 3.25\n"); cse114_cg=3.25; }

           else if(cse114<= 96 && cse114>=90) { printf("CSE114(LAB) Grade: B\n"); 
            printf("CSE114(LAB) CGPA= 3.00\n"); cse114_cg=3.00; }

            else if(cse114<=89 && cse114>=82) { printf("CSE114(LAB) Grade: B-\n"); 
              printf("CSE114(LAB) CGPA= 2.75\n"); cse114_cg=2.75; }

           else if(cse114<= 81 && cse114>=75) { printf("CSE114(LAB) Grade: C+\n"); 
            printf("CSE114(LAB) CGPA= 2.5\n"); cse114_cg=2.5; }

            else if(cse114<=74 && cse114>=67) { printf("CSE114(LAB) Grade: C\n");
               printf("CSE114(LAB) CGPA= 2.25\n"); cse114_cg=2.25; }

           else if(cse114<=66 &&cse114>=60) { printf("CSE114(LAB) Grade: D\n"); 
            printf("CSE114(LAB) CGPA= 2.00\n"); cse114_cg=2.00; }

            else if(cse114<=59) { printf("CSE114(LAB) Grade: F\n"); 
              printf("CSE114(LAB) CGPA= 0.00\n"); cse114_cg=0.00; }

     //ENG119 Subject

           if(eng119>=240){ printf("ENG119 Grade: A+\n"); 
            printf("ENG119 CGPA= 4.00\n"); eng119_cg=4.00; }

            else if(eng119 <=239 && eng119>=225) { printf("ENG119 Grade: A\n"); 
              printf("ENG119 CGPA= 3.75\n"); eng119_cg=3.75; }

           else if(eng119 <=224&& eng119>=210) { printf("ENG119 Grade: A-\n");
             printf("ENG119 CGPA= 3.5\n"); eng119_cg=3.5; }

            else if(eng119<=209 && eng119>=195) { printf("ENG119 Grade: B+\n");
              printf("ENG119 CGPA= 3.25\n"); eng119_cg=3.25; }

          else if(eng119 <= 194 && eng119>=180) { printf("ENG119 Grade: B\n");
            printf("ENG119 CGPA= 3.00\n"); eng119_cg=3.00;}

            else if(eng119<=179 && eng119>=165) { printf("ENG119 Grade: B-\n"); 
              printf("ENG119 CGPA= 2.75\n"); eng119_cg=2.75; }

           else if(eng119 <= 164 && eng119>=150) { printf("ENG119 Grade: C+\n");
             printf("ENG119 CGPA= 2.5\n"); eng119_cg=2.5; }

            else if(eng119<=149 && eng119>=135) { printf("ENG119 Grade: C\n");
               printf("ENG119 CGPA= 2.25\n"); eng119_cg=2.25; }

           else if(eng119 <= 134 && eng119>=120) { printf("ENG119 Grade: D\n");
             printf("ENG119 CGPA= 2.00\n"); eng119_cg=2.00; }

            else if(eng119<=119) { printf("ENG119 Grade: F\n"); 
              printf("ENG119 CGPA= 0.00\n\n"); eng119_cg=0.00; }



            //CGPA Calculator Part

      upper_part=((cse111_cg*cse111_hour)+(cse113_cg*cse113_hour)+
      (phy111_cg*phy111_hour)+(phy112_cg*phy112_hour)+
      (math115_cg*math115_hour)+(cse114_cg*cse114_hour)+
      (hss117_cg*hss117_hour)+(eng119_cg*eng119_hour));

      lower_part=(cse111_hour+cse113_hour+phy111_hour+phy112_hour+
        cse114_hour+hss117_hour+eng119_hour+math115_hour);

       total_cgpa=(upper_part/lower_part);

  printf("\n\nCGPA= %.2f\n\n",total_cgpa);
  i++;

      }
    }