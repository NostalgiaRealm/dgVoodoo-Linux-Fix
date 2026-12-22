/*
 * FUN_1002ec70 at 1002ec70
 * undefined FUN_1002ec70(void)
 * Address ranges: 1002ec70-1002eca7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002ec70(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_1[1];
  iVar2 = FUN_10020fe0(*param_1);
  *(bool *)uVar1 = iVar2 != 0;
  return;
}

