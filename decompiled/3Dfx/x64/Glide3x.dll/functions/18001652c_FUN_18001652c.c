/*
 * FUN_18001652c at 18001652c
 * undefined __fastcall FUN_18001652c(longlong * param_1, longlong * param_2, byte param_3, byte param_4, uint param_5, uint param_6, uint param_7, uint param_8, byte param_9)
 * Address ranges: 18001652c-180016c3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001652c(longlong *param_1,longlong *param_2,byte param_3,byte param_4,uint param_5,
                  uint param_6,uint param_7,uint param_8,byte param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  bool bVar8;
  undefined2 uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined6 extraout_var;
  longlong lVar13;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  int *piVar17;
  longlong *plVar18;
  uint uVar19;
  longlong *plVar20;
  longlong *plVar21;
  longlong *plVar22;
  uint uVar23;
  char cVar24;
  undefined4 local_res8;
  undefined4 local_res10;
  undefined4 local_res20;
  ulonglong local_108;
  ulonglong local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined8 local_d0;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  ulonglong local_b8;
  int local_b0 [14];
  int local_78 [16];
  
  lVar6 = *(longlong *)(param_1[0x28] + 0x3340);
  bVar8 = FUN_18000bdf4(param_1[0x28]);
  cVar24 = '\x01';
  *(bool *)(param_1[0x28] + 0x3458) = bVar8;
  *(undefined4 *)(param_1[0x28] + 0x2d38) = *(undefined4 *)((longlong)param_2 + 0x6c);
  *(float *)(param_1[0x28] + 0x2c90) = (float)*(uint *)(param_2 + 4);
  *(float *)(param_1[0x28] + 0x2c94) = (float)*(uint *)((longlong)param_2 + 0x24);
  *(undefined1 *)(param_1[0x28] + 0x32f0) = 1;
  uVar1 = *(undefined4 *)(param_1[0x28] + 0x2b7c);
  if (*(char *)((longlong)param_2 + 0x95) == '\0') {
    uVar12 = FUN_18000d230((longlong *)(lVar6 + 0x19b8),(int *)&DAT_180061a70);
    local_b0[0] = 1;
    local_b0[2] = 8;
    local_b0[3] = 0;
    local_b0[4] = 0xffff;
    local_b0[5] = 3;
    *(undefined8 *)(param_1[0x28] + 0x33e0) = uVar12;
    local_b0[6] = 3;
    local_b0[7] = 3;
    local_b0[8] = 8;
    local_78[0xc] = 8;
    piVar17 = local_b0;
    if ((char)param_2[9] == '\0') {
      piVar17 = local_78;
    }
    local_b0[1] = 1;
    local_b0[9] = 3;
    local_b0[10] = 3;
    local_b0[0xb] = 3;
    local_b0[0xc] = 8;
    local_78[0] = 0;
    local_78[1] = 0;
    local_78[2] = 8;
    local_78[3] = 0;
    local_78[4] = 0xffff;
    local_78[5] = 3;
    local_78[6] = 3;
    local_78[7] = 3;
    local_78[8] = 8;
    local_78[9] = 3;
    local_78[10] = 3;
    local_78[0xb] = 3;
    uVar12 = FUN_18000d4e4((longlong *)(lVar6 + 0x19a0),piVar17);
    *(undefined8 *)(param_1[0x28] + 0x33f8) = uVar12;
    uVar12 = FUN_18000d3f4((longlong *)(lVar6 + 0x19e8),(uint *)&DAT_180061a00);
    *(undefined8 *)(param_1[0x28] + 0x33f0) = uVar12;
    *(undefined1 *)(param_1[0x28] + 0x345a) = 1;
    local_f8 = (undefined4)param_2[5];
    local_f4 = *(undefined4 *)((longlong)param_2 + 0x2c);
    local_100 = 0;
    FUN_180049a18(*(longlong *)(lVar6 + 0x1548),1,(longlong)&local_100);
  }
  else {
    *(undefined4 *)(param_1[0x28] + 0x2b7c) = 1;
    *(undefined1 *)(param_1[0x28] + 0x2c7a) = 1;
    FUN_18000c788(param_1[0x28],*(char *)(param_1[0x28] + 0x3458));
    FUN_18000caa0(param_1[0x28],*(char *)(param_1[0x28] + 0x3458));
  }
  local_d0 = 0;
  local_c0 = 0;
  local_bc = 0x3f800000;
  local_c8 = (float)*(uint *)(param_2 + 5);
  local_c4 = (float)*(uint *)((longlong)param_2 + 0x2c);
  lVar16 = *(longlong *)(lVar6 + 0x1548);
  FUN_180049acc(lVar16,1,(longlong)&local_d0);
  if ((((int)param_2[5] == (int)param_2[4]) &&
      (*(int *)((longlong)param_2 + 0x2c) == *(int *)((longlong)param_2 + 0x24))) ||
     (bVar8 = FUN_180012c70(lVar16,*(int *)(param_1[0x28] + 0x2d38),*(int *)(param_1[0x28] + 0x2d34)
                           ), !bVar8)) {
    cVar24 = '\0';
  }
  uVar9 = FUN_180012cd8(lVar16,(longlong)param_2,param_3,cVar24,param_4);
  if (*(char *)((longlong)param_2 + 0x97) != '\0') {
    iVar2 = *(int *)((longlong)param_2 + 0x8c);
    iVar3 = *(int *)(param_1[0x28] + 0x77a0);
    lVar13 = (**(code **)(**(longlong **)(param_1[0x28] + 0x77a8) + 0x58))();
    lVar16 = param_2[0x12];
    iVar4 = *(int *)(param_1[0x28] + 0x77a0);
    lVar14 = (**(code **)(**(longlong **)(param_1[0x28] + 0x77a8) + 0x58))();
    FUN_180049478(*(longlong *)(lVar6 + 0x1548),0xf,(ulonglong)(uint)(iVar2 * iVar3) + lVar13);
    FUN_180049478(*(longlong *)(lVar6 + 0x1548),0x10,(ulonglong)(uint)((int)lVar16 * iVar4) + lVar14
                 );
    FUN_180048ce0(*(longlong *)
                   (*(longlong *)(*(longlong *)(param_1[0x28] + 0x7798) + 0x3340) + 0x1548),
                  *(ulonglong *)(param_1[0x28] + 0x77a8),0,1,0x80);
  }
  uVar10 = FUN_180013d7c(param_1,*(uint *)(param_1[0x28] + 0x29fc) & 0x7f);
  uVar11 = FUN_180013d7c(param_1,*(int *)(param_1[0x28] + 0x2a00));
  plVar22 = (longlong *)0x0;
  uVar19 = 0;
  plVar18 = plVar22;
  if (uVar10 != 0xffffffff) {
    plVar18 = param_1 + (longlong)(int)uVar10 * 0x2e + 0x29;
  }
  plVar20 = param_2;
  if ((char)param_2[9] != '\0') {
    plVar20 = plVar18;
  }
  plVar18 = plVar22;
  if (uVar11 != 0xffffffff) {
    plVar18 = param_1 + (longlong)(int)uVar11 * 0x2e + 0x29;
  }
  if ((char)param_2[9] != '\0') {
    plVar18 = param_2;
  }
  local_100 = *(ulonglong *)((ulonglong)(-(uint)(param_4 != 0) & 0x30) + 0x110 + (longlong)param_2);
  local_b8 = *(ulonglong *)((ulonglong)(-(uint)(param_4 != 0) & 0x30) + 0x118 + (longlong)param_2);
  uVar10 = *(uint *)((ulonglong)(-(uint)(param_4 != 0) & 0x30) + 0x128 + (longlong)param_2);
  if (plVar20 == (longlong *)0x0) {
    local_108 = 0;
  }
  else {
    local_108 = plVar20[0x1b];
  }
  plVar21 = plVar22;
  if (plVar18 != (longlong *)0x0) {
    plVar22 = (longlong *)plVar18[0x1f];
    uVar19 = ((int)plVar18[0x21] == 0x2d) + 1;
    plVar21 = (longlong *)plVar18[0x1b];
  }
  if (plVar20 == (longlong *)0x0) {
    uVar11 = 0xffffffff;
  }
  else {
    uVar11 = *(uint *)((longlong)plVar20 + 0xec);
  }
  if (plVar18 == (longlong *)0x0) {
    uVar23 = 0xffffffff;
    uVar15 = 0xffffffff;
  }
  else {
    uVar23 = *(uint *)((longlong)plVar18 + 0x104);
    uVar15 = *(uint *)((longlong)plVar18 + 0xec);
  }
  if (plVar20 == (longlong *)0x0) {
    local_res10 = 0;
  }
  else {
    local_res10 = (undefined4)plVar20[0x1e];
  }
  if (plVar18 == (longlong *)0x0) {
    local_res20 = 0;
    local_res8 = 0;
  }
  else {
    local_res20 = (undefined4)plVar18[0x21];
    local_res8 = (undefined4)plVar18[0x1e];
  }
  if (((plVar20 != (longlong *)0x0) && (plVar18 != (longlong *)0x0)) &&
     ((*(uint *)(plVar18 + 5) < *(uint *)(plVar20 + 5) ||
      (*(uint *)((longlong)plVar18 + 0x2c) < *(uint *)((longlong)plVar20 + 0x2c))))) {
    if ((char)param_2[9] == '\0') {
      uVar23 = 0xffffffff;
      plVar21 = (longlong *)0x0;
      uVar15 = 0xffffffff;
      plVar22 = (longlong *)0x0;
    }
    else {
      uVar11 = *(int *)((longlong)plVar20 + 0xec) + 1;
      local_108 = 0;
    }
  }
  uVar5 = *(uint *)((longlong)param_2 + 0x24);
  if (cVar24 == '\0') {
    local_e4 = 0.005;
    local_e8 = 0.005;
  }
  else {
    local_e4 = -(0.49 / ((float)*(uint *)((longlong)param_2 + 0x2c) / (float)uVar5));
    local_e8 = -(0.49 / ((float)*(uint *)(param_2 + 5) / (float)*(uint *)(param_2 + 4)));
  }
  local_dc = (float)param_6;
  local_e0 = (float)param_5;
  local_d8 = (float)param_7;
  uVar7 = uVar5 - param_6;
  if ((int)param_2[0xe] != 1) {
    uVar7 = param_6;
  }
  local_f0 = local_e0 + local_e8;
  local_d4 = (float)param_8;
  uVar5 = uVar5 - param_8;
  if ((int)param_2[0xe] != 1) {
    uVar5 = param_8;
  }
  local_e8 = local_d8 + local_e8;
  local_ec = (float)uVar7 + local_e4;
  local_e4 = (float)uVar5 + local_e4;
  FUN_18001593c((longlong)param_1,&local_e0,&local_f0,
                param_1[(CONCAT62(extraout_var,uVar9) & 0xffffffff) + 0x16b],local_100,local_b8,
                local_108,(ulonglong)plVar21,(ulonglong)plVar22,local_res10,local_res8,local_res20,
                (int)param_2[6],uVar10,uVar10 + 1,uVar11,uVar15,uVar23,0,uVar19,param_9);
  FUN_18000ccf8(param_1[0x28]);
  *(undefined4 *)(param_1[0x28] + 0x2b7c) = uVar1;
  *(undefined1 *)(param_1[0x28] + 0x2c79) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c78) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c7a) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c7b) = 1;
  *(undefined1 *)(param_1[0x28] + 0x32f1) = 1;
  return;
}

