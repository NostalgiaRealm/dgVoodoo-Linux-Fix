/*
 * FUN_180075ad8 at 180075ad8
 * undefined FUN_180075ad8(void)
 * Address ranges: 180075ad8-180076b0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180075ad8(longlong *param_1,undefined8 param_2,longlong param_3)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  char cVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int iVar24;
  ulonglong uVar25;
  undefined8 in_stack_ffffffffffffff40;
  ulonglong uVar26;
  undefined8 in_stack_ffffffffffffff48;
  undefined4 uVar27;
  undefined8 in_stack_ffffffffffffff50;
  undefined8 uVar28;
  undefined8 in_stack_ffffffffffffff58;
  undefined8 uVar29;
  undefined4 uVar30;
  undefined4 uVar32;
  undefined8 uVar31;
  undefined4 local_7c;
  int local_78;
  int local_68;
  
  uVar23 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  uVar13 = (uint)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff50 >> 0x20);
  uVar22 = (undefined4)((ulonglong)in_stack_ffffffffffffff40 >> 0x20);
  uVar2 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x200000;
  uVar7 = (**(code **)*param_1)();
  uVar8 = uVar7;
  if (uVar2 != 0) {
    uVar8 = FUN_1800eff78(param_3 + 0x20,4,1);
    if ((*(uint *)(param_3 + 0x1ac) >> 0x10 & 1) == 0) {
      uVar28 = CONCAT44(uVar14,uVar7);
      uVar31 = CONCAT44(uVar23,0xe4);
      uVar17 = CONCAT44(uVar13,0xe4);
      uVar26 = CONCAT44(uVar22,uVar7) | 0x80000000;
      FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar8,0xf,*(undefined4 *)(param_3 + 0xdc),0xe4,0x5f8
                    ,uVar26,uVar17,uVar28,uVar31,0);
      uVar23 = (undefined4)((ulonglong)uVar31 >> 0x20);
      uVar14 = (undefined4)((ulonglong)uVar28 >> 0x20);
      uVar13 = (uint)((ulonglong)uVar17 >> 0x20);
      uVar22 = (undefined4)(uVar26 >> 0x20);
    }
    else {
      uVar9 = (**(code **)*param_1)(param_1,param_2,param_3,0xf);
      uVar27 = 0;
      uVar17 = CONCAT44(uVar22,0xe4);
      FUN_1800f1318(param_3 + 0x20,param_2,0,uVar8,0xf,uVar7 | 0x80000000,0xe4,uVar9,uVar17,0);
      uVar29 = CONCAT44(uVar23,0xe4);
      uVar28 = CONCAT44(uVar27,0xe4);
      uVar31 = CONCAT44(uVar14,uVar7);
      uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),uVar8);
      FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar8,0xf,*(undefined4 *)(param_3 + 0xdc),0xe4,0x5f8
                    ,uVar17,uVar28,uVar31,uVar29,0);
      uVar23 = (undefined4)((ulonglong)uVar29 >> 0x20);
      uVar14 = (undefined4)((ulonglong)uVar31 >> 0x20);
      uVar13 = (uint)((ulonglong)uVar28 >> 0x20);
      uVar22 = (undefined4)((ulonglong)uVar17 >> 0x20);
      (**(code **)(*param_1 + 8))(param_1,param_3,uVar9);
    }
    if (uVar7 != uVar8) {
      (**(code **)(*param_1 + 8))(param_1,param_3);
    }
  }
  puVar1 = (uint *)(param_3 + 0x1ac);
  uVar20 = *puVar1;
  if ((uVar20 >> 0xf & 1) == 0) {
    uVar10 = 0;
  }
  else {
    bVar5 = (uVar20 & 0x800) != 0;
    uVar14 = 0;
    if (bVar5) {
      uVar14 = 0x54;
    }
    iVar15 = 1;
    iVar19 = iVar15;
    if (bVar5) {
      iVar19 = 3;
    }
    uVar9 = 1;
    if (bVar5) {
      iVar15 = 2;
      uVar9 = 3;
    }
    uVar13 = uVar20 & 0x1000;
    if ((uVar13 != 0) && (iVar15 = 2, bVar5)) {
      iVar15 = 3;
    }
    if (uVar13 != 0) {
      uVar14 = 0xa4;
    }
    uVar20 = uVar20 & 0x2000;
    uVar27 = uVar14;
    if (uVar20 != 0) {
      uVar27 = 0xe4;
      iVar15 = iVar15 + 1;
    }
    uVar10 = FUN_1800eff78(uVar14,param_3 + 0x20,iVar15,1);
    if (uVar13 != 0) {
      iVar19 = 7;
    }
    if (uVar20 != 0) {
      iVar19 = 0xf;
    }
    uVar11 = (**(code **)*param_1)(param_1,param_2,param_3,2,iVar19);
    if (uVar13 != 0) {
      uVar9 = 7;
    }
    if (uVar20 != 0) {
      uVar9 = 0xf;
    }
    uVar30 = 0;
    uVar32 = 0;
    uVar14 = 0;
    uVar23 = 0;
    uVar17 = CONCAT44(uVar22,0x1e4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x24,uVar10,uVar9,uVar11,uVar27,
                  *(undefined4 *)(param_3 + 0xbc),uVar17,0,0,0,0,0);
    uVar31 = CONCAT44(uVar30,0xff);
    uVar28 = CONCAT44(uVar14,0xff);
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0x1e4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x25,uVar10,uVar9,uVar10,uVar27,
                  *(undefined4 *)(param_3 + 0xbc),uVar17,uVar28,CONCAT44(uVar23,0xff),uVar31,
                  CONCAT44(uVar32,0xff),0);
    uVar23 = (undefined4)((ulonglong)uVar31 >> 0x20);
    uVar14 = 0;
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),2);
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x29,uVar10,uVar9,uVar10,uVar27,
                  *(undefined4 *)(param_3 + 0xb8),uVar17,uVar28,0);
    uVar22 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar13 = (uint)((ulonglong)uVar28 >> 0x20);
    (**(code **)(*param_1 + 8))(param_1,param_3,uVar11);
  }
  uVar12 = FUN_1800eff78(param_3 + 0x20,4,1);
  local_78 = 0;
  uVar20 = 0x40000000;
  if (uVar10 == 0) {
    uVar20 = 0;
  }
  uVar21 = 0x10000000;
  if (uVar10 == 0) {
    uVar21 = 0;
  }
  if ((*puVar1 & 0xf800) == 0) {
    uVar17 = CONCAT44(uVar22,0xe4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar12,1,uVar8,0xe4,*(undefined4 *)(param_3 + 0xd0),
                  uVar17,CONCAT44(uVar13,0xf0),0);
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar12,2,uVar8,0xe4,*(undefined4 *)(param_3 + 0xd0),
                  uVar17,0x100,0);
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar12,4,uVar8,0xe4,*(undefined4 *)(param_3 + 0xd0),
                  uVar17,0x110,0);
    uVar28 = 0;
    uVar26 = 0x120;
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar12,8,uVar8,0xe4,*(undefined4 *)(param_3 + 0xd0),
                  uVar17,0x120,0);
    uVar22 = (undefined4)((ulonglong)uVar17 >> 0x20);
  }
  else {
    uVar4 = uVar21 | uVar10;
    uVar28 = CONCAT44(uVar14,uVar4);
    uVar17 = CONCAT44(uVar22,0xe4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar12,1,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,uVar17,(ulonglong)uVar13 << 0x20,uVar28,0,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar4);
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar12,2,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,uVar17,0x10,uVar28,0,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar4);
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar12,4,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,uVar17,0x20,uVar28,0,0);
    uVar23 = 0;
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar4);
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    uVar26 = 0x30;
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar12,8,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,uVar17,0x30,uVar28,0,0);
    uVar22 = (undefined4)((ulonglong)uVar17 >> 0x20);
  }
  uVar13 = *puVar1;
  local_7c = 0;
  uVar14 = 0;
  cVar6 = (uVar13 & 0x800) != 0;
  cVar18 = '\x02';
  if ((bool)cVar6) {
    cVar18 = '\x03';
  }
  if ((uVar13 & 0x1000) != 0) {
    cVar6 = cVar18;
  }
  if (cVar6 == '\0' && (uVar13 & 0x2000) == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = (**(code **)*param_1)(param_1,param_2,param_3,1);
  }
  if ((*puVar1 >> 0xb & 1) != 0) {
    local_7c = FUN_1800eff78(param_3 + 0x20,1,1);
    uVar14 = FUN_1800eff78(param_3 + 0x20,4,1);
    uVar22 = 0;
    uVar9 = 0;
    local_78 = 0x40;
    if (uVar10 != 0) {
      local_78 = 0;
    }
    FUN_1800f1318(param_3 + 0x20,param_2,0x38,uVar12,0xf,uVar12,0x1e4,uVar13,0,0);
    uVar27 = 0;
    uVar17 = CONCAT44(uVar22,0xe4);
    FUN_1800f1318(param_3 + 0x20,param_2,0,local_7c,1,uVar13 | 0x80000000,0,
                  *(undefined4 *)(param_3 + 0xb8),uVar17,CONCAT44(uVar9,0x3f800000),0);
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    uVar4 = uVar21 | uVar10;
    uVar28 = CONCAT44(uVar27,uVar4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar14,1,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,uVar17,local_78,uVar28,CONCAT44(uVar23,1),0);
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar4);
    uVar22 = 0x50;
    if (uVar10 != 0) {
      uVar22 = 0x10;
    }
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar14,2,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,uVar17,uVar22,uVar28,1,0);
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    uVar22 = 0x60;
    if (uVar10 != 0) {
      uVar22 = 0x20;
    }
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar14,4,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,uVar17,uVar22,uVar28,1,0);
    uVar31 = 0;
    uVar22 = 0x70;
    if (uVar10 != 0) {
      uVar22 = 0x30;
    }
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar4);
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar14,8,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,uVar17,uVar22,uVar28,1,0);
    uVar22 = (undefined4)((ulonglong)uVar28 >> 0x20);
    if ((*puVar1 >> 0xc & 1) == 0) {
      uVar23 = 0;
      uVar28 = CONCAT44(uVar22,0x1e4);
      uVar26 = (ulonglong)uVar12;
      uVar22 = 0;
      FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar12,0xf,uVar14,0x1e4,local_7c,0,uVar26,uVar28,0,
                    uVar31);
    }
    else {
      uVar23 = 0;
      uVar28 = CONCAT44(uVar22,0x1e4);
      uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0x55);
      uVar26 = (ulonglong)uVar12;
      FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar12,0xf,uVar14,0x1e4,uVar13,uVar17,uVar26,uVar28,
                    0,uVar31);
      uVar22 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  if ((*puVar1 >> 0xc & 1) != 0) {
    iVar15 = 0x40;
    if (uVar10 != 0) {
      iVar15 = 0;
    }
    uVar22 = 0;
    uVar9 = 0;
    iVar15 = iVar15 + local_78;
    FUN_1800f1318(param_3 + 0x20,param_2,0,local_7c,1,uVar13 | 0x80000000,0x55,local_7c,0,0,uVar28);
    uVar17 = CONCAT44(uVar22,0xe4);
    uVar4 = uVar21 | uVar10;
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar14,1,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,uVar17,CONCAT44(uVar9,iVar15),uVar28,CONCAT44(uVar23,2),0);
    iVar19 = 0x50;
    if (uVar10 != 0) {
      iVar19 = 0x10;
    }
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar14,2,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,uVar17,iVar19 + local_78,uVar28,2,0);
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    iVar19 = 0x60;
    if (uVar10 != 0) {
      iVar19 = 0x20;
    }
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar14,4,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,uVar17,iVar19 + local_78,uVar28,2,0);
    uVar31 = 0;
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xe4);
    iVar19 = 0x70;
    if (uVar10 != 0) {
      iVar19 = 0x30;
    }
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar4);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar14,8,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,uVar17,iVar19 + local_78,uVar28,2,0);
    uVar22 = (undefined4)((ulonglong)uVar28 >> 0x20);
    local_78 = iVar15;
    if ((*puVar1 >> 0xd & 1) == 0) {
      uVar23 = 0;
      uVar28 = CONCAT44(uVar22,0x1e4);
      uVar26 = (ulonglong)uVar12;
      uVar22 = 0;
      FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar12,0xf,uVar14,0x1e4,local_7c,0,uVar26,uVar28,0,
                    uVar31);
    }
    else {
      uVar23 = 0;
      uVar28 = CONCAT44(uVar22,0x1e4);
      uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0xaa);
      uVar26 = (ulonglong)uVar12;
      FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar12,0xf,uVar14,0x1e4,uVar13,uVar17,uVar26,uVar28,
                    0,uVar31);
      uVar22 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  if ((*puVar1 >> 0xd & 1) != 0) {
    uVar22 = 0;
    uVar9 = 0;
    FUN_1800f1318(param_3 + 0x20,param_2,0,local_7c,1,uVar13 | 0x80000000,0xaa,local_7c,0,0,uVar28);
    uVar21 = uVar21 | uVar10;
    iVar15 = 0x40;
    if (uVar10 != 0) {
      iVar15 = 0;
    }
    uVar17 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar21);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar14,1,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,CONCAT44(uVar22,0xe4),CONCAT44(uVar9,iVar15 + local_78),uVar17,CONCAT44(uVar23,3)
                  ,0);
    iVar15 = 0x50;
    if (uVar10 != 0) {
      iVar15 = 0x10;
    }
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),uVar21);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar14,2,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,0xe4,iVar15 + local_78,uVar17,3,0);
    iVar15 = 0x60;
    if (uVar10 != 0) {
      iVar15 = 0x20;
    }
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),uVar21);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar14,4,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,0xe4,iVar15 + local_78,uVar17,3,0);
    iVar15 = 0x70;
    if (uVar10 != 0) {
      iVar15 = 0x30;
    }
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),uVar21);
    FUN_1800f1318(param_3 + 0x20,param_2,0x11,uVar14,8,uVar8,0xe4,*(uint *)(param_3 + 0xe0) | uVar20
                  ,0xe4,iVar15 + local_78,uVar17,3,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0x1e4);
    uVar26 = (ulonglong)uVar12;
    uVar22 = 0;
    FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar12,0xf,uVar14,0x1e4,local_7c,0,uVar26,uVar28,0);
  }
  if (uVar7 == uVar8) {
    (**(code **)(*param_1 + 8))(param_1,param_3);
  }
  else {
    func_0x00018020c028(param_3 + 0x20,uVar8);
  }
  *(uint *)(param_3 + 0x15c) = uVar12;
  func_0x00018020c028(param_3 + 0x20,uVar14);
  if ((*(char *)(param_3 + 0x1c2) != '\0') || (*(char *)(param_3 + 0x1c4) != '\0')) {
    if ((*puVar1 >> 2 & 1) == 0) {
      local_68 = 0;
    }
    else {
      local_68 = *(int *)(param_3 + 0x1a0);
      if (local_68 == 0) {
        local_68 = (**(code **)*param_1)(param_1,param_2,param_3,3,0xf);
        *(int *)(param_3 + 0x1a0) = local_68;
      }
    }
    iVar15 = FUN_1800755b8(param_1,param_2,param_3,local_68,uVar2 != 0);
    if (((iVar15 != local_68) &&
        (bVar3 = *(byte *)(param_3 + 0x1c0), *(byte *)(param_3 + 0x1c0) = bVar3 & 0xf7,
        (bVar3 & 0xf7) == 0)) && (*(int *)(param_3 + 0x1a0) != 0)) {
      (**(code **)(*param_1 + 8))(param_1,param_3);
      *(undefined4 *)(param_3 + 0x1a0) = 0;
    }
    cVar18 = *(char *)(param_3 + 0x1c4);
    uVar23 = 3;
    if (cVar18 != '\0') {
      uVar23 = 4;
    }
    uVar16 = FUN_1800eff78(param_3 + 0x20,uVar23,1);
    iVar19 = 0x4000;
    uVar25 = uVar16 & 0xffffffff;
    if ((*puVar1 & 0xf800) == 0) {
      uVar31 = CONCAT44(uVar22,*(undefined4 *)(param_3 + 0xd0));
      uVar17 = FUN_180075790(uVar16,param_2,param_3,uVar25,iVar15,0x130,0,0,uVar31);
      uVar22 = (undefined4)((ulonglong)uVar31 >> 0x20);
    }
    else {
      uVar31 = CONCAT44(uVar22,*(undefined4 *)(param_3 + 0xe0));
      uVar17 = FUN_180075790(uVar16,param_2,param_3,uVar25,iVar15,0x4000,uVar10,0,uVar31);
      uVar22 = (undefined4)((ulonglong)uVar31 >> 0x20);
    }
    uVar23 = (undefined4)uVar16;
    if ((*puVar1 >> 0xb & 1) != 0) {
      uVar14 = FUN_1800eff78(param_3 + 0x20,3,1);
      uVar27 = (undefined4)((ulonglong)uVar28 >> 0x20);
      uVar22 = 0;
      uVar9 = 0;
      iVar19 = 0x4040;
      if (uVar10 != 0) {
        iVar19 = 0x4000;
      }
      uVar17 = FUN_1800f1318(param_3 + 0x20,param_2,0x38,uVar25,7,uVar25,0x1a4,uVar13,0,0);
      uVar31 = CONCAT44(uVar22,*(undefined4 *)(param_3 + 0xe0));
      FUN_180075790(uVar17,param_2,param_3,uVar14,iVar15,iVar19,uVar10,1,uVar31);
      if ((*puVar1 >> 0xc & 1) == 0) {
        uVar28 = CONCAT44(uVar27,0x1a4);
        uVar26 = CONCAT44(uVar9,uVar23);
        uVar22 = 0;
        uVar17 = FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar25,7,uVar14,0x1a4,local_7c,0,uVar26,
                               uVar28,0);
      }
      else {
        uVar28 = CONCAT44(uVar27,0x1a4);
        uVar31 = CONCAT44((int)((ulonglong)uVar31 >> 0x20),0x55);
        uVar26 = CONCAT44(uVar9,uVar23);
        uVar17 = FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar25,7,uVar14,0x1a4,uVar13,uVar31,
                               uVar26,uVar28,0);
        uVar22 = (undefined4)((ulonglong)uVar31 >> 0x20);
      }
    }
    if ((*puVar1 >> 0xc & 1) != 0) {
      iVar24 = 0x40;
      if (uVar10 != 0) {
        iVar24 = 0;
      }
      iVar19 = iVar24 + iVar19;
      uVar31 = CONCAT44(uVar22,*(undefined4 *)(param_3 + 0xe0));
      FUN_180075790(uVar17,param_2,param_3,uVar14,iVar15,iVar19,uVar10,2,uVar31);
      if ((*puVar1 >> 0xd & 1) == 0) {
        uVar28 = 0x1a4;
        uVar26 = uVar16 & 0xffffffff;
        uVar22 = 0;
        uVar17 = FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar25,7,uVar14,0x1a4,local_7c,0,uVar26,
                               0x1a4,0);
      }
      else {
        uVar28 = 0x1a4;
        uVar31 = CONCAT44((int)((ulonglong)uVar31 >> 0x20),0xaa);
        uVar26 = uVar16 & 0xffffffff;
        uVar17 = FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar25,7,uVar14,0x1a4,uVar13,uVar31,
                               uVar26,0x1a4,0);
        uVar22 = (undefined4)((ulonglong)uVar31 >> 0x20);
      }
    }
    if ((*puVar1 >> 0xd & 1) != 0) {
      iVar24 = 0x40;
      if (uVar10 != 0) {
        iVar24 = 0;
      }
      FUN_180075790(uVar17,param_2,param_3,uVar14,iVar15,iVar24 + iVar19,uVar10,3,
                    CONCAT44(uVar22,*(undefined4 *)(param_3 + 0xe0)));
      uVar28 = 0x1a4;
      uVar26 = uVar16 & 0xffffffff;
      FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar25,7,uVar14,0x1a4,local_7c,0,uVar26,0x1a4,0);
    }
    if (iVar15 == local_68) {
      bVar3 = *(byte *)(param_3 + 0x1c0);
      *(byte *)(param_3 + 0x1c0) = bVar3 & 0xf7;
      if (((bVar3 & 0xf7) == 0) && (*(int *)(param_3 + 0x1a0) != 0)) {
        (**(code **)(*param_1 + 8))(param_1,param_3);
        *(undefined4 *)(param_3 + 0x1a0) = 0;
      }
    }
    else {
      func_0x00018020c028(param_3 + 0x20,iVar15);
    }
    *(undefined4 *)(param_3 + 0x160) = uVar23;
    if (cVar18 != '\0') {
      FUN_1800f1318(param_3 + 0x20,param_2,0x36,uVar25,8,*(undefined4 *)(param_3 + 0xb8),0xe4,
                    0x3f800000,0,uVar26,uVar28);
    }
    func_0x00018020c028(param_3 + 0x20,uVar14);
  }
  (**(code **)(*param_1 + 8))(param_1,param_3,uVar13);
  func_0x00018020c028(param_3 + 0x20,uVar10);
  uVar17 = func_0x00018020c028(param_3 + 0x20,local_7c);
  if (((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x17 & 1) != 0) &&
     (*(int *)(param_3 + 0x160) != 0)) {
    FUN_180075928(uVar17,param_2,param_3);
  }
  return;
}

