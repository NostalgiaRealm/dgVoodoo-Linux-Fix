/*
 * FUN_1009eb2c at 1009eb2c
 * undefined __fastcall FUN_1009eb2c(undefined4 * param_1)
 * Address ranges: 1009eb2c-1009eb43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009eb2c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = param_1 + 2;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (param_1[1] + iVar2 + -1 == 0) {
    FUN_1009eab6(param_1);
  }
  return;
}

