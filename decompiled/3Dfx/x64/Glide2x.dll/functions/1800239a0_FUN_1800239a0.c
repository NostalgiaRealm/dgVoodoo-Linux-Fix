/*
 * FUN_1800239a0 at 1800239a0
 * undefined __fastcall FUN_1800239a0(longlong param_1, ulonglong param_2, byte param_3, byte param_4, uint param_5, uint param_6, uint param_7, uint param_8, byte param_9)
 * Address ranges: 1800239a0-180024061
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800239a0(longlong param_1,ulonglong param_2,byte param_3,byte param_4,uint param_5,
                  uint param_6,uint param_7,uint param_8,byte param_9)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  int *piVar11;
  undefined *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  undefined4 local_res8;
  undefined4 local_res10;
  undefined4 local_118;
  undefined8 local_110;
  float local_108;
  float local_104;
  uint local_100;
  undefined4 local_fc;
  ulonglong local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined8 local_d8;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  ulonglong local_c0;
  int local_b8 [14];
  int local_80 [16];
  
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0);
  bVar5 = FUN_180018b0c(*(longlong *)(param_1 + 0x140));
  uVar15 = 0;
  *(bool *)(*(longlong *)(param_1 + 0x140) + 0x32d8) = bVar5;
  *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2c98) = *(undefined4 *)(param_2 + 0x6c);
  *(float *)(*(longlong *)(param_1 + 0x140) + 0x2bf0) = (float)*(uint *)(param_2 + 0x20);
  *(float *)(*(longlong *)(param_1 + 0x140) + 0x2bf4) = (float)*(uint *)(param_2 + 0x24);
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x3170) = 1;
  local_fc = *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2ae4);
  if (*(char *)(param_2 + 0x95) == '\0') {
    uVar6 = FUN_18001a038((longlong *)(lVar9 + 0x19b8),(int *)&DAT_180060d20);
    local_b8[0] = 1;
    local_b8[2] = 8;
    local_b8[3] = 0;
    local_b8[4] = 0xffff;
    local_b8[5] = 3;
    *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3260) = uVar6;
    local_b8[6] = 3;
    local_b8[7] = 3;
    local_b8[8] = 8;
    local_80[0xc] = 8;
    piVar11 = local_b8;
    if (*(char *)(param_2 + 0x48) == '\0') {
      piVar11 = local_80;
    }
    local_b8[1] = 1;
    local_b8[9] = 3;
    local_b8[10] = 3;
    local_b8[0xb] = 3;
    local_b8[0xc] = 8;
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 8;
    local_80[3] = 0;
    local_80[4] = 0xffff;
    local_80[5] = 3;
    local_80[6] = 3;
    local_80[7] = 3;
    local_80[8] = 8;
    local_80[9] = 3;
    local_80[10] = 3;
    local_80[0xb] = 3;
    uVar6 = FUN_18001a2ec((longlong *)(lVar9 + 0x19a0),piVar11);
    *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3278) = uVar6;
    uVar6 = FUN_18001a1fc((longlong *)(lVar9 + 0x19e8),(uint *)&DAT_180060cb0);
    *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3270) = uVar6;
    *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x32da) = 1;
    local_f0 = *(undefined4 *)(param_2 + 0x28);
    local_ec = *(undefined4 *)(param_2 + 0x2c);
    local_f8 = 0;
    FUN_180047658(*(longlong *)(lVar9 + 0x1548),1,(longlong)&local_f8);
  }
  else {
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2ae4) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be2) = 1;
    FUN_1800194a0(*(longlong *)(param_1 + 0x140),*(char *)(*(longlong *)(param_1 + 0x140) + 0x32d8))
    ;
    FUN_1800197ac(*(longlong *)(param_1 + 0x140),*(char *)(*(longlong *)(param_1 + 0x140) + 0x32d8))
    ;
  }
  local_d8 = 0;
  uVar17 = 0;
  local_c8 = 0;
  local_c4 = 0x3f800000;
  local_d0 = (float)*(uint *)(param_2 + 0x28);
  local_cc = (float)*(uint *)(param_2 + 0x2c);
  lVar9 = *(longlong *)(lVar9 + 0x1548);
  FUN_18004770c(lVar9,1,(longlong)&local_d8);
  if (((*(int *)(param_2 + 0x28) == *(int *)(param_2 + 0x20)) &&
      (*(int *)(param_2 + 0x2c) == *(int *)(param_2 + 0x24))) ||
     (bVar5 = FUN_18001f4c0(lVar9,*(int *)(*(longlong *)(param_1 + 0x140) + 0x2c98),
                            *(int *)(*(longlong *)(param_1 + 0x140) + 0x2c94)), !bVar5)) {
    bVar5 = false;
    puVar12 = &DAT_180062270;
  }
  else {
    bVar5 = true;
    puVar12 = &DAT_180062298;
  }
  cVar1 = *(char *)(param_2 + 0x48);
  uVar7 = *(uint *)(*(longlong *)(param_1 + 0x140) + 0x2984) & 0x7f;
  uVar18 = uVar17;
  if (uVar7 != 0) {
    if (uVar7 == 1) {
      uVar18 = 1;
    }
    else {
      uVar18 = 0xffffffff;
      if (uVar7 == 2) {
        uVar18 = 2;
      }
    }
  }
  iVar2 = *(int *)(*(longlong *)(param_1 + 0x140) + 0x2988);
  uVar7 = uVar17;
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0xffffffff;
      if (iVar2 == 2) {
        uVar7 = 2;
      }
    }
  }
  uVar10 = uVar15;
  if (uVar18 != 0xffffffff) {
    uVar10 = (longlong)(int)uVar18 * 0x170 + 0x148 + param_1;
  }
  uVar13 = param_2;
  if (cVar1 != '\0') {
    uVar13 = uVar10;
  }
  uVar10 = uVar15;
  if (uVar7 != 0xffffffff) {
    uVar10 = (longlong)(int)uVar7 * 0x170 + 0x148 + param_1;
  }
  if (cVar1 != '\0') {
    uVar10 = param_2;
  }
  local_f8 = *(ulonglong *)((ulonglong)(-(uint)(param_4 != 0) & 0x30) + 0x110 + param_2);
  local_c0 = *(ulonglong *)((ulonglong)(-(uint)(param_4 != 0) & 0x30) + 0x118 + param_2);
  local_100 = *(uint *)((ulonglong)(-(uint)(param_4 != 0) & 0x30) + 0x128 + param_2);
  if (uVar13 == 0) {
    local_110 = 0;
  }
  else {
    local_110 = *(ulonglong *)(uVar13 + 0xd8);
  }
  uVar14 = uVar15;
  if (uVar10 != 0) {
    uVar15 = *(ulonglong *)(uVar10 + 0xf8);
    uVar17 = (*(int *)(uVar10 + 0x108) == 0x2d) + 1;
    uVar14 = *(ulonglong *)(uVar10 + 0xd8);
  }
  if (uVar13 == 0) {
    uVar18 = 0xffffffff;
  }
  else {
    uVar18 = *(uint *)(uVar13 + 0xec);
  }
  if (uVar10 == 0) {
    uVar7 = 0xffffffff;
    uVar8 = 0xffffffff;
  }
  else {
    uVar7 = *(uint *)(uVar10 + 0x104);
    uVar8 = *(uint *)(uVar10 + 0xec);
  }
  if (uVar13 == 0) {
    local_118 = 0;
  }
  else {
    local_118 = *(undefined4 *)(uVar13 + 0xf0);
  }
  if (uVar10 == 0) {
    local_res8 = 0;
    local_res10 = 0;
  }
  else {
    local_res8 = *(undefined4 *)(uVar10 + 0x108);
    local_res10 = *(undefined4 *)(uVar10 + 0xf0);
  }
  uVar16 = local_110;
  if (((uVar13 != 0) && (uVar10 != 0)) &&
     ((*(uint *)(uVar10 + 0x28) < *(uint *)(uVar13 + 0x28) ||
      (*(uint *)(uVar10 + 0x2c) < *(uint *)(uVar13 + 0x2c))))) {
    if (cVar1 == '\0') {
      uVar7 = 0xffffffff;
      uVar14 = 0;
      uVar8 = 0xffffffff;
      uVar15 = 0;
    }
    else {
      uVar18 = *(int *)(uVar13 + 0xec) + 1;
      uVar16 = 0;
    }
  }
  uVar3 = *(uint *)(param_2 + 0x24);
  if (bVar5) {
    local_104 = -(0.49 / ((float)*(uint *)(param_2 + 0x2c) / (float)uVar3));
    fVar19 = -(0.49 / ((float)*(uint *)(param_2 + 0x28) / (float)*(uint *)(param_2 + 0x20)));
  }
  else {
    local_104 = 0.005;
    fVar19 = 0.005;
  }
  local_e4 = (float)param_6;
  local_e8 = (float)param_5;
  local_e0 = (float)param_7;
  uVar4 = uVar3 - param_6;
  if (*(int *)(param_2 + 0x70) != 1) {
    uVar4 = param_6;
  }
  local_dc = (float)param_8;
  uVar3 = uVar3 - param_8;
  if (*(int *)(param_2 + 0x70) != 1) {
    uVar3 = param_8;
  }
  local_108 = local_e0 + fVar19;
  local_110 = CONCAT44((float)uVar4 + local_104,local_e8 + fVar19);
  local_104 = (float)uVar3 + local_104;
  FUN_180022db0(param_1,&local_e8,(float *)&local_110,
                *(undefined8 *)
                 (param_1 + 0x598 +
                 (ulonglong)
                 *(ushort *)
                  (puVar12 +
                  (ulonglong)
                  (-(uint)(*(char *)(param_2 + 0x95) != '\0') & 2 | (uint)(cVar1 != '\0') |
                   (uint)param_3 << 2 | (uint)param_4 << 3) * 2) * 8),local_f8,local_c0,uVar16,
                uVar14,uVar15,local_118,local_res10,local_res8,*(undefined4 *)(param_2 + 0x30),
                local_100,local_100 + 1,uVar18,uVar8,uVar7,0,uVar17,param_9);
  FUN_180019a1c(*(longlong *)(param_1 + 0x140));
  *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2ae4) = local_fc;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be1) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be0) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be2) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be3) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x3171) = 1;
  return;
}

