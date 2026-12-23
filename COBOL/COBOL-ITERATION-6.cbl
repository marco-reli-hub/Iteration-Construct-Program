      *    6. Write a code that will compute for the factorial of an
      *       inputted number.

       IDENTIFICATION DIVISION.
       PROGRAM-ID. ITERATION-6-PROGRAM.

       DATA DIVISION.
       WORKING-STORAGE SECTION.
       01  FACTORIAL               PIC 9(9) VALUE 1.
       01  COUNTER                 PIC 9(9) VALUE 1.
       01  USER-INPUT              PIC 9(9).

       01  DISPLAY-FACTORIAL       PIC ZZZ,ZZZ,ZZ9.

       PROCEDURE DIVISION.
       MAIN-PROCEDURE.
           DISPLAY "Enter a number: "
           ACCEPT USER-INPUT

           PERFORM UNTIL COUNTER > USER-INPUT
               COMPUTE FACTORIAL = FACTORIAL * COUNTER
               ADD 1 TO COUNTER
           END-PERFORM

           MOVE FACTORIAL TO DISPLAY-FACTORIAL
           DISPLAY "Factorial: " DISPLAY-FACTORIAL

           STOP RUN.
       END PROGRAM ITERATION-6-PROGRAM.
