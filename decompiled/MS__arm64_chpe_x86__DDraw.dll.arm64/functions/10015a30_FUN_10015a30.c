/*
 * FUN_10015a30 at 10015a30
 * undefined FUN_10015a30(void)
 * Address ranges: 10015a30-10015ddb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_10015a30(int param_1,ulonglong param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  uint extraout_w11;
  code *extraout_w11_00;
  int extraout_w13;
  int extraout_w14;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 local_80;
  int local_7c;
  uint local_78;
  int local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  uint local_4c;
  int local_48;
  undefined4 uStack_44;
  
  iVar7 = param_1 + -0x88;
  uVar4 = (uint)param_2;
  FUN_100788b0(*(int *)(param_1 + -0x48),param_2,iVar7);
  FUN_100139c0(iVar7,0);
  iVar6 = uVar4 + *(int *)(param_1 + -0x5c) * param_3;
  if (((*(int *)(param_1 + -0x14) == 0) ||
      (iVar10 = (*(code *)PTR_FUN_100c925c)(*(int *)(param_1 + -0x28) + iVar6 * 0x1c + 0xc),
      iVar10 == 0)) && (2 < *(int *)(param_1 + -0x54) - 3U)) {
    uVar1 = *(uint *)(param_6 + 8);
    uVar2 = *(uint *)(param_6 + 0xc);
    iVar10 = *(int *)(param_1 + -0x6c);
    bVar5 = *(byte *)(iVar10 + 0x100c17b0);
    uVar12 = (uint)*(byte *)(iVar10 + 0x100c1790);
    uVar3 = *(uint *)(&DAT_100c1620 + iVar10 * 4);
    uVar11 = FUN_10038860(iVar7,*(uint *)(param_1 + -0x74),param_2 & 0xffffffff);
    uVar13 = uVar11;
    if (uVar3 < 8) {
      if (uVar12 == 0) {
                    /* WARNING: Does not return */
        uVar8 = SoftwareBreakpoint(0xf004,0x10015b98);
        (*(code *)uVar8)();
      }
      uVar13 = 0;
      if (uVar12 != 0) {
        uVar13 = uVar11 / uVar12;
      }
    }
    uVar14 = (uint)bVar5;
    uVar11 = extraout_w11;
    if (extraout_w14 != 0) {
      uVar11 = extraout_w13 + 1;
      FUN_10015518(iVar7);
    }
    if (uVar11 < uVar2) {
      local_70 = 0;
      local_68 = 0;
      local_60 = uVar2;
      if (uVar1 == uVar13) {
        local_60 = uVar2 + 1;
      }
      uStack_5c = 1;
      local_6c = uVar11;
      local_64 = uVar13;
      if (uVar3 < 8) {
        local_6c = uVar14 * uVar11;
        local_60 = local_60 * uVar14;
        local_64 = uVar13 * uVar12;
      }
      FUN_10015518(iVar7);
      uVar11 = uVar2;
      if (uVar1 == uVar13) {
        uVar11 = uVar2 + 1;
      }
    }
    uVar13 = (uint)bVar5;
    if (uVar2 == uVar11) {
      local_48 = uVar2 + 1;
      local_58 = 0;
      uStack_44 = 1;
      local_50 = 0;
      local_54 = uVar11;
      local_4c = uVar1;
      if (uVar3 < 8) {
        local_54 = uVar14 * uVar11;
        local_48 = uVar13 + uVar2 * uVar13;
        local_4c = uVar12 * uVar1;
      }
      FUN_10015518(iVar7);
    }
    local_80 = 0;
    local_7c = *(int *)(param_6 + 4);
    if (uVar3 < 8) {
      local_7c = local_7c * uVar14;
    }
    local_78 = *(uint *)(param_1 + -0x74) >> (ulonglong)(uVar4 & 0x1f);
    if (local_78 == 0) {
      local_78 = 1;
    }
    uVar4 = *(uint *)(param_6 + 0xc);
    local_74 = uVar4 + 1;
    if (uVar3 < 8) {
      local_74 = uVar13 + uVar4 * uVar14;
    }
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_00)(iVar7,iVar6,&local_80);
    uVar9 = 1;
  }
  else {
    uVar9 = FUN_100152c8(iVar7,uVar4,param_3,param_4,param_5,param_6);
  }
  (*(code *)PTR_FUN_100c9100)(*(int *)(param_1 + -0x48) + 0x4a0);
  return uVar9;
}

