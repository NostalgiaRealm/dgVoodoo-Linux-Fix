/*
 * FUN_1001c5d0 at 1001c5d0
 * undefined FUN_1001c5d0(void)
 * Address ranges: 1001c5d0-1001cc6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c5d0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int *param_8,undefined4 param_9)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  code *pcVar11;
  char cVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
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
  int local_c0;
  int local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  uint *local_a0;
  int *local_9c;
  undefined4 local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [24];
  
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = param_8 + 9;
  uStack_a8 = *(undefined8 *)(param_8 + 0xb);
  local_b0 = *(undefined8 *)piVar1;
  iVar4 = param_8[0xd];
  iVar5 = param_8[0xe];
  iVar13 = (int)uStack_a8;
  iVar7 = (int)local_b0;
  uVar9 = (ulonglong)uStack_a8 >> 0x20;
  uVar10 = (ulonglong)local_b0 >> 0x20;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar12 = (*extraout_w11)(param_7);
  if (cVar12 != '\0') {
    (*pcVar11)();
    (*extraout_w11_00)(param_7,param_4,param_5);
  }
  (*pcVar11)();
  cVar12 = (*extraout_w11_01)(param_6);
  if (cVar12 != '\0') {
    (*pcVar11)();
    (*extraout_w11_02)(param_6,param_2,param_3,0);
  }
  iVar6 = *(int *)(param_6 + 0x2c);
  local_c0 = param_4 + *(int *)(param_7 + 0x2c) * param_5;
  local_b8 = param_4 + (*(int *)(param_7 + 0x24) + param_5) * *(int *)(param_7 + 0x2c);
  local_98 = *(undefined4 *)(param_6 + 0x24);
  piVar2 = param_8 + 2;
  piVar3 = param_8 + 3;
  if ((*piVar2 == *piVar3 && param_4 == param_2) && param_5 == param_3) {
    local_80 = (iVar13 - iVar7) + iVar4;
    iStack_7c = ((int)uVar9 - (int)uVar10) + iVar5;
    local_88 = iVar4;
    iStack_84 = iVar5;
    iVar13 = FUN_1001af78(param_1,param_7,param_7 + 0x48,param_4,param_5,&local_88);
    if (iVar13 == 0) {
      return;
    }
    *param_8 = iVar13;
    iVar7 = *(int *)(iVar13 + 0x10);
    if (iVar7 == 0) {
      iVar7 = *(int *)(iVar13 + 0xc);
    }
    *piVar2 = iVar7;
    FUN_1001c278(iVar13,param_8,param_2);
    local_c0 = 0;
    local_b8 = 1;
    param_5 = 0;
    param_4 = 0;
  }
  (*pcVar11)();
  uVar14 = (*extraout_w11_03)(param_7,0);
  uVar14 = FUN_10038860(param_7,uVar14,param_4);
  (*pcVar11)();
  uVar15 = (*extraout_w11_04)(param_7,0);
  uVar15 = FUN_100388b8(param_7,uVar15,param_4);
  (*pcVar11)();
  uVar16 = (*extraout_w11_05)(param_6,0);
  uVar16 = FUN_10038860(param_6,uVar16,param_2);
  (*pcVar11)();
  uVar17 = (*extraout_w11_06)(param_6,0);
  uVar17 = FUN_100388b8(param_6,uVar17,param_2);
  (*pcVar11)();
  (*extraout_w11_07)(param_7,param_4,param_5,0);
  (*pcVar11)();
  (*extraout_w11_08)(param_6,param_2,param_3,0);
  local_78 = 0;
  local_68 = 0;
  uStack_70 = uVar16;
  uStack_6c = uVar17;
  uStack_60 = uVar14;
  uStack_5c = uVar15;
  if ((*(char *)((int)param_8 + 0x45) == '\0') && ((char)param_8[0x11] == '\0')) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
    (*(code *)PTR_FUN_100c9258)(&local_b0,&local_b0,&local_78);
  }
  (*(code *)PTR_FUN_100c9280)(&local_b0,iVar4 - *piVar1,iVar5 - param_8[10]);
  if (bVar8) {
    (*(code *)PTR_FUN_100c9258)(&local_b0,&local_b0,&local_68);
  }
  (*(code *)PTR_FUN_100c9280)(&local_b0,*piVar1 - iVar4,param_8[10] - iVar5);
  local_a0 = (uint *)(param_6 + 0x1c);
  if (0xd < *local_a0) {
    FUN_10038910(param_6,auStack_58);
  }
  local_94 = param_8 + 8;
  local_90 = param_8 + 7;
  local_9c = param_8 + 6;
  local_8c = param_8 + 1;
  FUN_1001fdb0(param_1,*param_8,*local_8c,*piVar2,*piVar3,uVar14,uVar15,local_c0,uVar16);
  if ((((*(char *)((int)param_8 + 0x49) == '\0') &&
       (*(char *)(*(int *)(param_7 + 0x1c) + 0x100c1860) != '\0')) &&
      (*(char *)(*local_a0 + 0x100c1860) != '\0')) &&
     ((param_8[5] - 0x2cU < 2 && (*local_9c - 0x2cU < 2)))) {
    FUN_1001fdb0(param_1,*param_8,*local_8c,*piVar2,*piVar3,uVar14,uVar15,local_b8,uVar16);
  }
  (*pcVar11)();
  (*extraout_w11_09)(param_6,param_2 + iVar6 * param_3,param_9);
  return;
}

