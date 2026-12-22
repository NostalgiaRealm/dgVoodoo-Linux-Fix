/*
 * FUN_10017670 at 10017670
 * undefined FUN_10017670(void)
 * Address ranges: 10017670-100178cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10017670(int param_1,ulonglong param_2,ulonglong param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *extraout_w8;
  uint uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int local_50;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar6 = (*extraout_w11)(uVar5,*(undefined4 *)(param_1 + 0x1d74),0);
  if (-1 < iVar6) {
    uVar5 = (*pcVar4)();
    iVar6 = (*extraout_w11_00)(uVar5,*extraout_w8,0);
    if (-1 < iVar6) {
      piVar1 = (int *)(param_1 + 0x4c);
      if (*piVar1 != *(int *)(param_1 + 0x48)) {
        *(int *)(param_1 + 0x58) = *piVar1 - *(int *)(param_1 + 0x44);
      }
      *piVar1 = local_50;
      *(int *)(param_1 + 0x44) = local_50;
      *(int *)(param_1 + 100) = local_50;
      piVar2 = (int *)(param_1 + 0x50);
      if ((param_2 & 1) == 0) {
        iVar6 = *(int *)(param_1 + 0x54) + *piVar2;
        uVar3 = *(uint *)(param_1 + 0x58);
        *piVar2 = iVar6;
        uVar7 = uVar3;
        if ((param_4 != 0) && (param_4 != *(int *)(param_1 + 0x60))) {
          uVar7 = iVar6 * param_4;
          if (uVar7 < uVar3) {
            *(int *)(param_1 + 0x5c) = uVar3 - uVar7;
            uVar7 = uVar3;
          }
          else {
            *(int *)(param_1 + 0x5c) = 0;
          }
        }
        iVar6 = uVar7 + local_50;
        *piVar1 = iVar6;
      }
      else {
        *piVar2 = 0;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(uint *)(param_1 + 0x58) = 0;
        iVar6 = local_50;
      }
      if (param_4 != 0) {
        *(int *)(param_1 + 0x60) = param_4;
      }
      *(undefined4 *)(param_1 + 0x54) = 0;
      piVar1 = (int *)(param_1 + 0x68);
      *(int *)(param_1 + 0x48) = iVar6;
      if ((param_3 & 1) != 0) {
        *piVar1 = 0;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        return 1;
      }
      iVar6 = *(int *)(param_1 + 0x6c) + *piVar1;
      *piVar1 = iVar6;
      *(int *)(param_1 + 100) = local_50 + iVar6 * 4;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      return 1;
    }
    uVar5 = (*pcVar4)();
    (*extraout_w11_01)(uVar5,*(undefined4 *)(param_1 + 0x1d74),0);
  }
  return 0;
}

