        MODULE  HardFault_IAR

        SECTION .text:CODE:NOROOT(2)
        THUMB

        PUBLIC  HardFault_Handler
        EXTERN  printHardFault

HardFault_Handler
        TST     LR, #4
        ITE     EQ
        MRSEQ   R0, MSP
        MRSNE   R0, PSP
        B       printHardFault

        END
