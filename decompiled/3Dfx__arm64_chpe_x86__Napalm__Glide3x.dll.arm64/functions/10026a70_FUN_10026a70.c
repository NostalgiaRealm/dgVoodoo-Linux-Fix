/*
 * FUN_10026a70 at 10026a70
 * undefined FUN_10026a70(void)
 * Address ranges: 10026a70-10027163
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10026a70(int param_1,int param_2,ulonglong param_3,byte param_4)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  bool bVar12;
  bool bVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  int iVar16;
  int extraout_var;
  undefined8 uVar17;
  int extraout_var_00;
  int iVar18;
  code *extraout_w11;
  int iVar19;
  undefined4 local_e4;
  undefined4 *local_e0;
  uint local_dc;
  uint uStack_d8;
  char *local_d4;
  int local_d0;
  undefined8 local_c8;
  float local_c0;
  float fStack_bc;
  uint local_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  uint local_98;
  undefined4 uStack_94;
  ulonglong local_90;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  undefined8 local_78;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  iVar6 = param_1 + param_2 * 0x120;
  local_d0 = iVar6 + 0x140;
  if ((param_3 & 1) != 0) {
    puVar1 = (uint *)(iVar6 + 0x164);
    puVar2 = (uint *)(iVar6 + 0x160);
    uStack_d8 = *puVar1;
    piVar3 = (int *)(param_1 + 0x138);
    local_dc = *puVar2;
    iVar16 = *(int *)(*piVar3 + 0x3688);
    uVar14 = FUN_10013f10(*piVar3);
    *(undefined1 *)(*piVar3 + 0x3734) = uVar14;
    cVar11 = *(char *)(iVar6 + 0x1bc);
    if ((((cVar11 == '\0') ||
         (*(char *)(*(int *)(*piVar3 + 0x3680) + *(int *)(*piVar3 + 0x3684) * 0x18 + 0x531) == '\0')
         ) || (*(char *)(iVar6 + 0x188) == '\0')) || (bVar12 = true, *(int *)(iVar6 + 0x210) == -1))
    {
      bVar12 = false;
    }
    local_d4 = (char *)(iVar6 + 0x188);
    iVar18 = 0x148;
    if (cVar11 != '\0') {
      iVar18 = 0x14c;
    }
    *(undefined4 *)(*piVar3 + 0x2e64) = *(undefined4 *)(iVar18 + iVar6);
    local_b0 = 0;
    puVar7 = (undefined4 *)(iVar16 + 0x1344);
    local_a8 = CONCAT44((float)*puVar1,(float)*puVar2);
    local_a0 = 0x3f80000000000000;
    local_e0 = puVar7;
    FUN_10072110(*puVar7,1,&local_b0);
    uStack_70 = *puVar2;
    local_78 = 0;
    uStack_6c = *puVar1;
    FUN_10072000(*puVar7,1,&local_78);
    *(float *)(*piVar3 + 0x2dc0) = (float)*puVar2;
    *(float *)(*piVar3 + 0x2dc4) = (float)*puVar1;
    uVar15 = FUN_10015b80(iVar16 + 0x1640,&DAT_100a9f80);
    *(undefined4 *)(*piVar3 + 0x36d8) = uVar15;
    uVar15 = FUN_10015eb8(iVar16 + 0x1630,&DAT_100a9e80);
    *(undefined4 *)(*piVar3 + 0x36e4) = uVar15;
    uVar15 = FUN_100158a0(iVar16 + 0x1660,&DAT_100a9ee0);
    *(undefined4 *)(*piVar3 + 0x36e0) = uVar15;
    *(undefined1 *)(*piVar3 + 0x3736) = 1;
    piVar4 = (int *)(iVar6 + 0x1fc);
    piVar5 = (int *)(iVar6 + 0x1f8);
    if (*piVar5 != *piVar4) {
      FUN_10070918(*puVar7,*piVar4,0,0,0x1000);
      FUN_10070918(*puVar7,*piVar5,0,0,0x2000);
      FUN_10072260(*puVar7,*piVar4,0,*piVar5,0,*(undefined4 *)(iVar6 + 0x144));
    }
    uVar10 = *puVar1;
    local_c8 = 0;
    local_80 = (float)*(uint *)(iVar6 + 0x168) / (float)*puVar2;
    local_c0 = (float)local_dc;
    bVar13 = *(int *)(iVar6 + 0x1a0) == 1;
    uVar8 = 0;
    if (bVar13) {
      uVar8 = uVar10;
    }
    fStack_7c = (float)*(uint *)(iVar6 + 0x16c) / (float)uVar10;
    fStack_bc = (float)uStack_d8;
    local_88 = local_80 * 0.0;
    uVar9 = uStack_d8;
    if (bVar13) {
      uVar9 = uVar10 - uStack_d8;
    }
    fStack_84 = (float)uVar8 * fStack_7c;
    local_80 = local_c0 * local_80;
    fStack_7c = (float)uVar9 * fStack_7c;
    iVar16 = 0x23c;
    if (cVar11 == '\0') {
      iVar16 = 0x21c;
    }
    if (bVar12) {
      uVar15 = *(undefined4 *)(iVar6 + 0x20c);
    }
    else {
      uVar15 = 0;
    }
    iVar18 = param_1;
    if (*local_d4 != '\0') {
      iVar18 = 0x5c;
      if (!bVar12) {
        iVar18 = 4;
      }
      iVar18 = iVar18 + param_1;
    }
    iVar19 = 0x240;
    if (cVar11 == '\0') {
      iVar19 = 0x220;
    }
    FUN_10023250(param_1,&local_c8,&local_88,*(undefined4 *)(iVar18 + 0x920),*piVar4,uVar15,
                 *(undefined4 *)(iVar16 + iVar6),*(undefined4 *)(iVar19 + iVar6),0);
    FUN_10070880(*(int *)(*(int *)(*piVar3 + 0x3688) + 0x1344) + 4,0);
    *(undefined1 *)(*piVar3 + 0x2da9) = 1;
    *(undefined1 *)(*piVar3 + 0x2da8) = 1;
    *(undefined1 *)(*piVar3 + 0x2daa) = 1;
    *(undefined1 *)(*piVar3 + 0x2dab) = 1;
    *(undefined1 *)(*piVar3 + 0x3651) = 1;
    local_b8 = *puVar1;
    uVar8 = *puVar2;
    FUN_100292b0(0,0,*puVar2,local_b8,0,param_4);
    fStack_bc = (float)uVar8;
    local_c0 = 0.0;
    local_c8 = 0;
    local_a8 = 0;
    uStack_b4 = 1;
    uStack_58 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    iVar16 = iVar6 + (uint)param_4 * 0x20;
    local_60 = 0;
    *(int *)(iVar6 + 0x184) =
         *(int *)(iVar6 + 0x184) + ((uint)(extraout_var_00 - extraout_var) >> 4);
    puVar7 = (undefined4 *)(iVar16 + 0x224);
    local_b0 = CONCAT44(1,*puVar7);
    _local_98 = CONCAT44(1,local_b8);
    local_a0 = CONCAT44(fStack_bc,*(undefined4 *)(iVar16 + 0x234));
    local_90 = (ulonglong)*(uint *)(iVar16 + 0x238);
    uStack_68 = *(undefined4 *)(iVar16 + 0x21c);
    uStack_64 = 0;
    FUN_10070918(*(undefined4 *)(*(int *)(*piVar3 + 0x3688) + 0x1344),uStack_68,0,0,0x800);
    FUN_10070918(*(undefined4 *)(*(int *)(*piVar3 + 0x3688) + 0x1344),*puVar7,0,1,0x400);
    FUN_10072420(*(undefined4 *)(*(int *)(*piVar3 + 0x3688) + 0x1344),&local_b0,0,local_c8._4_4_,0,
                 &uStack_68,&local_c8);
    FUN_10070918(*(undefined4 *)(*(int *)(*piVar3 + 0x3688) + 0x1344),*puVar7,0,1,0);
    uVar17 = FUN_10070a40(*(undefined4 *)(*(int *)(*piVar3 + 0x3688) + 0x1344));
    *(undefined8 *)(iVar6 + 0x1f0) = uVar17;
  }
  FUN_100246c0(param_1,local_d0,param_4);
  local_e4 = 0;
  uVar15 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar16 = (*extraout_w11)(uVar15,0,0,&local_e4);
  if (-1 < iVar16) {
    *(undefined4 *)(iVar6 + 0x1ac) = local_e4;
    *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar6 + (uint)param_4 * 0x20 + 0x238);
  }
  return -1 < iVar16;
}

