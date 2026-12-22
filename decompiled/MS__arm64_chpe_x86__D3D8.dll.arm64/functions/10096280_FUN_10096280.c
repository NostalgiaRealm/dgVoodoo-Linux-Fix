/*
 * FUN_10096280 at 10096280
 * undefined FUN_10096280(void)
 * Address ranges: 10096280-1009660b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10096280(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                 uint param_7)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong extraout_x1;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *pcVar12;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint local_6c;
  
  piVar1 = (int *)(param_1 + 0x14);
  uVar5 = **(undefined4 **)(param_1 + 8);
  *piVar1 = 0;
  uVar6 = FUN_10096170(param_1,param_5,param_6);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar8 = (uint)uVar6 & 0xff;
  uVar9 = (uint)uVar6 & 0xff;
  if ((uVar6 & 0xff) != 0) {
    local_6c = uVar8;
    if (param_2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      if ((iVar3 == 0) || ((param_7 & 1) == 0)) {
        iVar3 = *(int *)(param_1 + 0xc);
      }
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(uVar6,iVar3);
      iVar3 = (*extraout_w11)(uVar5,extraout_x1 & 0xffffffff,param_2,piVar1);
      if (iVar3 < 0) {
        uVar9 = 0;
      }
      uVar8 = 0;
      local_6c = uVar9;
      if (uVar9 == 0) goto LAB_10096518;
    }
    if (((param_3 != 0) || (param_4 != 0)) && (param_6 != 0)) {
      iVar3 = *(int *)(param_1 + 0x10);
      uVar9 = 0;
      do {
        if (param_5 != 0) {
          uVar8 = 0;
          do {
            if (param_3 == 0) {
              if (iVar3 == 0) {
                *(undefined4 *)(param_4 + 0x14) = 1;
                uVar10 = uVar8;
                uVar11 = uVar9;
              }
              else {
                uVar10 = uVar9;
                uVar11 = 1;
              }
              *(uint *)(param_4 + 0xc) = uVar10;
              *(uint *)(param_4 + 0x10) = uVar11;
              (*pcVar2)();
              iVar4 = param_4;
              puVar7 = extraout_w8_00;
              pcVar12 = extraout_w11_01;
            }
            else {
              if (iVar3 == 0) {
                *(undefined4 *)(param_3 + 0x10) = 1;
                uVar10 = uVar8;
                uVar11 = uVar9;
              }
              else {
                uVar10 = uVar9;
                uVar11 = 1;
              }
              *(uint *)(param_3 + 8) = uVar10;
              *(uint *)(param_3 + 0xc) = uVar11;
              (*pcVar2)();
              iVar4 = param_3;
              puVar7 = extraout_w8;
              pcVar12 = extraout_w11_00;
            }
            iVar4 = (*pcVar12)(uVar5,*puVar7,iVar4);
            if (iVar4 < 0) {
              local_6c = 0;
              break;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < param_5);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < param_6);
    }
    uVar8 = 0;
    if (local_6c != 0) {
      return local_6c;
    }
  }
LAB_10096518:
  uVar9 = 0;
  if (param_6 != 0) {
    do {
      if (param_5 != 0) {
        uVar10 = 0;
        do {
          iVar3 = uVar10 + uVar9 * param_5;
          if (*(int *)(*(int *)(param_1 + 0x18) + iVar3 * 0x1c) != 0) {
            uVar5 = (*pcVar2)();
            (*extraout_w11_02)(uVar5);
            *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar3 * 0x1c) = 0;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < param_5);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_6);
  }
  if (*piVar1 != 0) {
    uVar5 = (*pcVar2)();
    (*extraout_w11_03)(uVar5);
    *piVar1 = 0;
  }
  return uVar8;
}

