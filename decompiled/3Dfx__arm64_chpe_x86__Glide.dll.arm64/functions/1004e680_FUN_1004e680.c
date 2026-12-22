/*
 * FUN_1004e680 at 1004e680
 * undefined FUN_1004e680(void)
 * Address ranges: 1004e680-1004e85b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1004e680(int param_1,ulonglong param_2,ulonglong param_3)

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
  iVar3 = (*extraout_w11)(uVar2,*(undefined4 *)(param_1 + 0x54),0);
  if (-1 < iVar3) {
    uVar2 = (*pcVar1)();
    iVar3 = (*extraout_w11_00)(uVar2,*extraout_w8,0);
    if (-1 < iVar3) {
      *(int *)(param_1 + 0x1c) = local_50;
      *(int *)(param_1 + 0x24) = local_50;
      *(int *)(param_1 + 0x28) = local_50;
      if ((param_2 & 1) == 0) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0xc) * -0x3c + 0xf0000 + local_50;
      }
      else {
        *(int *)(param_1 + 0xc) = 0x4000;
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
      *(int *)(param_1 + 0x14) = local_50;
      if ((param_3 & 1) == 0) {
        local_50 = *(int *)(param_1 + 0x10) * -4 + 0x10000 + local_50;
        *(int *)(param_1 + 0x28) = local_50;
      }
      else {
        *(int *)(param_1 + 0x10) = 0x4000;
      }
      *(int *)(param_1 + 0x18) = local_50;
      return 1;
    }
    uVar2 = (*pcVar1)();
    (*extraout_w11_01)(uVar2,*(undefined4 *)(param_1 + 0x54),0);
  }
  return 0;
}

