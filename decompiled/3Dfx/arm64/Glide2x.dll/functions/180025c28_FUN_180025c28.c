/*
 * FUN_180025c28 at 180025c28
 * undefined __cdecl FUN_180025c28(longlong param_1, longlong param_2, byte param_3, byte param_4, uint param_5, uint param_6, uint param_7, uint param_8, byte param_9)
 * Address ranges: 180025c28-180026127
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180025c28(longlong param_1,longlong param_2,byte param_3,byte param_4,uint param_5,
                  uint param_6,uint param_7,uint param_8,byte param_9)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  ushort uVar10;
  bool bVar11;
  bool bVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  ulonglong uVar16;
  uint uVar17;
  int extraout_w10;
  undefined *puVar18;
  ulonglong uVar19;
  longlong extraout_x11;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  longlong lVar24;
  uint uVar25;
  float local_120 [3];
  float fStack_114;
  uint local_110;
  uint uStack_10c;
  uint local_108;
  undefined4 local_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  undefined8 local_f0;
  float local_e8;
  float fStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d0 [16];
  int local_90 [16];
  
  lVar24 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0);
  local_110 = param_5;
  uStack_10c = param_6;
  local_108 = param_7;
  bVar12 = FUN_180019698(*(longlong *)(param_1 + 0x140));
  *(bool *)(*(longlong *)(param_1 + 0x140) + 0x32d8) = bVar12;
  *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2c98) = *(undefined4 *)(param_2 + 0x6c);
  *(float *)(*(longlong *)(param_1 + 0x140) + 0x2bf0) = (float)*(uint *)(param_2 + 0x20);
  *(float *)(*(longlong *)(param_1 + 0x140) + 0x2bf4) = (float)*(uint *)(param_2 + 0x24);
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x3170) = 1;
  local_104 = *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2ae4);
  uVar25 = 1;
  if (*(char *)(param_2 + 0x95) == '\0') {
    uVar14 = FUN_18001b5c8((longlong *)(lVar24 + 0x19b8),(int *)&DAT_180062cd0);
    *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3260) = uVar14;
    local_d0[2] = 8;
    local_d0[3] = 0;
    local_d0[6] = 3;
    local_d0[7] = 3;
    local_d0[4] = 0xffff;
    local_d0[5] = 3;
    local_d0[10] = 3;
    local_d0[0xb] = 3;
    local_d0[8] = 8;
    local_d0[9] = 3;
    local_d0[0xc] = 8;
    local_90[2] = 8;
    local_90[3] = 0;
    local_90[0] = 0;
    local_90[1] = 0;
    local_90[6] = 3;
    local_90[7] = 3;
    local_90[4] = 0xffff;
    local_90[5] = 3;
    local_90[0xc] = 8;
    local_d0[0] = 1;
    local_d0[1] = 1;
    local_90[10] = 3;
    local_90[0xb] = 3;
    local_90[8] = 8;
    local_90[9] = 3;
    piVar2 = local_d0;
    if (*(char *)(param_2 + 0x48) == '\0') {
      piVar2 = local_90;
    }
    uVar14 = FUN_18001b850((longlong *)(lVar24 + 0x19a0),piVar2);
    *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3278) = uVar14;
    uVar14 = FUN_18001b388((longlong *)(lVar24 + 0x19e8),(uint *)&DAT_180062c60);
    *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3270) = uVar14;
    *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x32da) = 1;
    local_120[2] = *(float *)(param_2 + 0x28);
    fStack_114 = *(float *)(param_2 + 0x2c);
    local_120[0] = 0.0;
    local_120[1] = 0.0;
    FUN_18004abd0(*(longlong *)(lVar24 + 0x1548),1,(longlong)local_120);
  }
  else {
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2ae4) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be2) = 1;
    FUN_180019d68(*(longlong *)(param_1 + 0x140),*(byte *)(*(longlong *)(param_1 + 0x140) + 0x32d8))
    ;
    FUN_18001a020(*(longlong *)(param_1 + 0x140),
                  (ulonglong)*(byte *)(*(longlong *)(param_1 + 0x140) + 0x32d8));
  }
  local_f0 = 0;
  local_e0 = 0;
  fStack_e4 = (float)*(uint *)(param_2 + 0x2c);
  local_e8 = (float)*(uint *)(param_2 + 0x28);
  local_dc = 0x3f800000;
  uVar13 = FUN_18004ac98(*(longlong *)(lVar24 + 0x1548),1,(longlong)&local_f0);
  uVar6 = *(uint *)(param_2 + 0x20);
  uVar7 = *(uint *)(param_2 + 0x28);
  if ((uVar7 != uVar6) || (*(int *)(param_2 + 0x2c) != *(int *)(param_2 + 0x24))) {
    bVar12 = FUN_180021708(uVar13,*(int *)(*(longlong *)(param_1 + 0x140) + 0x2c98),
                           *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2c94));
    uVar13 = (ulonglong)bVar12;
    if (bVar12) {
      puVar18 = &DAT_180064270;
      bVar12 = true;
      goto LAB_180025e40;
    }
  }
  puVar18 = &DAT_180064248;
  bVar12 = false;
LAB_180025e40:
  cVar9 = *(char *)(param_2 + 0x48);
  uVar10 = *(ushort *)
            (puVar18 +
            (ulonglong)
            ((uint)(cVar9 != '\0') | (uint)(*(char *)(param_2 + 0x95) != '\0') << 1 |
             (uint)param_3 << 2 | (uint)param_4 << 3) * 2);
  uVar14 = FUN_180022878(uVar13,*(uint *)(*(longlong *)(param_1 + 0x140) + 0x2984) & 0x7f);
  uVar14 = FUN_180022878(uVar14,*(int *)(extraout_x11 + 0x2988));
  lVar24 = param_1 + (longlong)extraout_w10 * 0x170 + 0x148;
  if (extraout_w10 == -1) {
    lVar24 = 0;
  }
  if (cVar9 == '\0') {
    lVar24 = param_2;
  }
  lVar1 = param_1 + (longlong)(int)uVar14 * 0x170 + 0x148;
  if ((int)uVar14 == -1) {
    lVar1 = 0;
  }
  lVar3 = param_2;
  if (cVar9 == '\0') {
    lVar3 = lVar1;
  }
  bVar11 = param_4 == 0;
  lVar1 = 0x140;
  if (bVar11) {
    lVar1 = 0x110;
  }
  lVar4 = 0x148;
  if (bVar11) {
    lVar4 = 0x118;
  }
  lVar5 = 0x158;
  if (bVar11) {
    lVar5 = 0x128;
  }
  if (lVar24 == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(ulonglong *)(lVar24 + 0xd8);
  }
  if (lVar3 == 0) {
    uVar25 = 0;
    uVar19 = 0;
    uVar16 = 0;
  }
  else {
    uVar19 = *(ulonglong *)(lVar3 + 0xf8);
    uVar16 = *(ulonglong *)(lVar3 + 0xd8);
    if (*(int *)(lVar3 + 0x108) == 0x2d) {
      uVar25 = 2;
    }
  }
  if (lVar24 == 0) {
    uVar21 = 0xffffffff;
  }
  else {
    uVar21 = *(uint *)(lVar24 + 0xec);
  }
  if (lVar3 == 0) {
    uVar20 = 0xffffffff;
    uVar17 = 0xffffffff;
  }
  else {
    uVar20 = *(uint *)(lVar3 + 0x104);
    uVar17 = *(uint *)(lVar3 + 0xec);
  }
  if (lVar24 == 0) {
    uVar15 = 0;
  }
  else {
    uVar15 = *(undefined4 *)(lVar24 + 0xf0);
  }
  if (lVar3 == 0) {
    uVar23 = 0;
    uVar22 = 0;
  }
  else {
    uVar23 = *(undefined4 *)(lVar3 + 0x108);
    uVar22 = *(undefined4 *)(lVar3 + 0xf0);
  }
  if (((lVar24 != 0) && (lVar3 != 0)) &&
     ((*(uint *)(lVar3 + 0x28) < *(uint *)(lVar24 + 0x28) ||
      (*(uint *)(lVar3 + 0x2c) < *(uint *)(lVar24 + 0x2c))))) {
    if (cVar9 == '\0') {
      uVar16 = 0;
      uVar17 = 0xffffffff;
      uVar19 = 0;
      uVar20 = 0xffffffff;
    }
    else {
      uVar13 = 0;
      uVar21 = *(int *)(lVar24 + 0xec) + 1;
    }
  }
  uVar8 = *(uint *)(param_2 + 0x24);
  if (bVar12) {
    fStack_f4 = -(0.49 / ((float)*(uint *)(param_2 + 0x2c) / (float)uVar8));
    local_f8 = -(0.49 / ((float)uVar7 / (float)uVar6));
  }
  else {
    fStack_f4 = 0.005;
    local_f8 = 0.005;
  }
  local_120[2] = (float)local_108;
  bVar12 = *(int *)(param_2 + 0x70) == 1;
  uVar6 = uStack_10c;
  if (bVar12) {
    uVar6 = uVar8 - uStack_10c;
  }
  local_120[1] = (float)uStack_10c;
  local_120[0] = (float)local_110;
  fStack_114 = (float)param_8;
  local_100 = (float)local_110 + local_f8;
  if (bVar12) {
    param_8 = uVar8 - param_8;
  }
  fStack_fc = (float)uVar6 + fStack_f4;
  local_f8 = local_120[2] + local_f8;
  fStack_f4 = (float)param_8 + fStack_f4;
  FUN_1800251f0(param_1,local_120,&local_100,
                *(undefined8 *)(param_1 + (ulonglong)uVar10 * 8 + 0x598),
                *(ulonglong *)(param_2 + lVar1),*(ulonglong *)(param_2 + lVar4),uVar13,uVar16,uVar19
                ,uVar15,uVar22,uVar23,*(undefined4 *)(param_2 + 0x30),*(uint *)(param_2 + lVar5),
                *(uint *)(param_2 + lVar5) + 1,uVar21,uVar17,uVar20,0,uVar25,param_9);
  FUN_18001a1b0(*(longlong *)(param_1 + 0x140));
  *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2ae4) = local_104;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be1) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be0) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be2) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be3) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x3171) = 1;
  return;
}

