/*
 * FUN_10032c50 at 10032c50
 * undefined FUN_10032c50(void)
 * Address ranges: 10032c50-10032c87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032c50(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_1[1];
  iVar2 = FUN_10021870(*param_1);
  *(bool *)uVar1 = iVar2 != 0;
  return;
}

