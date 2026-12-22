/*
 * FUN_18006db88 at 18006db88
 * undefined FUN_18006db88(void)
 * Address ranges: 18006db88-18006e36f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18006db88(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined8 extraout_x1;
  undefined1 auVar13 [16];
  undefined4 uVar15;
  undefined8 uVar14;
  undefined8 in_stack_ffffffffffffff58;
  undefined8 uVar16;
  undefined8 in_stack_ffffffffffffff60;
  undefined8 uVar17;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar18;
  undefined8 in_stack_ffffffffffffff70;
  undefined4 uVar20;
  undefined8 uVar19;
  uint local_70;
  float local_68;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  uVar20 = (undefined4)((ulonglong)in_stack_ffffffffffffff70 >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff60 >> 0x20);
  uVar2 = *(uint *)(param_4 + 0x4ac);
  auVar13 = FUN_1800eff78(param_4 + 0x20,1,1);
  uVar12 = auVar13._0_8_;
  uVar3 = FUN_1800eff78(param_4 + 0x20,auVar13._8_8_,1);
  if (uVar2 == 0) {
    local_70 = 0;
    uVar4 = FUN_1800eff78(param_4 + 0x20,extraout_x1,1);
    uVar5 = FUN_1800eff78(param_4 + 0x20,1,1);
    uVar11 = uVar4;
  }
  else {
    uVar5 = (uVar2 & 0xc0000) + 0x40000 | uVar2 & 0xff83ffff | 0x100000;
    uVar4 = uVar2 & 0xff800000 | uVar2 & 0xfffff | 0x100000;
    local_70 = FUN_1800eff78(param_4 + 0x20,extraout_x1,1);
    uVar15 = 0;
    FUN_1800f1318(param_4 + 0x20,param_2,0x2a,uVar12 & 0xffffffff,1);
    uVar9 = 0;
    uVar10 = 0;
    FUN_1800f1318(param_4 + 0x20,param_2,0x29,uVar12 & 0xffffffff,1,*(undefined4 *)(param_4 + 0x498)
                  ,0,1,CONCAT44(uVar15,auVar13._0_4_) | 0x10000000,0,0);
    uVar11 = local_70;
  }
  uVar15 = 0;
  FUN_1800f1318(param_4 + 0x20,param_2,0x36,uVar11,1,*(undefined4 *)(param_4 + 0x498),0,0,0);
  uVar11 = (uint)*(undefined8 *)(param_4 + 0x520) >> 0xc & 0xf;
  local_68 = (float)uVar11;
  if ((*(uint *)(param_4 + 0x4a4) & 0x3f00) == 0) {
    local_68 = 0.0;
    uVar6 = FUN_1800eff78(param_4 + 0x20,1,1);
    *(undefined4 *)(param_4 + 0x4a8) = uVar6;
    uVar15 = 0;
    FUN_1800f1318(param_4 + 0x20,param_2,0x56,uVar6,1,*(undefined4 *)(param_4 + 0x4a4),0,0,0);
    uVar11 = 0;
  }
  uVar7 = FUN_1800eff78(param_4 + 0x20,1,1);
  uVar6 = *(undefined4 *)(param_4 + 0x498);
  uVar8 = *(uint *)(param_4 + 0x4a4) & 0x3f00;
  lVar1 = param_4 + 0x20;
  if (uVar2 == 0) {
    if (uVar8 == 0) {
      uVar14 = CONCAT44(uVar9,2);
      FUN_1800f1318(lVar1,param_2,0x23,uVar7,1,*(uint *)(param_4 + 0x4a4),0,uVar6,
                    CONCAT44(uVar15,0xe4),uVar14,CONCAT44(uVar10,uVar6),CONCAT44(uVar18,0xe4),
                    CONCAT44(uVar20,1),0);
      uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    else {
      FUN_1800f1318(lVar1,param_2,0x36,uVar7,1,uVar6,0,uVar11 << 1 | 1,0);
    }
  }
  else if (uVar8 == 0) {
    uVar14 = CONCAT44(uVar9,0xfffffffe);
    FUN_1800f1318(lVar1,param_2,0x23,uVar7,1,*(undefined4 *)(param_4 + 0x4ac),0,uVar6,0,uVar14,
                  CONCAT44(uVar10,uVar6),0,CONCAT44(uVar20,1),0);
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),2);
    FUN_1800f1318(param_4 + 0x20,param_2,0x23,uVar7,1,*(undefined4 *)(param_4 + 0x4a4),0,
                  *(undefined4 *)(param_4 + 0x498),0,uVar14,uVar7,0,0);
    uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  }
  else {
    uVar14 = CONCAT44(uVar9,0xfffffffe);
    FUN_1800f1318(lVar1,param_2,0x23,uVar7,1,*(undefined4 *)(param_4 + 0x4ac),0,uVar6,0,uVar14,
                  CONCAT44(uVar10,uVar6),0,CONCAT44(uVar20,uVar11 << 1) | 1,0);
    uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  }
  FUN_1800f1318(param_4 + 0x20,param_2,0x36,uVar3,1,*(undefined4 *)(param_4 + 0x498),0,0,0);
  FUN_1800f1318(param_4 + 0x20,param_2,0x30,0);
  uVar8 = FUN_1800eff78(param_4 + 0x20,1,0);
  uVar17 = 0;
  uVar14 = CONCAT44(uVar9,uVar11);
  FUN_1800f1318(param_4 + 0x20,param_2,0x4f,uVar8,1,uVar4,0,*(undefined4 *)(param_4 + 0x4a4),0,
                uVar14,0);
  FUN_1800f1318(param_4 + 0x20,param_2,3,0xffffffff,uVar8 | 0x10000000,0,0);
  if (uVar2 == 0) {
    FUN_1800f1318(param_4 + 0x20,param_2,0x36,uVar12 & 0xffffffff,1,*(undefined4 *)(param_4 + 0x498)
                  ,0,1,0,uVar14,uVar17);
    FUN_1800f1318(param_4 + 0x20,param_2,0x36,uVar5,1,*(undefined4 *)(param_4 + 0x498),0,0,0);
  }
  uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar9 = FUN_1800eff78(param_4 + 0x20,1,1);
  uVar15 = 0;
  uVar18 = 0;
  FUN_1800f1318(param_4 + 0x20,param_2,0x2a,uVar9,1,uVar7,0,*(undefined4 *)(param_4 + 0x498),0,
                CONCAT44(uVar10,1),0);
  uVar10 = FUN_1800eff78(param_4 + 0x20,2,1);
  uVar17 = 0;
  uVar19 = 0;
  uVar20 = 0;
  FUN_1800f1318(param_4 + 0x20,param_2,0x1e,uVar10,3,uVar4,0,*(undefined4 *)(param_4 + 0x49c),
                CONCAT44(uVar18,0x1e4),0,CONCAT44(uVar15,1),0,0,0);
  FUN_1800f1318(param_4 + 0x20,param_2,0x56,uVar10,3,uVar10,0x154,0);
  FUN_1800f1318(param_4 + 0x20,param_2,0xe,uVar10,3,uVar10,0x154,*(undefined4 *)(param_4 + 0x4a8),0,
                CONCAT44(uVar20,local_68),0);
  FUN_1800f1318(param_4 + 0x20,param_2,0x30,0);
  uVar11 = FUN_1800eff78(param_4 + 0x20,1,0);
  uVar18 = 0;
  uVar20 = 0;
  FUN_1800f1318(param_4 + 0x20,param_2,0x4f,uVar11,1,uVar5,0,uVar7,0,0);
  FUN_1800f1318(param_4 + 0x20,param_2,3,0xffffffff,uVar11 | 0x10000000,0,0);
  uVar14 = CONCAT44(uVar18,uVar3);
  FUN_18006e378(param_1,param_2,param_3,param_4,uVar10,uVar9,uVar5,uVar12 & 0xffffffff,uVar14);
  uVar18 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if (uVar2 != 0) {
    uVar11 = FUN_1800eff78(param_4 + 0x20,1,0);
    uVar15 = 0;
    FUN_1800f1318(param_4 + 0x20,param_2,0x1e,local_70,1,local_70,0,*(undefined4 *)(param_4 + 0x498)
                  ,CONCAT44(uVar18,0xe4),CONCAT44(uVar20,1),0);
    uVar18 = 0;
    FUN_1800f1318(param_4 + 0x20,param_2,0x50,uVar11,1,local_70,0,*(undefined4 *)(param_4 + 0x4ac),
                  0xaa,0);
    uVar17 = 0;
    uVar19 = 0;
    uVar14 = CONCAT44(uVar18,0xffffff00);
    uVar18 = 0;
    FUN_1800f1318(param_4 + 0x20,param_2,0x37,uVar4,1,uVar11,0,*(undefined4 *)(param_4 + 0x498),0,
                  uVar14,CONCAT44(uVar15,uVar4),0,0);
    uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
    FUN_1800f1318(param_4 + 0x20,param_2,0x40003,0xffffffff,uVar11 | 0x10000000,0,0);
  }
  uVar16 = CONCAT44(uVar20,1);
  uVar14 = CONCAT44(uVar18,0xe4);
  FUN_1800f1318(param_4 + 0x20,param_2,0x1e,uVar5,1,uVar5,0,*(undefined4 *)(param_4 + 0x498),uVar14,
                uVar16,0,uVar17,uVar19);
  uVar18 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
  FUN_1800f1318(param_4 + 0x20,param_2,0x16,0);
  uVar17 = CONCAT44(uVar20,0xfffffffe);
  uVar14 = CONCAT44(uVar18,0xe4);
  FUN_1800f1318(param_4 + 0x20,param_2,0x1e,uVar7,1,uVar7,0,*(undefined4 *)(param_4 + 0x498),uVar14,
                uVar17,0);
  uVar18 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar20 = (undefined4)((ulonglong)uVar17 >> 0x20);
  FUN_1800f1318(param_4 + 0x20,param_2,0x76,0xffffffff,0x20011000,0,0);
  uVar17 = 0;
  uVar14 = CONCAT44(uVar20,1);
  FUN_1800f1318(param_4 + 0x20,param_2,0x1e,uVar4,1,uVar4,0,*(undefined4 *)(param_4 + 0x498),
                CONCAT44(uVar18,0xe4),uVar14,0);
  if (uVar2 != 0) {
    FUN_1800f1318(param_4 + 0x20,param_2,0x36,uVar12 & 0xffffffff,1,*(undefined4 *)(param_4 + 0x498)
                  ,0,1,0,uVar14,uVar17);
    FUN_1800f1318(param_4 + 0x20,param_2,0x36,uVar5,1,*(undefined4 *)(param_4 + 0x498),0,0,0);
  }
  FUN_1800f1318(param_4 + 0x20,param_2,0x16,0);
  if (uVar2 == 0) {
    func_0x00018020c028(param_4 + 0x20,uVar4);
    func_0x00018020c028(param_4 + 0x20,uVar5);
  }
  if (local_70 != 0) {
    func_0x00018020c028(param_4 + 0x20,local_70);
  }
  func_0x00018020c028(param_4 + 0x20,uVar7);
  func_0x00018020c028(param_4 + 0x20,uVar9);
  func_0x00018020c028(param_4 + 0x20,uVar10);
  func_0x00018020c028(param_4 + 0x20,uVar3);
  func_0x00018020c028(param_4 + 0x20,uVar12 & 0xffffffff);
  if ((*(uint *)(param_4 + 0x4a8) & 0x3f00) == 0) {
    func_0x00018020c028(param_4 + 0x20);
  }
  return;
}

