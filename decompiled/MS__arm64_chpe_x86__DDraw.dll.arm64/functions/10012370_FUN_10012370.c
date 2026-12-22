/*
 * FUN_10012370 at 10012370
 * undefined FUN_10012370(void)
 * Address ranges: 10012370-1001261b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10012370(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5
                 ,uint param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 uint param_15,undefined4 param_16,undefined4 param_17,undefined4 param_18,
                 undefined4 param_19,undefined4 param_20,undefined4 param_21,undefined4 param_22,
                 char param_23,undefined4 param_24,char param_25)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  int local_c0;
  int iStack_bc;
  undefined8 local_b8;
  longlong lStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  ulonglong local_94;
  undefined4 uStack_8c;
  uint local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  int local_78;
  int iStack_74;
  undefined4 local_70;
  undefined8 local_6c;
  int local_60;
  int iStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_94 = (ulonglong)param_6;
  uStack_8c = param_13;
  lStack_b0 = 0;
  local_b8 = 0;
  local_88 = param_15;
  uStack_84 = param_17;
  local_80 = param_19;
  iVar6 = 5;
  if (param_6 != 1 && param_25 != '\0') {
    iVar6 = 6;
  }
  iStack_5c = 5;
  iStack_bc = iStack_5c;
  if ((param_15 & 0x40) != 0) {
    iStack_bc = iVar6;
  }
  if (param_23 != '\0') {
    iStack_bc = 9;
  }
  if (iStack_bc == 5) {
    lStack_b0 = (ulonglong)param_5 << 0x20;
LAB_10012418:
    local_b8 = 0xffffffff00000000;
  }
  else if (iStack_bc == 9) goto LAB_10012418;
  local_70 = 0;
  local_6c = 0;
  local_58 = 0;
  uStack_50 = 0;
  iStack_74 = iStack_5c;
  if (param_6 != 1) {
    iStack_74 = 6;
  }
  local_78 = param_9;
  if (param_6 == 1) {
    iStack_5c = 3;
  }
  local_60 = param_11;
  uVar7 = *(undefined4 *)param_1[2];
  local_c0 = param_8;
  local_a8 = param_2;
  uStack_a4 = param_3;
  local_a0 = param_4;
  uStack_9c = param_5;
  local_98 = param_7;
  if (param_6 == 1) {
LAB_100124a8:
    local_94 = 1;
    (*pcVar4)();
    iVar6 = (*extraout_w11_00)(uVar7,&local_a8,param_21,param_1 + 3);
    if (-1 < iVar6) {
      piVar1 = &local_60;
      if (param_11 == 0) {
        piVar1 = (int *)0x0;
      }
      piVar2 = &local_78;
      if (param_9 == 0) {
        piVar2 = (int *)0x0;
      }
      piVar3 = &local_c0;
      if (param_8 == 0) {
        piVar3 = (int *)0x0;
      }
      cVar5 = FUN_10011fe0(param_1,piVar3,piVar2,piVar1,param_4,param_5,param_25);
      if (cVar5 != '\0') goto LAB_10012594;
      uVar7 = (*pcVar4)();
      (*extraout_w11_01)(uVar7);
      param_1[3] = 0;
    }
    if (param_1[4] != 0) {
      uVar7 = (*pcVar4)();
      (*extraout_w11_02)(uVar7);
      param_1[4] = 0;
    }
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar6 = (*extraout_w11)(uVar7,&local_a8,0,param_1 + 4);
    if (-1 < iVar6) goto LAB_100124a8;
  }
  cVar5 = '\0';
LAB_10012594:
  iVar6 = param_1[4];
  if (iVar6 == 0) {
    iVar6 = param_1[3];
    if (iVar6 != 0) {
      param_1[3] = *(int *)(*param_1 + param_1[1] * 0x28 + 0x30) + iVar6;
    }
  }
  else {
    param_1[4] = *(int *)(*param_1 + param_1[1] * 0x28 + 0x30) + iVar6;
  }
  return cVar5;
}

