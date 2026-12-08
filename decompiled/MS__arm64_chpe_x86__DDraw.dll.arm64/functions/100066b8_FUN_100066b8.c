/*
 * FUN_100066b8 at 100066b8
 * undefined FUN_100066b8(void)
 * Address ranges: 100066b8-10006743
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100066b8(undefined4 param_1,ulonglong param_2)

{
  undefined1 uVar1;
  int iVar2;
  code *extraout_w11;
  
  if ((param_2 & 1) == 0) {
    uVar1 = FUN_10006010(param_1);
  }
  else {
    uVar1 = 0;
  }
  FUN_100061c0(param_1,1,uVar1);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar2 = (*extraout_w11)(param_1);
  if (iVar2 != 0) {
    (*(code *)PTR_FUN_100ba278)(iVar2,0x20,0,0);
  }
  return;
}

