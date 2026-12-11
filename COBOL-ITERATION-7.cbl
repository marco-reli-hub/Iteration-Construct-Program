      *    7. Write a code to find the sum of the digits of a given
      *       number. Display the sum.

       IDENTIFICATION DIVISION.
       PROGRAM-ID. ITERATION-7-PROGRAM.

       DATA DIVISION.
       WORKING-STORAGE SECTION.
       01  SUMS                PIC 9(9) VALUE 0.
       01  INPUT-NUM           PIC 9(9).
       01  DIGIT               PIC 9(9).

       01  DISPLAY-SUMS        PIC ZZ9.

       PROCEDURE DIVISION.
       MAIN-PROCEDURE.
           DISPLAY "Enter a number: "
           ACCEPT INPUT-NUM

           PERFORM UNTIL INPUT-NUM = 0
               COMPUTE DIGIT = FUNCTION MOD(INPUT-NUM, 10)
               ADD DIGIT TO SUMS
               COMPUTE INPUT-NUM = INPUT-NUM / 10
           END-PERFORM

           MOVE SUMS TO DISPLAY-SUMS
           DISPLAY "Sum: " DISPLAY-SUMS

           STOP RUN.
       END PROGRAM ITERATION-7-PROGRAM.
