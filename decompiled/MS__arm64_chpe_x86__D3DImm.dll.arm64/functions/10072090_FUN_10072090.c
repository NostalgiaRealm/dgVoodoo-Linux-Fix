/*
 * FUN_10072090 at 10072090
 * undefined FUN_10072090(void)
 * Address ranges: 10072090-100723bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10072090(undefined8 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,
                 undefined4 param_10,int param_11,undefined4 param_12,undefined4 param_13)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  int local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  int local_78;
  int iStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_2 + 0xd8c);
  if (*piVar1 != 0) {
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar6);
    *piVar1 = 0;
  }
  piVar2 = (int *)(param_2 + 0xd88);
  if (*piVar2 != 0) {
    uVar6 = (*pcVar5)();
    (*extraout_w11_00)(uVar6);
    *piVar2 = 0;
  }
  piVar3 = (int *)(param_2 + 0xd94);
  if (*piVar3 != 0) {
    uVar6 = (*pcVar5)();
    (*extraout_w11_01)(uVar6);
    *piVar3 = 0;
  }
  piVar4 = (int *)(param_2 + 0xd90);
  if (*piVar4 != 0) {
    uVar6 = (*pcVar5)();
    (*extraout_w11_02)(uVar6);
    *piVar4 = 0;
  }
  if (((param_3 != 0) && (param_4 != 0)) && (param_8 != 0)) {
    local_50 = 0;
    local_a8 = 0;
    local_70 = 0x100000001;
    uStack_68 = 0x10000001b;
    local_60 = 0x100000000;
    uStack_58 = 8;
    uStack_ac = param_9;
    local_b0 = param_8;
    local_78 = param_3;
    iStack_74 = param_4;
    uVar6 = (*pcVar5)();
    iVar7 = (*extraout_w11_03)(uVar6,&local_78,&local_b0,piVar2);
    if (-1 < iVar7) {
      local_80 = 0;
      local_90 = 0x40000001c;
      uStack_88 = 0xffffffff00000000;
      uVar6 = (*pcVar5)();
      iVar7 = (*extraout_w11_04)(uVar6,*piVar2,&local_90,piVar1);
      if (-1 < iVar7) {
        *(undefined4 *)(param_2 + 0xc40) = param_5;
        *(undefined4 *)(param_2 + 0xc44) = param_6;
        *(undefined4 *)(param_2 + 0xc48) = param_7;
        if (param_11 == 0) {
          return;
        }
        local_98 = 0;
        local_a0 = param_11;
        uStack_9c = param_13;
        uVar6 = (*pcVar5)();
        iVar7 = (*extraout_w11_05)(uVar6,&local_78,&local_a0,piVar4);
        if (-1 < iVar7) {
          uVar6 = (*pcVar5)();
          iVar7 = (*extraout_w11_06)(uVar6,*piVar4,&local_90,piVar3);
          if (-1 < iVar7) {
            return;
          }
          uVar6 = (*pcVar5)();
          (*extraout_w11_07)(uVar6);
          *piVar4 = 0;
        }
        uVar6 = (*pcVar5)();
        (*extraout_w11_08)(uVar6);
        *piVar1 = 0;
      }
      uVar6 = (*pcVar5)();
      (*extraout_w11_09)(uVar6);
      *piVar2 = 0;
    }
  }
  return;
}

