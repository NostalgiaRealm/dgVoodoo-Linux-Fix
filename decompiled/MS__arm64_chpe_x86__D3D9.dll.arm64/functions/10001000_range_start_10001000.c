/*
 * range_start_10001000 at 10001000
 * undefined range_start_10001000(void)
 * Address ranges: 10001000-10001003
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Control flow encountered bad instruction data */

void range_start_10001000(void)

{
  bool in_ZR;
  bool in_CY;
  undefined4 unaff_w20;
  undefined4 unaff_w27;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_10122e68();
  uStack00000018 = 0xa4;
  in_stack_00000010 = 7;
  in_stack_00000008 = 0x38;
  in_stack_00000024 = 0;
  FUN_10122e68(&stack0x00000000,0x28);
  FUN_10121a28(unaff_w27,unaff_w20);
  return;
}

