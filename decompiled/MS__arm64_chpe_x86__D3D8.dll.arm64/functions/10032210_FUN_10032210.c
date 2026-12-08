/*
 * FUN_10032210 at 10032210
 * undefined FUN_10032210(void)
 * Address ranges: 10032210-100322a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032210(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_101293bc;
  iVar1 = param_1[0x12];
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_10134018)(iVar1);
    param_1[0x12] = 0;
    param_1[0x17] = 0;
  }
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar2);
  *param_1 = &PTR_thunk_FUN_100fffb0_10129458;
  FUN_100fed00(param_1[3]);
  return;
}

