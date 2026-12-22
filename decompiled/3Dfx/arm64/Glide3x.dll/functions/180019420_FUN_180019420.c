/*
 * FUN_180019420 at 180019420
 * undefined __cdecl FUN_180019420(longlong * param_1, longlong * param_2, byte param_3, byte param_4, uint param_5, uint param_6, uint param_7, uint param_8, byte param_9)
 * Address ranges: 180019420-1800199e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180019420(longlong *param_1,longlong *param_2,byte param_3,byte param_4,uint param_5,
                  uint param_6,uint param_7,uint param_8,byte param_9)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  longlong lVar12;
  bool bVar13;
  bool bVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined *puVar27;
  uint uVar28;
  longlong lVar29;
  float local_120 [3];
  float fStack_114;
  uint local_110;
  uint uStack_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  undefined4 local_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  undefined8 local_e8;
  float local_e0;
  float fStack_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  int local_d0 [16];
  int local_90 [16];
  
  lVar29 = *(longlong *)(param_1[0x28] + 0x3340);
  local_110 = param_5;
  uStack_10c = param_6;
  local_108 = param_7;
  local_104 = param_8;
  bVar14 = FUN_18000da18(param_1[0x28]);
  *(bool *)(param_1[0x28] + 0x3458) = bVar14;
  *(undefined4 *)(param_1[0x28] + 0x2d38) = *(undefined4 *)((longlong)param_2 + 0x6c);
  *(float *)(param_1[0x28] + 0x2c90) = (float)*(uint *)(param_2 + 4);
  *(float *)(param_1[0x28] + 0x2c94) = (float)*(uint *)((longlong)param_2 + 0x24);
  *(undefined1 *)(param_1[0x28] + 0x32f0) = 1;
  local_fc = *(undefined4 *)(param_1[0x28] + 0x2b7c);
  uVar28 = 1;
  if (*(char *)((longlong)param_2 + 0x95) == '\0') {
    uVar17 = FUN_18000f930((longlong *)(lVar29 + 0x19b8),(int *)&DAT_1800649d0);
    *(undefined8 *)(param_1[0x28] + 0x33e0) = uVar17;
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
    piVar3 = local_d0;
    if ((char)param_2[9] == '\0') {
      piVar3 = local_90;
    }
    uVar17 = FUN_18000fbb8((longlong *)(lVar29 + 0x19a0),piVar3);
    *(undefined8 *)(param_1[0x28] + 0x33f8) = uVar17;
    uVar17 = FUN_18000f6f0((longlong *)(lVar29 + 0x19e8),(uint *)&DAT_180064960);
    *(undefined8 *)(param_1[0x28] + 0x33f0) = uVar17;
    *(undefined1 *)(param_1[0x28] + 0x345a) = 1;
    local_120[2] = (float)param_2[5];
    fStack_114 = *(float *)((longlong)param_2 + 0x2c);
    local_120[0] = 0.0;
    local_120[1] = 0.0;
    FUN_18004e200(*(longlong *)(lVar29 + 0x1548),1,(longlong)local_120);
  }
  else {
    *(undefined4 *)(param_1[0x28] + 0x2b7c) = 1;
    *(undefined1 *)(param_1[0x28] + 0x2c7a) = 1;
    FUN_18000e0e8(param_1[0x28],*(byte *)(param_1[0x28] + 0x3458));
    FUN_18000e3b8(param_1[0x28],(ulonglong)*(byte *)(param_1[0x28] + 0x3458));
  }
  local_e8 = 0;
  local_d8 = 0;
  fStack_dc = (float)*(uint *)((longlong)param_2 + 0x2c);
  local_e0 = (float)*(uint *)(param_2 + 5);
  local_d4 = 0x3f800000;
  uVar17 = FUN_18004e2c8(*(longlong *)(lVar29 + 0x1548),1,(longlong)&local_e8);
  if ((((int)param_2[5] == (int)param_2[4]) &&
      (*(int *)((longlong)param_2 + 0x2c) == *(int *)((longlong)param_2 + 0x24))) ||
     (bVar14 = FUN_180015828(uVar17,*(int *)(param_1[0x28] + 0x2d38),
                             *(undefined4 *)(param_1[0x28] + 0x2d34)), !bVar14)) {
    puVar27 = &DAT_180066660;
    bVar14 = false;
  }
  else {
    puVar27 = &DAT_180066688;
    bVar14 = true;
  }
  uVar15 = (uint)((char)param_2[9] != '\0') |
           (uint)(*(char *)((longlong)param_2 + 0x95) != '\0') << 1 | (uint)param_3 << 2 |
           (uint)param_4 << 3;
  if (*(char *)((longlong)param_2 + 0x97) != '\0') {
    uVar15 = (param_3 ^ 1) + 0x10;
  }
  local_100 = (uint)*(ushort *)(puVar27 + (ulonglong)uVar15 * 2);
  if (*(char *)((longlong)param_2 + 0x97) != '\0') {
    iVar7 = *(int *)((longlong)param_2 + 0x8c);
    iVar9 = *(int *)(param_1[0x28] + 0x77a0);
    lVar18 = (**(code **)(**(longlong **)(param_1[0x28] + 0x77a8) + 0x58))();
    lVar12 = param_2[0x12];
    iVar10 = *(int *)(param_1[0x28] + 0x77a0);
    lVar19 = (**(code **)(**(longlong **)(param_1[0x28] + 0x77a8) + 0x58))();
    FUN_18004db30(*(longlong *)(lVar29 + 0x1548),0xf,lVar18 + (ulonglong)(uint)(iVar7 * iVar9));
    FUN_18004db30(*(longlong *)(lVar29 + 0x1548),0x10,
                  lVar19 + (ulonglong)(uint)((int)lVar12 * iVar10));
    FUN_18004d2f0(*(ulonglong *)
                   (*(longlong *)(*(longlong *)(param_1[0x28] + 0x7798) + 0x3340) + 0x1548),
                  *(ulonglong *)(param_1[0x28] + 0x77a8),0,1,0x80);
  }
  uVar15 = FUN_180016998(param_1,*(uint *)(param_1[0x28] + 0x29fc) & 0x7f);
  uVar16 = FUN_180016998(param_1,*(int *)(param_1[0x28] + 0x2a00));
  cVar11 = (char)param_2[9];
  plVar4 = param_1 + (longlong)(int)uVar15 * 0x2e + 0x29;
  if (uVar15 == 0xffffffff) {
    plVar4 = (longlong *)0x0;
  }
  if (cVar11 == '\0') {
    plVar4 = param_2;
  }
  plVar5 = param_1 + (longlong)(int)uVar16 * 0x2e + 0x29;
  if (uVar16 == 0xffffffff) {
    plVar5 = (longlong *)0x0;
  }
  plVar6 = param_2;
  if (cVar11 == '\0') {
    plVar6 = plVar5;
  }
  bVar13 = param_4 == 0;
  lVar29 = 0x140;
  if (bVar13) {
    lVar29 = 0x110;
  }
  lVar12 = 0x148;
  if (bVar13) {
    lVar12 = 0x118;
  }
  lVar18 = 0x158;
  if (bVar13) {
    lVar18 = 0x128;
  }
  if (plVar4 == (longlong *)0x0) {
    uVar20 = 0;
  }
  else {
    uVar20 = plVar4[0x1b];
  }
  if (plVar6 == (longlong *)0x0) {
    uVar28 = 0;
    uVar23 = 0;
    uVar21 = 0;
  }
  else {
    uVar23 = plVar6[0x1f];
    uVar21 = plVar6[0x1b];
    if ((int)plVar6[0x21] == 0x2d) {
      uVar28 = 2;
    }
  }
  if (plVar4 == (longlong *)0x0) {
    uVar15 = 0xffffffff;
  }
  else {
    uVar15 = *(uint *)((longlong)plVar4 + 0xec);
  }
  if (plVar6 == (longlong *)0x0) {
    uVar16 = 0xffffffff;
    uVar22 = 0xffffffff;
  }
  else {
    uVar16 = *(uint *)((longlong)plVar6 + 0x104);
    uVar22 = *(uint *)((longlong)plVar6 + 0xec);
  }
  if (plVar4 == (longlong *)0x0) {
    uVar26 = 0;
  }
  else {
    uVar26 = (undefined4)plVar4[0x1e];
  }
  if (plVar6 == (longlong *)0x0) {
    uVar25 = 0;
    uVar24 = 0;
  }
  else {
    uVar25 = (undefined4)plVar6[0x21];
    uVar24 = (undefined4)plVar6[0x1e];
  }
  if (((plVar4 != (longlong *)0x0) && (plVar6 != (longlong *)0x0)) &&
     ((*(uint *)(plVar6 + 5) < *(uint *)(plVar4 + 5) ||
      (*(uint *)((longlong)plVar6 + 0x2c) < *(uint *)((longlong)plVar4 + 0x2c))))) {
    if (cVar11 == '\0') {
      uVar21 = 0;
      uVar22 = 0xffffffff;
      uVar23 = 0;
      uVar16 = 0xffffffff;
    }
    else {
      uVar20 = 0;
      uVar15 = *(int *)((longlong)plVar4 + 0xec) + 1;
    }
  }
  uVar8 = *(uint *)((longlong)param_2 + 0x24);
  if (bVar14) {
    fStack_ec = -(0.49 / ((float)*(uint *)((longlong)param_2 + 0x2c) / (float)uVar8));
    local_f0 = -(0.49 / ((float)*(uint *)(param_2 + 5) / (float)*(uint *)(param_2 + 4)));
  }
  else {
    fStack_ec = 0.005;
    local_f0 = 0.005;
  }
  bVar14 = (int)param_2[0xe] == 1;
  uVar1 = uStack_10c;
  if (bVar14) {
    uVar1 = uVar8 - uStack_10c;
  }
  local_120[2] = (float)local_108;
  local_120[1] = (float)uStack_10c;
  local_120[0] = (float)local_110;
  fStack_114 = (float)local_104;
  local_f8 = (float)local_110 + local_f0;
  uVar2 = local_104;
  if (bVar14) {
    uVar2 = uVar8 - local_104;
  }
  fStack_f4 = (float)uVar1 + fStack_ec;
  local_f0 = local_120[2] + local_f0;
  fStack_ec = (float)uVar2 + fStack_ec;
  FUN_1800189e8((longlong)param_1,local_120,&local_f8,param_1[(ulonglong)(ushort)local_100 + 0x16b],
                *(ulonglong *)((longlong)param_2 + lVar29),
                *(ulonglong *)((longlong)param_2 + lVar12),uVar20,uVar21,uVar23,uVar26,uVar24,uVar25
                ,(int)param_2[6],*(uint *)((longlong)param_2 + lVar18),
                *(uint *)((longlong)param_2 + lVar18) + 1,uVar15,uVar22,uVar16,0,uVar28,param_9);
  FUN_18000e550(param_1[0x28]);
  *(undefined4 *)(param_1[0x28] + 0x2b7c) = local_fc;
  *(undefined1 *)(param_1[0x28] + 0x2c79) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c78) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c7a) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c7b) = 1;
  *(undefined1 *)(param_1[0x28] + 0x32f1) = 1;
  return;
}

