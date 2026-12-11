      *    10. Write a code that will convert decimal number to
      *        binary numbers.

       IDENTIFICATION DIVISION.
       PROGRAM-ID. ITERATION-10-PROGRAM.

       DATA DIVISION.
       WORKING-STORAGE SECTION.
       01  BINARY-NUM          PIC X(32) VALUE SPACES.
       01  POSITIONS           PIC 9(9) VALUE 25.
       01  DECIMAL-NUM         PIC 9(9).
       01  TEMP-NUM            PIC 9(9).
       01  REMAINDER-N         PIC 9.

       PROCEDURE DIVISION.
       MAIN-PROCEDURE.
           DISPLAY "Enter a decimal number: "
           ACCEPT DECIMAL-NUM

           MOVE DECIMAL-NUM TO TEMP-NUM

           IF TEMP-NUM = 0
               DISPLAY "Binary: 0"
           ELSE
               PERFORM UNTIL TEMP-NUM = 0

                   DIVIDE TEMP-NUM BY 2
                       GIVING TEMP-NUM
                       REMAINDER REMAINDER-N

                   MOVE REMAINDER-N TO BINARY-NUM(POSITIONS:1)

                   SUBTRACT 1 FROM POSITIONS

               END-PERFORM

               DISPLAY "Binary: " BINARY-NUM
           END-IF

           STOP RUN.
       END PROGRAM ITERATION-10-PROGRAM.
