/*
 * FUN_1001fdb0 at 1001fdb0
 * undefined FUN_1001fdb0(void)
 * Address ranges: 1001fdb0-1002018b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001fdb0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,uint param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19,undefined4 param_20,int param_21,
                 undefined4 param_22,int param_23,undefined4 param_24,int *param_25,
                 undefined4 param_26,uint param_27,undefined4 param_28,int param_29,
                 undefined4 param_30,char param_31,undefined4 param_32,char param_33)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  char cVar7;
  ulonglong uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  undefined4 local_c0;
  undefined4 local_bc;
  ulonglong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_90;
  undefined4 local_8c;
  ulonglong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  int local_60;
  int iStack_5c;
  undefined4 local_58;
  int iStack_54;
  int local_50;
  undefined4 uStack_4c;
  
  uVar15 = (ulonglong)param_13;
  uVar8 = (ulonglong)param_8;
  pcVar2 = (char *)(param_3 + 0x39);
  pcVar3 = (char *)(param_2 + 0x39);
  *(int *)(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1344) + 0x948) = param_1;
  piVar4 = (int *)(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1344) + 0x634);
  *piVar4 = *piVar4 + 1;
  local_60 = param_21;
  iStack_5c = param_23;
  uStack_a8 = 0;
  local_b0 = 0;
  local_a0 = 0;
  local_bc = 0;
  local_8c = 0;
  iStack_54 = (param_25[2] - *param_25) + param_21;
  local_58 = 0;
  piVar4 = param_25 + 1;
  uStack_78 = 0;
  local_80 = 0;
  local_70 = 0;
  local_50 = (param_25[3] - *piVar4) + param_23;
  uStack_4c = 1;
  bVar1 = 1 < param_27;
  bVar9 = param_29 == 1;
  uVar13 = 0x2000;
  if (!bVar1 || !bVar9) {
    uVar13 = 0x800;
  }
  uVar14 = 0x1000;
  if (!bVar1 || !bVar9) {
    uVar14 = 0x400;
  }
  cVar7 = *pcVar2;
  local_c0 = param_4;
  local_b8 = uVar8;
  local_90 = param_5;
  local_88 = uVar15;
  if ((cVar7 == '\0') || (*pcVar3 == '\0')) {
    uVar6 = param_13;
    if (cVar7 == '\0') {
      uVar6 = 0;
    }
    FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),param_5,uVar6,cVar7 == '\0',
                 uVar14);
    uVar6 = param_8;
    if (*pcVar3 == '\0') {
      uVar6 = 0;
    }
    FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),param_4,uVar6,*pcVar3 == '\0',
                 uVar13);
    if (*pcVar3 == '\0') {
      local_bc = 1;
      puVar5 = (uint *)(*(int *)(param_2 + 0x14) + param_8 * 0x20);
      local_b8 = (ulonglong)*puVar5;
      uStack_a8 = CONCAT44(1,param_7);
      local_b0 = CONCAT44(param_6,param_15);
      local_a0 = CONCAT44(local_a0._4_4_,puVar5[2]);
    }
    if (*pcVar2 == '\0') {
      local_8c = 1;
      puVar5 = (uint *)(*(int *)(param_3 + 0x14) + param_13 * 0x20);
      local_88 = (ulonglong)*puVar5;
      local_80 = CONCAT44(param_9,param_17);
      uStack_78 = CONCAT44(1,param_11);
      local_70 = CONCAT44(local_70._4_4_,puVar5[2]);
    }
    if (param_33 == '\0') {
      piVar12 = &local_60;
      iVar10 = *param_25;
      iVar11 = *piVar4;
    }
    else {
      iVar10 = 0;
      iVar11 = 0;
      piVar12 = (int *)0x0;
    }
    FUN_1008a990(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),&local_90,iVar10,iVar11,0,
                 &local_c0,piVar12);
    if (*pcVar3 == '\0') {
      FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),param_4,0,1,0);
    }
    if (*pcVar2 == '\0') {
      FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),param_5,0,1,0);
    }
  }
  else {
    if ((param_31 == '\0') || (bVar1 && bVar9)) {
      FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),param_5,uVar15,0,uVar14);
      FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),param_4,uVar8,0,uVar13);
      if (param_31 == '\0') {
        FUN_1008a990(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),&local_90,*param_25,
                     *piVar4,0,&local_c0,&local_60);
        goto LAB_10020158;
      }
    }
    else {
      FUN_10088c68(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),param_5,param_3,uVar14);
      FUN_10088c68(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),param_4);
    }
    uVar13 = *(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344);
    if (bVar1 && bVar9) {
      FUN_1008a7d0(uVar13,param_5,uVar15,param_4,uVar8,param_19);
    }
    else {
      FUN_1008a870(uVar13,param_5,param_4);
    }
  }
LAB_10020158:
  FUN_100887c0(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1344) + 4,0);
  return;
}

