/*
 * FUN_100c4950 at 100c4950
 * undefined FUN_100c4950(void)
 * Address ranges: 100c4950-100c4f03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c4950(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 *param_8,undefined4 param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  code *pcVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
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
  undefined8 local_b0;
  undefined8 uStack_a8;
  uint *local_a0;
  int *local_9c;
  int local_98;
  undefined4 local_94;
  int iStack_90;
  undefined4 *local_8c;
  undefined4 *puStack_88;
  undefined4 *local_84;
  undefined4 *puStack_80;
  undefined4 *local_7c;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [24];
  
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = param_8 + 9;
  uStack_a8 = *(undefined8 *)(param_8 + 0xb);
  local_b0 = *(undefined8 *)piVar1;
  iVar2 = param_8[0xd];
  iVar3 = param_8[0xe];
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar8 = (*extraout_w11)(param_7);
  if (cVar8 != '\0') {
    (*pcVar7)();
    (*extraout_w11_00)(param_7,param_4,param_5);
  }
  (*pcVar7)();
  cVar8 = (*extraout_w11_01)(param_6);
  if (cVar8 != '\0') {
    (*pcVar7)();
    (*extraout_w11_02)(param_6,param_2,param_3,0);
  }
  iVar4 = *(int *)(param_7 + 0x2c);
  iStack_90 = *(int *)(param_6 + 0x2c);
  local_98 = *(int *)(param_7 + 0x24);
  local_94 = *(undefined4 *)(param_6 + 0x24);
  iVar5 = iStack_90 * param_3;
  (*pcVar7)();
  uVar9 = (*extraout_w11_03)(param_7,0);
  uVar9 = FUN_100e3d20(param_7,uVar9,param_4);
  (*pcVar7)();
  uVar10 = (*extraout_w11_04)(param_7,0);
  uVar10 = FUN_100e3d78(param_7,uVar10,param_4);
  (*pcVar7)();
  uVar11 = (*extraout_w11_05)(param_6,0);
  uVar11 = FUN_100e3d20(param_6,uVar11,param_2);
  (*pcVar7)();
  uVar12 = (*extraout_w11_06)(param_6,0);
  uVar12 = FUN_100e3d78(param_6,uVar12,param_2);
  (*pcVar7)();
  (*extraout_w11_07)(param_7,param_4,param_5,0);
  (*pcVar7)();
  (*extraout_w11_08)(param_6,param_2,param_3,0);
  local_78 = 0;
  local_68 = 0;
  uStack_70 = uVar11;
  uStack_6c = uVar12;
  uStack_60 = uVar9;
  uStack_5c = uVar10;
  if ((*(char *)((int)param_8 + 0x45) == '\0') && (*(char *)(param_8 + 0x11) == '\0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
    (*(code *)PTR_FUN_1019120c)(&local_b0,&local_b0,&local_78);
  }
  (*(code *)PTR_FUN_10191238)(&local_b0,iVar2 - *piVar1,iVar3 - param_8[10]);
  if (bVar6) {
    (*(code *)PTR_FUN_1019120c)(&local_b0,&local_b0,&local_68);
  }
  (*(code *)PTR_FUN_10191238)(&local_b0,*piVar1 - iVar2,param_8[10] - iVar3);
  local_a0 = (uint *)(param_6 + 0x1c);
  if (0xd < *local_a0) {
    FUN_100e3dd0(param_6,auStack_58);
  }
  local_8c = param_8 + 8;
  puStack_88 = param_8 + 7;
  local_9c = param_8 + 6;
  local_84 = param_8 + 3;
  puStack_80 = param_8 + 2;
  local_7c = param_8 + 1;
  FUN_100c8980(param_1,*param_8,*local_7c,*puStack_80,*local_84,uVar9,uVar10,
               param_4 + iVar4 * param_5,uVar11);
  if ((((*(char *)((int)param_8 + 0x49) == '\0') &&
       (*(char *)(*(int *)(param_7 + 0x1c) + 0x10187a28) != '\0')) &&
      (*(char *)(*local_a0 + 0x10187a28) != '\0')) &&
     ((param_8[5] - 0x2c < 2 && (*local_9c - 0x2cU < 2)))) {
    FUN_100c8980(param_1,*param_8,*local_7c,*puStack_80,*local_84,uVar9,uVar10,
                 param_4 + (local_98 + param_5) * iVar4,uVar11);
  }
  (*pcVar7)();
  (*extraout_w11_09)(param_6,param_2 + iVar5,param_9);
  return;
}

