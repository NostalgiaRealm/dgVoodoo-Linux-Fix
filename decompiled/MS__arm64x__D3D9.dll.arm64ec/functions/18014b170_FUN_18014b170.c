/*
 * FUN_18014b170 at 18014b170
 * undefined FUN_18014b170(void)
 * Address ranges: 18014b170-18014b1bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18014b170(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong unaff_x19;
  longlong unaff_x20;
  code *unaff_x21;
  
  do {
    (*unaff_x21)();
    (*extraout_x11)();
    param_2 = param_2 + 1;
  } while (param_2 < *(uint *)(param_1 + 0xba8));
  uVar1 = (*unaff_x21)(0x18021e000);
  (*extraout_x11_00)(uVar1,unaff_x19 + 0xe80);
  *(undefined1 *)(unaff_x20 + 0x68c) = 0;
  return;
}

