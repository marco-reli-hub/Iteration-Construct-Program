      *    2.  Write a code that will print numbers from 1 to 5.

       IDENTIFICATION DIVISION.
       PROGRAM-ID. ITERATION-2-PROGRAM.

       DATA DIVISION.
       WORKING-STORAGE SECTION.
       01  NUM         PIC 9(1) VALUE 1.

       PROCEDURE DIVISION.
       MAIN-PROCEDURE.
           PERFORM 5 TIMES
               DISPLAY NUM
               COMPUTE NUM = NUM + 1
           END-PERFORM

           STOP RUN.
       END PROGRAM ITERATION-2-PROGRAM.
