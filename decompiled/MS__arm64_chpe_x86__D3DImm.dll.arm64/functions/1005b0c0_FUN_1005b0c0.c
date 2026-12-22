/*
 * FUN_1005b0c0 at 1005b0c0
 * undefined FUN_1005b0c0(void)
 * Address ranges: 1005b0c0-1005b193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005b0c0(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = 0x80070057;
  if ((param_3 != (undefined4 *)0x0) && (*param_3 = 0, param_2 < 8)) {
    uVar2 = 0;
    if (*(int *)(param_1 + param_2 * 4 + 0x14d4) != 0) {
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar2 = (*extraout_w11)(uVar2,param_4,param_3);
    }
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

