      *    8. Write a code that will display the first n terms of the
      *       Fibonacci series.

       IDENTIFICATION DIVISION.
       PROGRAM-ID. ITERATION-8-PROGRAM.

       DATA DIVISION.
       WORKING-STORAGE SECTION.
       01  FIRST-NUM               PIC 9(9) VALUE 0.
       01  SECOND-NUM              PIC 9(9) VALUE 1.
       01  NEXT-NUM                PIC 9(9).
       01  COUNT-N                 PIC 9(9).
       01  N                       PIC 9(9).

       01  DISPLAY-FIRST-NUM       PIC ZZZ,ZZ9.

       PROCEDURE DIVISION.
       MAIN-PROCEDURE.
           DISPLAY "Enter number of terms: "
           ACCEPT N

           DISPLAY "Fibonacci Series:"
           PERFORM VARYING COUNT-N
               FROM 1 BY 1 UNTIL COUNT-N > N

               MOVE FIRST-NUM TO DISPLAY-FIRST-NUM
               DISPLAY DISPLAY-FIRST-NUM

               COMPUTE NEXT-NUM = FIRST-NUM + SECOND-NUM
               MOVE SECOND-NUM TO FIRST-NUM
               MOVE NEXT-NUM TO SECOND-NUM
           END-PERFORM

           STOP RUN.
       END PROGRAM ITERATION-8-PROGRAM.
