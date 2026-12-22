/*
 * FUN_1001b678 at 1001b678
 * undefined FUN_1001b678(void)
 * Address ranges: 1001b678-1001bc07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001b678(int param_1,int param_2,undefined8 *param_3)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  byte bVar6;
  code *pcVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  undefined8 extraout_x1;
  undefined8 uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined8 extraout_x12;
  uint uVar12;
  undefined8 uVar13;
  undefined8 extraout_d16;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  int *local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 auStack_60 [32];
  
  piVar1 = (int *)(param_1 + 4);
  *(undefined4 *)(*piVar1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(*piVar1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(*piVar1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)(*piVar1 + 0x21) = *(undefined1 *)(param_2 + 0x21);
  *(undefined1 *)(*piVar1 + 0x22) = *(undefined1 *)(param_2 + 0x22);
  *(undefined4 *)(*piVar1 + 0xae) = *(undefined4 *)(param_2 + 0xae);
  *(undefined4 *)(*piVar1 + 0xb2) = *(undefined4 *)(param_2 + 0xb2);
  *(undefined4 *)(*piVar1 + 0xb6) = *(undefined4 *)(param_2 + 0xb6);
  *(undefined4 *)(*piVar1 + 0xba) = *(undefined4 *)(param_2 + 0xba);
  *(undefined4 *)(*piVar1 + 0xc6) = *(undefined4 *)(param_2 + 0xc6);
  *(undefined4 *)(*piVar1 + 0xda) = *(undefined4 *)(param_2 + 0xda);
  *(undefined4 *)(*piVar1 + 0xde) = *(undefined4 *)(param_2 + 0xde);
  *(undefined1 *)(*piVar1 + 0x55) = *(undefined1 *)(param_2 + 0x55);
  *(undefined1 *)(*piVar1 + 0x56) = *(undefined1 *)(param_2 + 0x56);
  *(undefined1 *)(*piVar1 + 0x57) = *(undefined1 *)(param_2 + 0x57);
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_3 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)FUN_1001b350(param_1,auStack_60,param_2);
    uVar14 = puVar8[1];
    local_80 = *puVar8;
    local_70 = puVar8[2];
    uStack_78 = uVar14;
    uVar10 = FUN_1001b508(param_1,param_2,&local_80);
    uVar11 = extraout_x12;
    uVar13 = extraout_d16;
    if ((uVar10 & 1) == 0) {
      piVar2 = (int *)(*piVar1 + 0x3f);
      if (*piVar2 == *(int *)(param_2 + 0x3f)) {
        pcVar3 = (char *)(*piVar1 + 0x54);
        if (*pcVar3 == *(char *)(param_2 + 0x54)) goto LAB_1001b8dc;
        *pcVar3 = *(char *)(param_2 + 0x54);
      }
      else {
        *piVar2 = *(int *)(param_2 + 0x3f);
      }
      uVar9 = (*pcVar5)();
      uVar10 = (*extraout_w11_03)(uVar9);
      goto LAB_1001b8dc;
    }
  }
  else {
    uVar11 = param_3[2];
    uVar14 = param_3[1];
    uVar13 = *param_3;
    local_80 = uVar13;
    uStack_78 = uVar14;
    local_70 = uVar11;
  }
  *(int *)(param_1 + 0xa0) = (int)uVar13;
  *(int *)(param_1 + 0xa4) = (int)((ulonglong)uVar13 >> 0x20);
  *(int *)(param_1 + 0xa8) = (int)uVar14;
  *(int *)(param_1 + 0xac) = (int)((ulonglong)uVar14 >> 0x20);
  *(int *)(param_1 + 0xb4) = (int)uVar11;
  *(int *)(param_1 + 0xb8) = (int)((ulonglong)uVar11 >> 0x20);
  *(undefined4 *)(*piVar1 + 0x37) = *(undefined4 *)(param_2 + 0x37);
  *(undefined4 *)(*piVar1 + 0x3b) = *(undefined4 *)(param_2 + 0x3b);
  *(undefined4 *)(*piVar1 + 0x43) = *(undefined4 *)(param_2 + 0x43);
  *(undefined4 *)(*piVar1 + 0x47) = *(undefined4 *)(param_2 + 0x47);
  *(undefined4 *)(*piVar1 + 0x3f) = *(undefined4 *)(param_2 + 0x3f);
  *(undefined4 *)(*piVar1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(*piVar1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(*piVar1 + 0xc2) = *(undefined4 *)(param_2 + 0xc2);
  uVar10 = FUN_1001b5d0(param_1);
LAB_1001b8dc:
  *(undefined1 *)(*piVar1 + 0x50) = *(undefined1 *)(param_2 + 0x50);
  (*pcVar5)(uVar10,param_1 + 0x1310);
  (*extraout_w11)(param_1);
  uVar12 = 0;
  *(undefined4 *)(*piVar1 + 0x4b) = *(undefined4 *)(param_2 + 0x4b);
  *(undefined1 *)(*piVar1 + 0x4f) = *(undefined1 *)(param_2 + 0x4f);
  uVar11 = extraout_x1;
  local_88 = piVar1;
  pcVar7 = pcVar5;
  do {
    iVar4 = param_1 + uVar12 * 0x9d;
    (*pcVar5)(pcVar7,uVar11,*(undefined1 *)(iVar4 + 500),*(undefined1 *)(iVar4 + 0x1f5));
    auVar15 = (*extraout_w11_00)(param_1,uVar12);
    (*pcVar5)(auVar15._0_8_,auVar15._8_8_,*(undefined1 *)(iVar4 + 0x24a));
    pcVar7 = (code *)(*extraout_w11_01)(param_1,uVar12);
    piVar1 = local_88;
    uVar11 = 0;
    uVar12 = uVar12 + 1;
  } while (uVar12 < 3);
  *(undefined1 *)(*local_88 + 0x52) = *(undefined1 *)(param_2 + 0x52);
  *(undefined1 *)(*local_88 + 0x53) = *(undefined1 *)(param_2 + 0x53);
  *(undefined4 *)(*local_88 + 0x9e) = *(undefined4 *)(param_2 + 0x9e);
  *(undefined4 *)(*local_88 + 0xca) = *(undefined4 *)(param_2 + 0xca);
  *(undefined4 *)(*local_88 + 0xc2) = *(undefined4 *)(param_2 + 0xc2);
  *(undefined1 *)(*local_88 + 0xe6) = *(undefined1 *)(param_2 + 0xe6);
  *(undefined4 *)(*local_88 + 0xeb) = *(undefined4 *)(param_2 + 0xeb);
  *(undefined4 *)(*local_88 + 0xe7) = *(undefined4 *)(param_2 + 0xe7);
  *(undefined4 *)(*local_88 + 0xef) = *(undefined4 *)(param_2 + 0xef);
  *(undefined1 *)(*local_88 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  *(undefined4 *)(*local_88 + 8) = *(undefined4 *)(param_2 + 8);
  local_88 = *(int **)(param_1 + 0xa0);
  uStack_84 = *(undefined4 *)(param_1 + 0xa4);
  FUN_1001f9b0(*(undefined4 *)(param_1 + 0x365c),&local_88);
  bVar6 = FUN_1001e708(*(undefined4 *)(param_1 + 0x365c));
  if (*(byte *)(*piVar1 + 0x20) != (bVar6 ^ 1)) {
    (*pcVar5)();
    (*extraout_w11_02)(param_1);
  }
  return;
}

