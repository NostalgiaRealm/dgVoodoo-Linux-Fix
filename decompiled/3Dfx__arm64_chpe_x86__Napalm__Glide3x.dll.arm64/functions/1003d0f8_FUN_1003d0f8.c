/*
 * FUN_1003d0f8 at 1003d0f8
 * undefined FUN_1003d0f8(void)
 * Address ranges: 1003d0f8-1003d2cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003d0f8(int param_1,ulonglong param_2,ulonglong param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int local_50;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar3 = (*extraout_w11)(uVar2,*(undefined4 *)(param_1 + 0x208),0);
  if (-1 < iVar3) {
    uVar2 = (*pcVar1)();
    iVar3 = (*extraout_w11_00)(uVar2,*extraout_w8,0);
    if (-1 < iVar3) {
      *(int *)(param_1 + 0x1c8) = local_50;
      *(int *)(param_1 + 0x1d0) = local_50;
      *(int *)(param_1 + 0x1d4) = local_50;
      if ((param_2 & 1) == 0) {
        *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1b8) * -0x50 + 0x140000 + local_50;
      }
      else {
        *(int *)(param_1 + 0x1b8) = 0x4000;
        *(undefined4 *)(param_1 + 0x1d8) = 0;
      }
      *(int *)(param_1 + 0x1c0) = local_50;
      if ((param_3 & 1) == 0) {
        local_50 = *(int *)(param_1 + 0x1bc) * -4 + 0x10000 + local_50;
        *(int *)(param_1 + 0x1d4) = local_50;
      }
      else {
        *(int *)(param_1 + 0x1bc) = 0x4000;
      }
      *(int *)(param_1 + 0x1c4) = local_50;
      return 1;
    }
    uVar2 = (*pcVar1)();
    (*extraout_w11_01)(uVar2,*(undefined4 *)(param_1 + 0x208),0);
  }
  return 0;
}

