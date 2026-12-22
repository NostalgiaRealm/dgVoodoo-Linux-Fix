/*
 * FUN_1801a1058 at 1801a1058
 * undefined FUN_1801a1058(void)
 * Address ranges: 1801a1058-1801a162b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a1058(longlong param_1,float *param_2,longlong param_3,longlong param_4,
                  undefined4 param_5,undefined8 *param_6,undefined4 param_7,undefined4 param_8,
                  undefined1 param_9,char param_10,char param_11,byte param_12)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint *puVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  ulonglong extraout_x1;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int extraout_w11;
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
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *pcVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float extraout_s0;
  float fVar18;
  int local_120 [2];
  longlong local_118;
  uint local_110;
  undefined8 local_108;
  ulonglong local_100;
  int local_f8 [2];
  ulonglong local_f0;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [32];
  int local_b0;
  undefined1 auStack_98 [32];
  int local_78;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  local_100 = CONCAT44(local_100._4_4_,param_7);
  local_108 = CONCAT44(local_108._4_4_,param_5) & 0xffffffff000000ff;
  local_f0 = CONCAT44(local_f0._4_4_,param_8);
  if (param_6 == (undefined8 *)0x0) {
    iVar11 = (int)param_2[2];
    iVar9 = (int)param_2[3];
    if (param_2[2] - (float)iVar11 != 0.0) {
      iVar11 = iVar11 + 1;
    }
    if (param_2[3] - (float)iVar9 != 0.0) {
      iVar9 = iVar9 + 1;
    }
    local_e0 = CONCAT44((int)param_2[1],(int)*param_2);
    uStack_d8 = CONCAT44(iVar9,iVar11);
  }
  else {
    uStack_d8 = param_6[1];
    local_e0 = *param_6;
  }
  local_110 = 1;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  fVar15 = (float)(*extraout_x11)(param_4);
  (*(code *)puVar1)(0x18021e000);
  fVar16 = (float)(*extraout_x11_00)(param_4);
  (*(code *)puVar1)(0x18021e000);
  fVar17 = (float)(*extraout_x11_01)(param_3);
  (*(code *)puVar1)(0x18021e000);
  uVar4 = (*extraout_x11_02)(param_3);
  local_e8 = 0;
  uVar5 = FUN_180192d98(uVar4,param_3,param_4);
  fVar18 = extraout_s0;
  if ((uVar5 & 1) == 0) {
    local_f8[0] = 0;
    lVar10 = 0x60;
    lVar14 = 0x60;
  }
  else {
    local_120[0] = 1;
    (*(code *)puVar1)(0x18021e000);
    cVar2 = (*extraout_x11_03)(param_4);
    if (cVar2 == '\0') {
      lVar13 = 0x60;
    }
    else {
      FUN_1801ae458(param_4,param_2[0xb],param_2[0xc]);
      fVar16 = 1.0;
      local_120[0] = 0;
      fVar15 = 1.0;
      lVar13 = 0x1a4;
    }
    local_118 = lVar13;
    (*(code *)puVar1)(0x18021e000);
    cVar2 = (*extraout_x11_04)(param_3);
    if (cVar2 == '\0') {
      lVar10 = 0x60;
    }
    else {
      local_e8 = param_3;
      FUN_1801ae458(param_3,param_2[8],param_2[9]);
      fVar18 = 1.0;
      local_110 = 0;
      fVar17 = 1.0;
      lVar10 = 0x1a4;
    }
    local_f8[0] = 1;
    lVar14 = local_118;
    if (local_120[0] == 0) goto LAB_1801a1298;
  }
  local_118 = lVar10;
  (*(code *)puVar1)(0x18021e000);
  (*extraout_x11_05)(param_4,param_2[0xb],param_2[0xc],1);
  lVar10 = local_118;
  lVar13 = lVar14;
LAB_1801a1298:
  lVar13 = lVar13 + param_4;
  lVar10 = lVar10 + param_3;
  if (local_110 != 0) {
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_06)(param_3,param_2[8],param_2[9],0);
  }
  *(ulonglong *)(param_2 + 2) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20) * fVar18,
                (float)*(undefined8 *)(param_2 + 2) * fVar17);
  *(ulonglong *)param_2 =
       CONCAT44((float)((ulonglong)*(undefined8 *)param_2 >> 0x20) * fVar18,
                (float)*(undefined8 *)param_2 * fVar17);
  *(ulonglong *)(param_2 + 6) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20) * fVar16,
                (float)*(undefined8 *)(param_2 + 6) * fVar15);
  *(ulonglong *)(param_2 + 4) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20) * fVar16,
                (float)*(undefined8 *)(param_2 + 4) * fVar15);
  uVar4 = (*(code *)puVar1)(0x18021e000);
  (*extraout_x11_07)(uVar4,auStack_98);
  if (*(int *)(param_4 + 0x44) - 3U < 3) {
    uVar5 = FUN_1801a0730(param_1,param_2,param_3,param_4);
    if ((uVar5 & 1) == 0) {
      return;
    }
    (*(code *)puVar1)(0x18021e000);
    uVar5 = (ulonglong)(uint)param_2[10];
    pcVar12 = extraout_x11_13;
  }
  else {
    local_110 = (uint)param_12;
    FUN_1801b8278(param_1,*(undefined4 *)(param_4 + 0x2c),local_100 & 0xffffffff,
                  local_f0 & 0xffffffff,param_9,*(undefined1 *)(param_1 + 0x1cf58),param_10,param_11
                  ,param_12);
    uVar4 = (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_08)(uVar4,auStack_d0);
    if (local_f8[0] == 0) {
      if (local_78 == 0x3c) {
        FUN_1801a37b0(param_1,1,*(undefined8 *)(param_4 + 0x10));
      }
      if (((local_108 & 1) == 0) && (local_b0 == 0x3c)) {
        FUN_1801a37b0(param_1,2,*(undefined8 *)(param_3 + 0x10));
      }
    }
    (*(code *)puVar1)(0x18021e000);
    puVar6 = (uint *)(*extraout_x11_09)(param_4,&local_108);
    FUN_1801b8548(param_1,local_120,*(undefined4 *)(param_4 + 0x2c),*(undefined4 *)(param_3 + 0x2c),
                  local_78,local_b0,*puVar6 >> 0x14 & 3,param_10,param_11,param_9,
                  (undefined1)local_110);
    local_118 = *(longlong *)(lVar13 + 0x14);
    local_108 = *(ulonglong *)(lVar10 + 0x1c);
    if (local_108 == 0) {
      local_108 = *(ulonglong *)(lVar10 + 0x14);
    }
    local_f0 = param_1 + 0x1c000;
    FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970),&local_100,
                  *(undefined4 *)(lVar13 + 0x2c),0);
    if (((local_120[0] == 8) &&
        (iVar11 = 8,
        *(longlong *)(lVar13 + 0x14) != *(longlong *)(lVar10 + 0x14) && param_10 == param_11)) ||
       (uVar5 = FUN_1801b70f0(local_120[0]), iVar11 = extraout_w11, (uVar5 & 1) != 0)) {
      if (iVar11 == 8) {
        if (param_10 == '\0') {
          local_120[0] = 4;
        }
        else {
          local_120[0] = 6;
        }
        if (*(int *)(param_4 + 0x34) != 1) {
          local_120[0] = local_120[0] + 1;
        }
      }
      (*(code *)puVar1)(0x18021e000);
      local_118 = (*extraout_x11_10)(param_4);
      (*(code *)puVar1)(0x18021e000);
      uVar3 = (*extraout_x11_11)(param_4,0,1);
      puVar7 = (ulonglong *)
               FUN_1802056f0(*(undefined8 *)(*(longlong *)(local_f0 + 0xf68) + 0x1970),local_f8,
                             uVar3,0);
      local_100 = *puVar7;
      *(longlong *)(param_2 + 0x16) = local_118;
    }
    *(ulonglong *)(param_2 + 0xe) = local_108;
    *(longlong *)(param_2 + 0x16) = local_118;
    puVar8 = (undefined8 *)
             FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1978),&local_118,
                           *(undefined4 *)(lVar10 + 0x30),param_2[10]);
    *(undefined8 *)(param_2 + 0x12) = *puVar8;
    *(ulonglong *)(param_2 + 0x1a) = local_100;
    param_2[0x22] = *(float *)(lVar10 + 0x48);
    param_2[0x24] = *(float *)(lVar10 + 0x48);
    FUN_18019fce8(param_1,param_2,*(undefined4 *)(param_3 + 0x2c),*(undefined4 *)(param_4 + 0x2c),
                  local_120[0],0,param_10,0);
    if (local_e8 != 0) {
      FUN_1801ae5a8(local_e8,param_2[10],&local_e0);
      return;
    }
    (*(code *)puVar1)(0x18021e000,0,param_2[10]);
    uVar5 = extraout_x1;
    pcVar12 = extraout_x11_12;
  }
  (*pcVar12)(param_3,uVar5,&local_e0);
  return;
}

