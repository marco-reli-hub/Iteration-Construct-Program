      *    5. Write a code that will get the sum of all odd numbers
      *       from N to M.

       IDENTIFICATION DIVISION.
       PROGRAM-ID. ITERATION-5-PROGRAM.

       DATA DIVISION.
       WORKING-STORAGE SECTION.
       01  SUMS                    PIC 9(9) VALUE 0.
       01  MIN-INPUT               PIC 9(9).
       01  MAX-INPUT               PIC 9(9).

       01  DISPLAY-SUM             PIC ZZZ,ZZ9.

       PROCEDURE DIVISION.
       MAIN-PROCEDURE.
           DISPLAY "Enter the minimum number: "
           ACCEPT MIN-INPUT

           DISPLAY "Enter the maximum number: "
           ACCEPT MAX-INPUT

           PERFORM UNTIL MIN-INPUT > MAX-INPUT
               IF FUNCTION MOD(MIN-INPUT, 2) = 1
                   COMPUTE SUMS = SUMS + MIN-INPUT
               END-IF

               COMPUTE MIN-INPUT = MIN-INPUT + 1
           END-PERFORM

           MOVE SUMS TO DISPLAY-SUM
           DISPLAY "Sum of all odd numbers: " DISPLAY-SUM

           STOP RUN.
       END PROGRAM ITERATION-5-PROGRAM.
