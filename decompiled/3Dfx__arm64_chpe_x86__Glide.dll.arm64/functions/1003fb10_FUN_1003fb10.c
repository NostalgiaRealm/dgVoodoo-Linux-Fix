/*
 * FUN_1003fb10 at 1003fb10
 * undefined FUN_1003fb10(void)
 * Address ranges: 1003fb10-1003fb47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003fb10(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_1[1];
  iVar2 = FUN_10031380(*param_1);
  *(bool *)uVar1 = iVar2 != 0;
  return;
}

