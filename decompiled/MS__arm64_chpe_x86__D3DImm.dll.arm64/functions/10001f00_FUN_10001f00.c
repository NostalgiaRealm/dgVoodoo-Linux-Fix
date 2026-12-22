/*
 * FUN_10001f00 at 10001f00
 * undefined FUN_10001f00(void)
 * Address ranges: 10001f00-1000211f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10001f00(int param_1,int param_2,ulonglong param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *pcVar3;
  undefined1 auVar4 [16];
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar2 = (int)param_3;
  if (*(int *)(param_1 + param_2 * 4 + 0x290) == iVar2) {
    return;
  }
  if (param_2 == 0x13) {
    if (iVar2 == 0xc) {
      uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_01)(uVar1,0x13,5);
      uVar1 = (*pcVar3)();
      param_3 = 6;
      pcVar3 = extraout_w11_02;
    }
    else {
      if (iVar2 != 0xd) {
        uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_05)(uVar1,0x13,param_3 & 0xffffffff);
        if (1 < *(int *)(param_1 + 0x2dc) - 0xcU) {
          return;
        }
        param_3 = (ulonglong)*(uint *)(param_1 + 0x2e0);
        if (*(uint *)(param_1 + 0x2e0) - 0xc < 2) {
          return;
        }
        uVar1 = (*pcVar3)();
        param_2 = 0x14;
        pcVar3 = extraout_w11_06;
        goto LAB_10002104;
      }
      uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_03)(uVar1,0x13,6);
      uVar1 = (*pcVar3)();
      param_3 = 5;
      pcVar3 = extraout_w11_04;
    }
    param_2 = 0x14;
  }
  else {
    if (param_2 == 0x14) {
      if (iVar2 - 0xcU < 2) {
        return;
      }
      if (*(int *)(param_1 + 0x2dc) - 0xcU < 2) {
        return;
      }
    }
    else {
      if (param_2 == 0x1a) {
        uVar1 = *(undefined4 *)(param_1 + 0x14);
        auVar4 = FUN_10001eb0(param_1,param_3 & 0xffffffff);
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                  (auVar4._0_8_,auVar4._8_8_,auVar4._0_8_ & 0xffffffff);
        (*extraout_w11_00)(uVar1,0x1a);
        *(undefined1 *)(param_1 + 0xff) = 1;
        return;
      }
      if (param_2 == 0x88) {
        return;
      }
    }
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    pcVar3 = extraout_w11;
LAB_10002104:
    param_3 = param_3 & 0xffffffff;
  }
  (*pcVar3)(uVar1,param_2,param_3);
  return;
}

