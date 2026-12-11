      *    9. Write a code that determine whether the inputted number
      *       is a prime number or not.

       IDENTIFICATION DIVISION.
       PROGRAM-ID. ITERATION-9-PROGRAM.

       DATA DIVISION.
       WORKING-STORAGE SECTION.
       01  IS-PRIME            PIC 9 VALUE 1.
       01  NUM                 PIC 9(3).
       01  DIVISOR             PIC 9(9).
       01  REMAINDERS          PIC 9(9).

       01  DISPLAY-NUM         PIC ZZ9.

       PROCEDURE DIVISION.
       MAIN-PROCEDURE.
           DISPLAY "Enter a number: "
           ACCEPT NUM

           IF NUM < 2
               MOVE 0 TO IS-PRIME
           ELSE
               PERFORM VARYING DIVISOR FROM 2 BY 1
                   UNTIL DIVISOR >= NUM OR IS-PRIME = 0

                   DIVIDE NUM BY DIVISOR
                       GIVING REMAINDERS
                       REMAINDER REMAINDERS

                   IF REMAINDERS = 0
                       MOVE 0 TO IS-PRIME
                   END-IF

               END-PERFORM
           END-IF

           MOVE NUM TO DISPLAY-NUM

           IF IS-PRIME = 1
               DISPLAY DISPLAY-NUM " is a prime number."
           ELSE
               DISPLAY DISPLAY-NUM " is not a prime number."
           END-IF

           STOP RUN.
       END PROGRAM ITERATION-9-PROGRAM.
