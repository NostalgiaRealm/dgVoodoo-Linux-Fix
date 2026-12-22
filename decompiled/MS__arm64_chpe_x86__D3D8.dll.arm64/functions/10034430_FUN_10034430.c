/*
 * FUN_10034430 at 10034430
 * undefined FUN_10034430(void)
 * Address ranges: 10034430-100344c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034430(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_101483ec;
  iVar1 = param_1[0x12];
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_10154018)(iVar1);
    param_1[0x12] = 0;
    param_1[0x17] = 0;
  }
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar2);
  *param_1 = &PTR_thunk_FUN_1011f540_10148488;
  FUN_1011e2b0(param_1[3]);
  return;
}

