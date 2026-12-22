/*
 * FUN_10036b40 at 10036b40
 * undefined FUN_10036b40(void)
 * Address ranges: 10036b40-1003718b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10036b40(int param_1,int param_2,ulonglong param_3,byte param_4)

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
  bool bVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  int iVar14;
  int extraout_var;
  undefined8 uVar15;
  int extraout_var_00;
  int iVar16;
  int iVar17;
  code *extraout_w11;
  undefined4 local_e8;
  int *local_e4;
  uint local_e0;
  uint uStack_dc;
  uint local_d8;
  int *local_d4;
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
    uStack_dc = *puVar1;
    piVar3 = (int *)(param_1 + 0x138);
    local_e0 = *puVar2;
    iVar16 = *(int *)(*piVar3 + 0x3188);
    local_d4 = piVar3;
    uVar12 = FUN_10022710(*piVar3);
    puVar7 = (undefined4 *)(iVar16 + 0x1344);
    *(undefined1 *)(*piVar3 + 0x3234) = uVar12;
    local_d8 = (uint)*(byte *)(iVar6 + 0x1bc);
    iVar14 = 0x148;
    if (local_d8 != 0) {
      iVar14 = 0x14c;
    }
    *(undefined4 *)(*piVar3 + 0x2c74) = *(undefined4 *)(iVar14 + iVar6);
    local_b0 = 0;
    local_a8 = CONCAT44((float)*puVar1,(float)*puVar2);
    local_a0 = 0x3f80000000000000;
    FUN_10067ad0(*puVar7,1,&local_b0);
    uStack_70 = *puVar2;
    local_78 = 0;
    uStack_6c = *puVar1;
    FUN_100679c0(*puVar7,1,&local_78);
    *(float *)(*piVar3 + 0x2bd0) = (float)*puVar2;
    *(float *)(*piVar3 + 0x2bd4) = (float)*puVar1;
    uVar13 = FUN_100252d0(iVar16 + 0x1640,&DAT_1009fc10);
    *(undefined4 *)(*piVar3 + 0x31d8) = uVar13;
    uVar13 = FUN_10025608(iVar16 + 0x1630,&DAT_1009fb18);
    *(undefined4 *)(*piVar3 + 0x31e4) = uVar13;
    uVar13 = FUN_10024ff0(iVar16 + 0x1660,&DAT_1009fb70);
    piVar4 = (int *)(iVar6 + 0x1fc);
    *(undefined4 *)(*piVar3 + 0x31e0) = uVar13;
    piVar5 = (int *)(iVar6 + 0x1f8);
    *(undefined1 *)(*piVar3 + 0x3236) = 1;
    local_e4 = piVar4;
    if (*piVar5 != *piVar4) {
      FUN_100662d8(*puVar7,*piVar4,0,0,0x1000);
      FUN_100662d8(*puVar7,*piVar5,0,0,0x2000);
      FUN_10067c20(*puVar7,*piVar4,0,*piVar5,0,*(undefined4 *)(iVar6 + 0x144));
    }
    local_c8 = 0;
    uVar10 = *puVar1;
    local_80 = (float)*(uint *)(iVar6 + 0x168) / (float)*puVar2;
    local_c0 = (float)local_e0;
    bVar11 = *(int *)(iVar6 + 0x1a0) == 1;
    uVar8 = 0;
    if (bVar11) {
      uVar8 = uVar10;
    }
    fStack_7c = (float)*(uint *)(iVar6 + 0x16c) / (float)uVar10;
    fStack_bc = (float)uStack_dc;
    local_88 = local_80 * 0.0;
    uVar9 = uStack_dc;
    if (bVar11) {
      uVar9 = uVar10 - uStack_dc;
    }
    fStack_84 = (float)uVar8 * fStack_7c;
    local_80 = local_c0 * local_80;
    fStack_7c = (float)uVar9 * fStack_7c;
    iVar14 = 0x240;
    if (local_d8 == 0) {
      iVar14 = 0x220;
    }
    iVar16 = 0x23c;
    if (local_d8 == 0) {
      iVar16 = 0x21c;
    }
    iVar17 = 0x4a0;
    if (*(char *)(iVar6 + 0x188) != '\0') {
      iVar17 = 0x4a4;
    }
    FUN_10033660(param_1,&local_c8,&local_88,*(undefined4 *)(param_1 + iVar17),*local_e4,0,
                 *(undefined4 *)(iVar16 + iVar6),*(undefined4 *)(iVar14 + iVar6),0);
    piVar3 = local_d4;
    FUN_10066240(*(int *)(*(int *)(*local_d4 + 0x3188) + 0x1344) + 4,0);
    *(undefined1 *)(*piVar3 + 0x2bc1) = 1;
    *(undefined1 *)(*piVar3 + 0x2bc0) = 1;
    *(undefined1 *)(*piVar3 + 0x2bc2) = 1;
    *(undefined1 *)(*piVar3 + 0x2bc3) = 1;
    *(undefined1 *)(*piVar3 + 0x3151) = 1;
    local_b8 = *puVar1;
    uVar8 = *puVar2;
    FUN_100392d0(0,0,*puVar2,local_b8,0,param_4);
    fStack_bc = (float)uVar8;
    local_c8 = 0;
    local_c0 = 0.0;
    local_a8 = 0;
    uStack_b4 = 1;
    iVar14 = iVar6 + (uint)param_4 * 0x20;
    *(int *)(iVar6 + 0x184) =
         *(int *)(iVar6 + 0x184) + ((uint)(extraout_var_00 - extraout_var) >> 4);
    puVar7 = (undefined4 *)(iVar14 + 0x224);
    local_b0 = CONCAT44(1,*puVar7);
    _local_98 = CONCAT44(1,local_b8);
    local_a0 = CONCAT44(fStack_bc,*(undefined4 *)(iVar14 + 0x234));
    local_90 = (ulonglong)*(uint *)(iVar14 + 0x238);
    uStack_68 = *(undefined4 *)(iVar14 + 0x21c);
    uStack_58 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_64 = 0;
    local_60 = 0;
    FUN_100662d8(*(undefined4 *)(*(int *)(*piVar3 + 0x3188) + 0x1344),uStack_68,0,0,0x800);
    FUN_100662d8(*(undefined4 *)(*(int *)(*piVar3 + 0x3188) + 0x1344),*puVar7,0,1,0x400);
    FUN_10067de0(*(undefined4 *)(*(int *)(*piVar3 + 0x3188) + 0x1344),&local_b0,0,local_c8._4_4_,0,
                 &uStack_68,&local_c8);
    FUN_100662d8(*(undefined4 *)(*(int *)(*piVar3 + 0x3188) + 0x1344),*puVar7,0,1,0);
    uVar15 = FUN_10066400(*(undefined4 *)(*(int *)(*piVar3 + 0x3188) + 0x1344));
    *(undefined8 *)(iVar6 + 0x1f0) = uVar15;
  }
  FUN_100348a8(param_1,local_d0,param_4);
  local_e8 = 0;
  uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar14 = (*extraout_w11)(uVar13,0,0,&local_e8);
  if (-1 < iVar14) {
    *(undefined4 *)(iVar6 + 0x1ac) = local_e8;
    *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar6 + (uint)param_4 * 0x20 + 0x238);
  }
  return -1 < iVar14;
}

