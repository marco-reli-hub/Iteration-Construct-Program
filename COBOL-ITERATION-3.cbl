      *    3. Write a code that will print even numbers from 1 to N.

       IDENTIFICATION DIVISION.
       PROGRAM-ID. ITERATION-3-PROGRAM.

       DATA DIVISION.
       WORKING-STORAGE SECTION.
       01  NUMS                PIC 9(9) VALUE 1.
       01  USER-INPUT          PIC 9(9).

       01  DISPLAY-NUMS        PIC ZZ9.

       PROCEDURE DIVISION.
       MAIN-PROCEDURE.
           DISPLAY "Enter the maximum number: "
           ACCEPT USER-INPUT

           PERFORM UNTIL NUMS > USER-INPUT
               IF FUNCTION MOD(NUMS, 2) = 0
                   MOVE NUMS TO DISPLAY-NUMS
                   DISPLAY DISPLAY-NUMS
               END-IF

               COMPUTE NUMS = NUMS + 1
           END-PERFORM

           STOP RUN.
       END PROGRAM ITERATION-3-PROGRAM.
