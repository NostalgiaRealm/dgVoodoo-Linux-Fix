/*
 * FUN_1002ca00 at 1002ca00
 * undefined FUN_1002ca00(void)
 * Address ranges: 1002ca00-1002ca43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002ca00(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  iVar2 = FUN_1001c470(*(undefined4 *)(*param_1 + 0x365c));
  *(bool *)iVar1 = iVar2 != 0;
  return;
}

