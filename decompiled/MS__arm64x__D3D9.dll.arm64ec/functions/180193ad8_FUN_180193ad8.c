/*
 * FUN_180193ad8 at 180193ad8
 * undefined FUN_180193ad8(void)
 * Address ranges: 180193ad8-18019416b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180193ad8(longlong param_1,float *param_2,longlong param_3,longlong param_4,
                  undefined4 param_5,undefined8 *param_6,undefined4 param_7,undefined4 param_8,
                  undefined1 param_9,char param_10,char param_11,undefined1 param_12)

{
  undefined *puVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint *puVar7;
  ulonglong uVar8;
  int iVar9;
  undefined8 extraout_x8;
  int iVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  ulonglong extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *extraout_x11_14;
  code *extraout_x11_15;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float extraout_s0;
  float fVar16;
  int local_12c;
  undefined8 local_128;
  longlong local_120;
  int local_118;
  ulonglong local_110;
  undefined4 local_108;
  float local_104;
  int iStack_100;
  float local_fc;
  longlong local_f8;
  uint local_f0;
  int local_e8;
  int iStack_e4;
  int local_e0;
  int iStack_dc;
  longlong local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  int local_b0;
  undefined1 auStack_90 [16];
  int local_80;
  
  local_110 = CONCAT44(local_110._4_4_,param_7);
  local_128 = CONCAT44(local_128._4_4_,param_5) & 0xffffffff000000ff;
  local_d8 = param_1 + 0x1c000;
  local_108 = param_8;
  FUN_1801fb1d8(*(undefined8 *)(param_1 + 0x1cf60),param_2,param_1);
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  if (param_6 == (undefined8 *)0x0) {
    iVar10 = (int)param_2[2];
    iVar9 = (int)param_2[3];
    if (param_2[2] - (float)iVar10 != 0.0) {
      iVar10 = iVar10 + 1;
    }
    if (param_2[3] - (float)iVar9 != 0.0) {
      iVar9 = iVar9 + 1;
    }
    local_d0 = CONCAT44((int)param_2[1],(int)*param_2);
    uStack_c8 = CONCAT44(iVar9,iVar10);
  }
  else {
    uStack_c8 = param_6[1];
    local_d0 = *param_6;
  }
  local_12c = 1;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  fVar13 = (float)(*extraout_x11)(param_4);
  (*(code *)puVar1)(0x18021e000);
  fVar14 = (float)(*extraout_x11_00)(param_4);
  (*(code *)puVar1)(0x18021e000);
  fVar15 = (float)(*extraout_x11_01)(param_3);
  (*(code *)puVar1)(0x18021e000);
  uVar5 = (*extraout_x11_02)(param_3);
  local_fc = param_2[10];
  local_104 = param_2[0xb];
  iStack_100 = *(int *)(param_4 + 0x3c);
  local_f8 = 0;
  lVar11 = param_3 + 0x60;
  local_f0 = (int)param_2[8] + *(int *)(param_3 + 0x3c) * (int)param_2[9];
  lVar12 = param_4 + 0x60;
  uVar6 = FUN_180192d98(uVar5,param_3,param_4);
  fVar16 = extraout_s0;
  if ((uVar6 & 1) == 0) {
    local_118 = 0;
LAB_180193cfc:
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_05)(param_4,param_2[10],param_2[0xb],1);
  }
  else {
    (*(code *)puVar1)(0x18021e000);
    cVar2 = (*extraout_x11_03)(param_4);
    if (cVar2 != '\0') {
      FUN_18019d128(param_4,param_2[10],param_2[0xb]);
      lVar12 = param_4 + 0x180;
      fVar14 = 1.0;
      fVar13 = 1.0;
    }
    (*(code *)puVar1)(0x18021e000);
    cVar3 = (*extraout_x11_04)(param_3);
    if (cVar3 != '\0') {
      local_f8 = param_3;
      FUN_18019d128(param_3,param_2[8],param_2[9]);
      lVar11 = param_3 + 0x180;
      fVar16 = 1.0;
      fVar15 = 1.0;
      local_12c = 0;
    }
    local_118 = 1;
    if (cVar2 == '\0') goto LAB_180193cfc;
  }
  if (local_12c != 0) {
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_06)(param_3,param_2[8],param_2[9],0);
  }
  *(ulonglong *)(param_2 + 2) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20) * fVar16,
                (float)*(undefined8 *)(param_2 + 2) * fVar15);
  *(ulonglong *)param_2 =
       CONCAT44((float)((ulonglong)*(undefined8 *)param_2 >> 0x20) * fVar16,
                (float)*(undefined8 *)param_2 * fVar15);
  *(ulonglong *)(param_2 + 6) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20) * fVar14,
                (float)*(undefined8 *)(param_2 + 6) * fVar13);
  *(ulonglong *)(param_2 + 4) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20) * fVar14,
                (float)*(undefined8 *)(param_2 + 4) * fVar13);
  local_120 = *(longlong *)(lVar12 + 0x20);
  if (local_120 == 0) {
    local_120 = *(longlong *)(lVar12 + 0x18);
  }
  (*(code *)puVar1)();
  (*extraout_x11_07)(extraout_x8,auStack_90);
  if (*(int *)(param_4 + 0x44) - 3U < 3) {
    bVar4 = FUN_180192c58(param_1,param_2,param_3,param_4);
    if ((bVar4 & 1) != 0) {
      (*(code *)puVar1)(0x18021e000);
      (*extraout_x11_15)(param_3,local_f0,&local_d0);
    }
    goto LAB_180194134;
  }
  uVar5 = (*(code *)puVar1)(0x18021e000);
  (*extraout_x11_08)(uVar5,auStack_c0);
  FUN_1801b8278(param_1,*(undefined4 *)(param_4 + 0x2c),local_110 & 0xffffffff,local_108,param_9,
                *(undefined1 *)(param_1 + 0x1cf58),param_10,param_11,param_12);
  if (local_118 == 0) {
    if (local_80 == 0x3c) {
      FUN_180196a68(param_1,1,*(undefined8 *)(param_4 + 0x10));
    }
    if (((local_128 & 1) == 0) && (local_b0 == 0x3c)) {
      FUN_180196a68(param_1,2,*(undefined8 *)(param_3 + 0x10));
    }
  }
  (*(code *)puVar1)(0x18021e000);
  puVar7 = (uint *)(*extraout_x11_09)(param_4,&local_128);
  FUN_1801b8548(param_1,&local_12c,*(undefined4 *)(param_4 + 0x2c),*(undefined4 *)(param_3 + 0x2c),
                local_80,local_b0,*puVar7 >> 0x14 & 3,param_10,param_11,param_9,param_12);
  local_128 = *(ulonglong *)(lVar12 + 0x28);
  iVar10 = local_12c;
  local_110 = local_128;
  if (((local_12c == 8) &&
      (*(longlong *)(lVar12 + 0x18) != *(longlong *)(lVar11 + 0x18) && param_10 == param_11)) ||
     (uVar8 = FUN_1801b70f0(local_12c), uVar6 = extraout_x11_10, (uVar8 & 1) != 0)) {
    if ((iVar10 == 8) && (local_12c = 4, *(int *)(param_4 + 0x34) != 1)) {
      local_12c = 5;
    }
    (*(code *)puVar1)(0x18021e000);
    uVar6 = (*extraout_x11_11)(param_4,0);
    *(longlong *)(param_2 + 0x12) = local_120;
    local_128 = uVar6;
    local_110 = uVar6;
  }
  if (uVar6 != 0) {
    bVar4 = 1;
    if (*(longlong *)(lVar12 + 0x18) == *(longlong *)(lVar11 + 0x18)) {
      local_120 = 0;
      uVar5 = (*(code *)puVar1)(0x18021e000);
      (*extraout_x11_12)(uVar5,&local_120);
      fVar13 = param_2[6];
      fVar16 = param_2[7];
      fVar15 = param_2[4];
      fVar14 = param_2[5];
      local_e8 = (int)fVar13;
      if (fVar15 <= fVar13) {
        local_e8 = (int)fVar15;
      }
      iStack_e4 = (int)fVar16;
      if (fVar14 <= fVar16) {
        iStack_e4 = (int)fVar14;
      }
      local_e0 = (int)fVar15;
      if (fVar15 <= fVar13) {
        local_e0 = (int)fVar13;
      }
      iStack_dc = (int)fVar14;
      if (fVar14 <= fVar16) {
        iStack_dc = (int)fVar16;
      }
      thunk_FUN_18021d698(&local_e8,2,2);
      bVar4 = FUN_180191da8(param_1,local_120,local_128,param_2 + 0x12,&local_110,param_2[10],
                            (int)local_fc + (int)local_104 * iStack_100,&local_e8);
      (*(code *)puVar1)(0x18021e000);
      (*extraout_x11_13)();
      param_2[10] = 0.0;
      param_2[0xb] = 0.0;
      local_128 = local_110;
    }
    if (bVar4 == 0) goto LAB_180194134;
    uVar6 = (ulonglong)local_f0;
    if (*(longlong *)(*(longlong *)(lVar11 + 0x30) + uVar6 * 0x28) != 0) {
      *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(lVar11 + 0x18);
      uVar5 = *(undefined8 *)(*(longlong *)(lVar11 + 0x30) + uVar6 * 0x28);
      *(ulonglong *)(param_2 + 0x14) = local_128;
      *(undefined8 *)(param_2 + 0xe) = uVar5;
      FUN_180192050(param_1,param_2,*(undefined4 *)(param_3 + 0x2c),*(undefined4 *)(param_4 + 0x2c))
      ;
      if (local_f8 == 0) {
        (*(code *)puVar1)(0x18021e000);
        (*extraout_x11_14)(param_3,uVar6,&local_d0);
      }
      else {
        FUN_18019d2a8(local_f8,uVar6,&local_d0);
      }
      goto LAB_180194134;
    }
  }
  bVar4 = 0;
LAB_180194134:
  thunk_FUN_18021cdec(*(longlong *)(local_d8 + 0xf60) + 0x620);
  return bVar4;
}

