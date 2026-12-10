// Open Camera Firmware - Full Decompiled Program (03_program.bin)
// Total functions: 5

// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(void)

{
  undefined4 unaff_r10;
  bool in_CY;
  undefined4 in_cr3;
  
  if (in_CY) {
    coprocessor_load(0,in_cr3,unaff_r10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(void)

{
  undefined4 unaff_r10;
  bool in_CY;
  undefined4 in_cr3;
  
  if (in_CY) {
    coprocessor_load(0,in_cr3,unaff_r10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(void)

{
  undefined4 unaff_r10;
  bool in_CY;
  undefined4 in_cr3;
  
  if (in_CY) {
    coprocessor_load(0,in_cr3,unaff_r10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
  undefined4 unaff_r10;
  bool in_CY;
  undefined4 in_cr3;
  
  if (in_CY) {
    coprocessor_load(0,in_cr3,unaff_r10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


