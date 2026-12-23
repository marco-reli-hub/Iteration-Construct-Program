      *    4. Write a code that will print even numbers from N to M.

       IDENTIFICATION DIVISION.
       PROGRAM-ID. ITERATION-4-PROGRAM.

       DATA DIVISION.
       WORKING-STORAGE SECTION.
       01  MIN-INPUT               PIC 9(9).
       01  MAX-INPUT               PIC 9(9).

       01  DISPLAY-INPUT           PIC ZZ9.

       PROCEDURE DIVISION.
       MAIN-PROCEDURE.
           DISPLAY "Enter the minimum number: "
           ACCEPT MIN-INPUT

           DISPLAY "Enter the maximum number: "
           ACCEPT MAX-INPUT

           PERFORM UNTIL MIN-INPUT > MAX-INPUT
               IF FUNCTION MOD(MIN-INPUT, 2) = 0
                   MOVE MIN-INPUT TO DISPLAY-INPUT
                   DISPLAY DISPLAY-INPUT
               END-IF

               COMPUTE MIN-INPUT = MIN-INPUT + 1
           END-PERFORM

           STOP RUN.
       END PROGRAM ITERATION-4-PROGRAM.
