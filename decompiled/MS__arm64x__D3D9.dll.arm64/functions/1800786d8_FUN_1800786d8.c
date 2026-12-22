/*
 * FUN_1800786d8 at 1800786d8
 * undefined FUN_1800786d8(void)
 * Address ranges: 1800786d8-180079beb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800786d8(longlong *param_1,undefined8 param_2,longlong param_3)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined1 auVar26 [16];
  undefined8 in_stack_fffffffffffffee0;
  undefined8 uVar27;
  uint uVar28;
  undefined8 in_stack_fffffffffffffee8;
  undefined8 in_stack_fffffffffffffef0;
  ulonglong uVar29;
  undefined4 uVar30;
  undefined8 in_stack_fffffffffffffef8;
  ulonglong uVar31;
  undefined8 in_stack_ffffffffffffff00;
  ulonglong uVar32;
  undefined4 uVar33;
  undefined8 in_stack_ffffffffffffff10;
  undefined8 uVar34;
  undefined8 in_stack_ffffffffffffff18;
  undefined8 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined8 uVar38;
  uint local_b0;
  uint local_a8;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  uint local_94;
  undefined4 local_84;
  uint local_80;
  
  uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  uVar21 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffee0 >> 0x20);
  uVar33 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  if (((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x14 & 1) == 0) ||
     (*(char *)(param_3 + 0x1ca) == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  local_a0 = FUN_1800eff78(param_3 + 0x20,3,1);
  iVar15 = 0;
  FUN_180078270(param_1,param_2,param_3);
  uVar20 = CONCAT44(uVar33,0x12345678);
  uVar34 = CONCAT44(uVar10,*(undefined4 *)(param_3 + 0x188));
  FUN_180075418(param_1,param_3,param_2,0x36,2,8,*(undefined4 *)(param_3 + 0x184),0xff,uVar34,uVar20
               );
  uVar10 = (undefined4)((ulonglong)uVar34 >> 0x20);
  local_a8 = 0;
  uVar33 = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (*(char *)(param_3 + 0x1ca) == '\0') {
    if (*(char *)(param_3 + 0x74) == '\0') {
      uVar36 = 0xa4;
      uVar19 = CONCAT44(uVar13,0xa4);
      uVar32 = CONCAT44(uVar21,*(undefined4 *)(param_3 + 0x17c));
      uVar34 = CONCAT44(uVar11,*(undefined4 *)(param_3 + 0x180));
      uVar29 = CONCAT44(uVar33,*(undefined4 *)(param_3 + 0x174));
      uVar28 = 0;
      uVar31 = CONCAT44(uVar30,*(undefined4 *)(param_3 + 0x178));
      FUN_180075418(param_1,param_3,param_2,0x2032,2,7,*(undefined4 *)(param_3 + 0xd0),0xa4,0xa0,
                    uVar29,uVar19,uVar31,uVar32,0xa4,uVar34,0x12345678);
    }
    else {
      uVar11 = FUN_1800eff78(param_3 + 0x20,3,1);
      uVar36 = *(undefined4 *)(param_3 + 0x180);
      uVar32 = CONCAT44(uVar21,0x1a4);
      uVar29 = CONCAT44(uVar33,0x1a4);
      uVar34 = 0;
      uVar31 = CONCAT44(uVar30,*(undefined4 *)(param_3 + 0x17c));
      uVar19 = CONCAT44(uVar13,*(undefined4 *)(param_3 + 0x178));
      uVar20 = CONCAT44(uVar10,*(undefined4 *)(param_3 + 0x174));
      FUN_1800f1318(param_3 + 0x20,param_2,0x2032,uVar11,7,*(undefined4 *)(param_3 + 0xd0),0x1a4,
                    0xa0,uVar20,uVar29,uVar19,uVar31,uVar32,uVar36,0);
      uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),0x12345678);
      FUN_180075418(param_1,param_3,param_2,0x36,2,7,uVar11,0xa4,uVar20);
      uVar28 = (uint)((ulonglong)uVar20 >> 0x20);
      func_0x00018020c028(param_3 + 0x20,uVar11);
    }
  }
  else {
    uVar36 = *(undefined4 *)(param_3 + 0x180);
    uVar34 = 0;
    uVar32 = CONCAT44(uVar21,0xa4);
    uVar29 = CONCAT44(uVar33,0xa4);
    uVar31 = CONCAT44(uVar30,*(undefined4 *)(param_3 + 0x17c));
    uVar19 = CONCAT44(uVar13,*(undefined4 *)(param_3 + 0x178));
    uVar20 = CONCAT44(uVar10,*(undefined4 *)(param_3 + 0x174));
    FUN_1800f1318(param_3 + 0x20,param_2,0x32,local_a0,7,*(undefined4 *)(param_3 + 0xd0),0xa4,0xa0,
                  uVar20,uVar29,uVar19,uVar31,uVar32,uVar36,0);
    uVar24 = 7;
    uVar28 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x28);
    uVar25 = uVar28 & 0xe00000;
    while (uVar25 == 0) {
      iVar7 = uVar24 * 3;
      uVar24 = uVar24 - 1;
      uVar25 = uVar28 >> (ulonglong)(iVar7 - 3U & 0x1f) & 7;
    }
    if ((*(uint *)(param_3 + 0x1ac) >> 2 & 1) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_3 + 0x1a0);
      if (iVar7 == 0) {
        iVar7 = (**(code **)*param_1)(param_1,param_2,param_3,3,0xf);
        *(int *)(param_3 + 0x1a0) = iVar7;
      }
    }
    local_94 = 0;
    local_a8 = 0;
    do {
      uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
      if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x28) >> (ulonglong)(local_94 * 3 & 0x1f) & 7)
          != 0) {
        uVar8 = FUN_1800eff78(param_3 + 0x20,1,1);
        uVar21 = (undefined4)((ulonglong)uVar34 >> 0x20);
        uVar30 = (undefined4)(uVar19 >> 0x20);
        uVar13 = (undefined4)(uVar29 >> 0x20);
        uVar33 = 0;
        FUN_1800f1318(param_3 + 0x20,param_2,0x36,uVar8,1,*(undefined4 *)(param_3 + 0xdc),
                      (&DAT_180225424)[(ulonglong)(local_94 + 0x300) & 3],(local_94 + 0x300) * 4,0);
        uVar25 = uVar8 | 0x10000000;
        uVar28 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x24) >>
                 (ulonglong)(local_94 * 3 & 0x1f) & 7;
        if (uVar28 == 3) {
          uVar9 = FUN_1800eff78(param_3 + 0x20,3,1);
          uVar29 = 0;
          uVar19 = CONCAT44(uVar33,uVar8) | 0x10000000;
          uVar34 = FUN_1800f1318(param_3 + 0x20,param_2,0x36,uVar9,7,
                                 *(uint *)(param_3 + 0xd4) | 0x40000000,0x1a4,0x6c0,uVar19,
                                 CONCAT44(uVar13,local_94) & 0xffffffff00000003,0);
          uVar33 = (undefined4)(uVar19 >> 0x20);
LAB_180078950:
          iVar14 = 0;
          iVar12 = 0;
        }
        else {
          uVar9 = FUN_1800eff78(param_3 + 0x20,3,1);
          uVar32 = 0;
          uVar29 = CONCAT44(uVar30,uVar8) | 0x10000000;
          uVar13 = 0;
          uVar20 = CONCAT44(uVar33,0x1a4);
          uVar31 = CONCAT44((int)(uVar31 >> 0x20),local_94) & 0xffffffff00000003;
          uVar34 = FUN_1800f1318(param_3 + 0x20,param_2,0,uVar9,7,*(undefined4 *)(param_3 + 0x15c),
                                 0x1a4,*(uint *)(param_3 + 0xd4) | 0xc0000000,uVar20,0x6b0,uVar29,
                                 uVar31,0);
          uVar33 = (undefined4)((ulonglong)uVar20 >> 0x20);
          if (uVar28 == 4) goto LAB_180078950;
          iVar12 = FUN_1800eff78(param_3 + 0x20,1,1);
          uVar19 = 0;
          uVar20 = CONCAT44((int)(uVar29 >> 0x20),0xffffffff);
          uVar34 = CONCAT44(uVar33,uVar9);
          uVar29 = CONCAT44(uVar13,0xa4);
          FUN_1800f1318(param_3 + 0x20,param_2,0x10,iVar12,1,uVar9,0xa4,0xffffffff,uVar34,uVar29,
                        uVar20,0,uVar32);
          uVar30 = (undefined4)((ulonglong)uVar34 >> 0x20);
          uVar11 = (undefined4)((ulonglong)uVar20 >> 0x20);
          FUN_1800f1318(param_3 + 0x20,param_2,0x4b,iVar12,1,iVar12,0,0);
          uVar13 = FUN_1800eff78(param_3 + 0x20,3,0);
          uVar33 = *(undefined4 *)(param_3 + 0xbc);
          uVar38 = 0;
          uVar37 = 0;
          uVar17 = 0;
          uVar36 = 0;
          uVar35 = CONCAT44(uVar10,0x3f800000);
          uVar27 = CONCAT44(uVar21,0x1e4);
          uVar19 = uVar19 & 0xffffffff00000000;
          uVar34 = CONCAT44(uVar11,0x3f800000);
          FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar13,3,iVar12,0,uVar33,CONCAT44(uVar30,0x1e4),
                        uVar29 & 0xffffffff00000000,uVar34,uVar19,uVar32 & 0xffffffff00000000,uVar33
                        ,uVar27,uVar35,0,0,0,0);
          uVar21 = (undefined4)(uVar19 >> 0x20);
          uVar30 = (undefined4)((ulonglong)uVar34 >> 0x20);
          uVar10 = 0;
          FUN_1800f1318(param_3 + 0x20,param_2,0x38,uVar13,4,iVar12,0,iVar12,0,0);
          iVar14 = FUN_1800eff78(param_3 + 0x20,1,1);
          uVar32 = 0;
          uVar29 = CONCAT44(uVar30,uVar8) | 0x10000000;
          uVar20 = 0x6d4;
          uVar34 = CONCAT44(uVar10,0xa4);
          uVar31 = CONCAT44(uVar21,local_94) & 0xffffffff00000003;
          FUN_1800f1318(param_3 + 0x20,param_2,0x10,iVar14,1,uVar13,0xa4,
                        *(uint *)(param_3 + 0xd4) | 0x40000000,uVar34,0x6d4,uVar29,uVar31,0);
          if (*(int *)(param_3 + 0x20) == 0x10040) {
            uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar14);
            FUN_1800f1318(param_3 + 0x20,param_2,0xe,iVar14,1,*(undefined4 *)(param_3 + 0xb8),0xe4,
                          0x3f800000,uVar34,0,0,uVar31,uVar32,uVar33,uVar27,uVar35,uVar36,uVar17,
                          uVar37,uVar38);
            uVar21 = (undefined4)((ulonglong)uVar27 >> 0x20);
            uVar10 = (undefined4)((ulonglong)uVar34 >> 0x20);
          }
          else {
            FUN_1800f1318(param_3 + 0x20,param_2,0x81,iVar14,1,iVar14,0,0,uVar34,uVar20,uVar29,
                          uVar31,uVar32,uVar33,uVar27,uVar35,uVar36,uVar17,uVar37,uVar38);
            uVar21 = (undefined4)((ulonglong)uVar27 >> 0x20);
            uVar10 = (undefined4)((ulonglong)uVar34 >> 0x20);
          }
          uVar34 = CONCAT44(uVar10,iVar14);
          FUN_1800f1318(param_3 + 0x20,param_2,0x33,iVar14,1,*(undefined4 *)(param_3 + 0xb8),0xe4,
                        0x42000000,uVar34,0,0,uVar31,uVar32);
          uVar10 = 0;
          uVar29 = 0;
          uVar20 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar14);
          uVar34 = FUN_1800f1318(param_3 + 0x20,param_2,0x34,iVar14,1,
                                 *(undefined4 *)(param_3 + 0xb8),0xe4,0,uVar20,0,0);
          uVar33 = (undefined4)((ulonglong)uVar20 >> 0x20);
          if (iVar12 != 0) {
            if ((iVar15 == 0) &&
               ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x14 & 1) != 0)) {
              iVar15 = FUN_1800eff78(param_3 + 0x20,3,1);
              uVar10 = 0;
              uVar34 = CONCAT44(uVar33,0xa4);
              FUN_1800f1318(param_3 + 0x20,param_2,0x57,iVar15,7,iVar15,0xa4,iVar15,uVar34,0,uVar29)
              ;
              uVar33 = (undefined4)((ulonglong)uVar34 >> 0x20);
            }
            uVar13 = (undefined4)(uVar29 >> 0x20);
            uVar16 = FUN_1800eff78(param_3 + 0x20,1,0);
            uVar31 = 0;
            uVar32 = 0;
            uVar29 = CONCAT44(uVar13,iVar12);
            uVar19 = CONCAT44(uVar33,uVar8) | 0x10000000;
            FUN_1800f1318(param_3 + 0x20,param_2,0x1d,uVar16,1,
                          *(uint *)(param_3 + 0xdc) | 0x40000000,0xe4,0x68c,uVar19,
                          CONCAT44(uVar10,local_94) & 0xffffffff00000003,uVar29,0,0);
            uVar33 = (undefined4)(uVar19 >> 0x20);
            uVar34 = FUN_1800f1318(param_3 + 0x20,param_2,0x4001f,0xffffffff,uVar16 | 0x10000000,1,0
                                  );
          }
        }
        bVar2 = *(byte *)(param_3 + 0x1c0);
        uVar16 = 0;
        if ((bVar2 & 4) == 0) {
LAB_1800789e4:
          FUN_180075928(uVar34,param_2,param_3,uVar9);
        }
        else {
          bVar1 = true;
          uVar19 = FUN_1800eff78(param_3 + 0x20,3,1);
          uVar16 = (uint)uVar19;
          uVar34 = FUN_180079c00(uVar19,param_3,param_2);
          if ((uVar28 != 2) && ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x14 & 1) == 0)
             ) {
            uVar34 = func_0x00018020c028(param_3 + 0x20,uVar9);
            uVar9 = 0;
            bVar1 = false;
          }
          uVar34 = FUN_180075928(uVar34,param_2,param_3,uVar19 & 0xffffffff);
          if (bVar1) goto LAB_1800789e4;
        }
        func_0x00018020c028(param_3 + 0x20,iVar12);
        local_9c = 0;
        if (uVar28 == 2) {
          auVar26 = FUN_1800eff78(param_3 + 0x20,1,1);
          uVar19 = auVar26._0_8_;
          uVar11 = (undefined4)(uVar31 >> 0x20);
          uVar30 = (undefined4)(uVar29 >> 0x20);
          uVar10 = FUN_1800eff78(param_3 + 0x20,auVar26._8_8_,1);
          uVar13 = 0;
          uVar29 = CONCAT44(uVar30,uVar8) | 0x10000000;
          uVar31 = CONCAT44(uVar11,local_94) & 0xffffffff00000003;
          uVar34 = CONCAT44(uVar33,0xa4);
          FUN_1800f1318(param_3 + 0x20,param_2,0x10,uVar19 & 0xffffffff,1,uVar9,0xa4,
                        *(uint *)(param_3 + 0xd4) | 0x40000000,uVar34,0x6c0,uVar29,uVar31,0);
          uVar27 = CONCAT44((int)(uVar31 >> 0x20),0xa4);
          local_9c = auVar26._0_4_;
          uVar20 = CONCAT44((int)(uVar29 >> 0x20),local_9c);
          FUN_1800f1318(param_3 + 0x20,param_2,0x1d,uVar10,1,*(uint *)(param_3 + 0xd4) | 0x40000000,
                        0xa4,0x6ac,CONCAT44((int)((ulonglong)uVar34 >> 0x20),uVar8) | 0x10000000,
                        CONCAT44(uVar13,local_94) & 0xffffffff00000003,uVar20,uVar27,0);
          uVar29 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),uVar8) | 0x10000000;
          uVar31 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),local_94) & 0xffffffff00000003;
          FUN_1800f1318(param_3 + 0x20,param_2,0,uVar19 & 0xffffffff,1,uVar19 & 0xffffffff,0,
                        *(uint *)(param_3 + 0xdc) | 0xc0000000,0,0x6bc,uVar29,uVar31,0);
          uVar29 = CONCAT44((int)(uVar29 >> 0x20),uVar8) | 0x10000000;
          uVar33 = 0;
          uVar13 = 0;
          uVar31 = CONCAT44((int)(uVar31 >> 0x20),local_94) & 0xffffffff00000003;
          uVar34 = FUN_1800f1318(param_3 + 0x20,param_2,0x200e,uVar19 & 0xffffffff,1,
                                 uVar19 & 0xffffffff,0,*(uint *)(param_3 + 0xdc) | 0x40000000,0,
                                 0x6d0,uVar29,uVar31,0);
          uVar11 = (undefined4)(uVar31 >> 0x20);
          uVar30 = (undefined4)(uVar29 >> 0x20);
          FUN_180078590(uVar34,param_2,param_3,uVar19 & 0xffffffff,
                        *(uint *)(param_3 + 0xdc) | 0x40000000,0x69c,uVar25,local_94 & 3,
                        CONCAT44(uVar33,local_9c));
          uVar29 = CONCAT44(uVar30,0xe4);
          uVar32 = 0;
          uVar31 = CONCAT44(uVar11,0x3f800000);
          uVar33 = 0;
          FUN_1800f1318(param_3 + 0x20,param_2,0x37,uVar19 & 0xffffffff,1,uVar10,0,
                        uVar19 & 0xffffffff,0,CONCAT44(uVar13,*(undefined4 *)(param_3 + 0xb8)),
                        uVar29,uVar31,0);
          func_0x00018020c028(param_3 + 0x20,uVar10);
        }
        uVar13 = *(undefined4 *)(param_3 + 0x184);
        uVar30 = *(undefined4 *)(param_3 + 0x188);
        uVar28 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x800000;
        uVar22 = uVar28;
        uVar11 = FUN_1800eff78(param_3 + 0x20,1,1);
        uVar10 = 0x2010;
        if (uVar22 == 0) {
          uVar10 = 0x10;
        }
        iVar23 = iVar7;
        if ((bVar2 & 4) == 0) {
          iVar23 = *(int *)(param_3 + 0x160);
        }
        uVar19 = 0;
        uVar22 = uVar9;
        if ((bVar2 & 4) != 0) {
          uVar22 = uVar16;
        }
        uVar34 = CONCAT44(uVar33,0xa4);
        FUN_1800f1318(param_3 + 0x20,param_2,uVar10,uVar11,1,uVar22 | 0x80000000,0xa4,iVar23,uVar34,
                      0,uVar29,uVar31,uVar32);
        uVar33 = (undefined4)(uVar31 >> 0x20);
        uVar10 = (undefined4)((ulonglong)uVar34 >> 0x20);
        if (uVar28 == 0) {
          uVar10 = 0;
          FUN_1800f1318(param_3 + 0x20,param_2,0x34,uVar11,1,uVar11,0,
                        *(undefined4 *)(param_3 + 0xb8),0,uVar19 & 0xffffffff00000000,0);
        }
        if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x14 & 1) == 0) {
          func_0x00018020c028(param_3 + 0x20,uVar9);
          uVar9 = 0;
        }
        func_0x00018020c028(param_3 + 0x20,uVar16);
        uVar17 = FUN_1800eff78(param_3 + 0x20,3,1);
        uVar36 = 0;
        uVar34 = CONCAT44(uVar10,uVar11);
        FUN_1800f1318(param_3 + 0x20,param_2,0x38,uVar17,7,uVar13,0x1a4,uVar30,uVar34,0,0);
        uVar10 = (undefined4)((ulonglong)uVar34 >> 0x20);
        func_0x00018020c028(param_3 + 0x20,uVar11);
        uVar30 = 0;
        uVar13 = 0;
        uVar20 = CONCAT44(uVar10,0x1a4);
        uVar29 = CONCAT44(uVar33,local_94) & 0xffffffff00000003;
        FUN_1800f1318(param_3 + 0x20,param_2,0x38,uVar17,7,uVar17,0x1a4,
                      *(uint *)(param_3 + 0xd4) | 0x40000000,uVar20,0x680,
                      CONCAT44(uVar36,uVar8) | 0x10000000,uVar29,0);
        in_stack_ffffffffffffff18 = 0;
        uVar34 = CONCAT44(uVar21,0x1a4);
        uVar32 = CONCAT44(uVar30,local_94) & 0xffffffff00000003;
        uVar31 = CONCAT44((int)(uVar29 >> 0x20),uVar8) | 0x10000000;
        uVar27 = CONCAT44(uVar13,0x1a4);
        uVar19 = 0x6a0;
        uVar29 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(param_3 + 0xd4)) |
                 0x40000000;
        uVar36 = uVar17;
        FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar17,7,*(undefined4 *)(param_3 + 0x174),0x1a4,
                      *(undefined4 *)(param_3 + 0x178),uVar29,uVar27,0x6a0,uVar31,uVar32,uVar17,
                      uVar34,0);
        uVar10 = (undefined4)(uVar29 >> 0x20);
        uVar33 = (undefined4)((ulonglong)uVar27 >> 0x20);
        if (local_9c != 0) {
          uVar10 = 0;
          uVar33 = 0;
          FUN_1800f1318(param_3 + 0x20,param_2,0x38,uVar17,7,uVar17,0x1a4,local_9c,0,0,uVar19,uVar31
                        ,uVar32,uVar36,uVar34,in_stack_ffffffffffffff18);
        }
        if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x14 & 1) == 0) {
          func_0x00018020c028(param_3 + 0x20,uVar25);
          uVar25 = 0;
        }
        bVar5 = local_94 != uVar24;
        bVar6 = iVar12 != 0;
        bVar1 = bVar5 || bVar6;
        if (bVar1) {
          local_98 = 0;
          local_84 = 0x32;
          local_80 = 0;
          uVar13 = 0x38;
        }
        else {
          local_98 = 0x2000;
          local_84 = 0x2032;
          local_80 = 2;
          uVar13 = 0x2038;
        }
        uVar30 = (undefined4)(uVar19 >> 0x20);
        if (iVar14 == 0) {
          if ((!bVar5 && !bVar6) && (*(char *)(param_3 + 0x74) == '\0')) {
            uVar19 = CONCAT44(uVar30,0x12345678);
            uVar29 = CONCAT44(uVar33,0x1a4);
            uVar20 = CONCAT44(uVar10,local_a0);
            FUN_180075418(param_1,param_3,param_2,0x2000,2,7,uVar17,0x1a4,uVar20,uVar29,uVar19);
            goto LAB_180079264;
          }
          uVar29 = 0;
          uVar20 = CONCAT44(uVar10,0x1a4);
          local_a8 = (!bVar5 && !bVar6) | local_a8;
          FUN_1800f1318(param_3 + 0x20,param_2,local_98,local_a0,7,uVar17,0x1a4,local_a0,uVar20,0,
                        uVar19,uVar31,uVar32,uVar36,uVar34,in_stack_ffffffffffffff18);
        }
        else if ((bVar1) || (*(char *)(param_3 + 0x74) != '\0')) {
          uVar31 = 0;
          uVar19 = CONCAT44(uVar30,0x1a4);
          uVar20 = CONCAT44(uVar10,0x1a4);
          local_a8 = (!bVar5 && !bVar6) | local_a8;
          uVar29 = CONCAT44(uVar33,local_a0);
          FUN_1800f1318(param_3 + 0x20,param_2,local_84,local_a0,7,iVar14,0,uVar17,uVar20,uVar29,
                        uVar19,0,uVar32,uVar36,uVar34,in_stack_ffffffffffffff18);
        }
        else {
          uVar32 = 0x12345678;
          uVar31 = CONCAT44((int)(uVar31 >> 0x20),0x1a4);
          uVar29 = CONCAT44(uVar33,0x1a4);
          uVar19 = CONCAT44(uVar30,local_a0);
          uVar20 = CONCAT44(uVar10,uVar17);
          FUN_180075418(param_1,param_3,param_2,0x2032,2,7,iVar14,0,uVar20,uVar29,uVar19);
LAB_180079264:
          func_0x00018020c028(param_3 + 0x20,local_a0);
          local_a0 = 0;
        }
        func_0x00018020c028(param_3 + 0x20,uVar17);
        iVar23 = iVar15;
        if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x14 & 1) != 0) {
          uVar10 = FUN_1800eff78(param_3 + 0x20,3,1);
          FUN_1800f1318(param_3 + 0x20,param_2,0x36,uVar10,1,*(undefined4 *)(param_3 + 0xd0),0xff,
                        0x1f0,0,uVar29,uVar19,uVar31);
          uVar30 = (undefined4)(uVar31 >> 0x20);
          FUN_1800f1318(param_3 + 0x20,param_2,0x36,uVar10,2,*(undefined4 *)(param_3 + 0xd0),0xff,
                        0x200,0);
          uVar33 = 0;
          FUN_1800f1318(param_3 + 0x20,param_2,0x36,uVar10,4,*(undefined4 *)(param_3 + 0xd0),0xff,
                        0x210,0);
          if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x1d & 1) == 0) {
            local_b0 = FUN_1800eff78(param_3 + 0x20,3,1);
            FUN_1800f1318(param_3 + 0x20,param_2,0x36,local_b0,1,*(undefined4 *)(param_3 + 0xd0),
                          0xaa,0x1f0,0);
            FUN_1800f1318(param_3 + 0x20,param_2,0x36,local_b0,2,*(undefined4 *)(param_3 + 0xd0),
                          0xaa,0x200,0);
            uVar33 = 0;
            FUN_1800f1318(param_3 + 0x20,param_2,0x36,local_b0,4,*(undefined4 *)(param_3 + 0xd0),
                          0xaa,0x210,0);
            uVar20 = CONCAT44(uVar33,0x1a4);
            FUN_1800f1318(param_3 + 0x20,param_2,0,local_b0,7,local_b0 | 0x80000000,0x1a4,uVar10,
                          uVar20,0);
            uVar33 = (undefined4)((ulonglong)uVar20 >> 0x20);
          }
          else {
            local_b0 = *(uint *)(param_3 + 0x15c);
          }
          uVar27 = CONCAT44(uVar33,0x1a4);
          uVar20 = FUN_1800f1318(param_3 + 0x20,param_2,0,uVar10,7,uVar10,0x1a4,
                                 local_b0 | 0x80000000,uVar27,0);
          uVar33 = (undefined4)((ulonglong)uVar27 >> 0x20);
          FUN_180075928(uVar20,param_2,param_3,uVar10);
          if (local_b0 != *(uint *)(param_3 + 0x15c)) {
            func_0x00018020c028(param_3 + 0x20,local_b0);
          }
          uVar20 = CONCAT44(uVar33,0x1a4);
          FUN_1800f1318(param_3 + 0x20,param_2,0,uVar10,7,uVar10,0x1a4,uVar9 | 0x80000000,uVar20,0);
          uVar33 = (undefined4)((ulonglong)uVar20 >> 0x20);
          uVar20 = func_0x00018020c028(param_3 + 0x20,uVar9);
          uVar9 = 0;
          if ((bVar2 & 4) == 0) {
            FUN_180075928(uVar20,param_2,param_3,uVar10);
          }
          else {
            uVar29 = FUN_1800eff78(param_3 + 0x20,3,1);
            uVar20 = FUN_180079c00(uVar29,param_3,param_2);
            FUN_180075928(uVar20,param_2,param_3,uVar29 & 0xffffffff);
            func_0x00018020c028(param_3 + 0x20,uVar29 & 0xffffffff);
          }
          func_0x00018020c028(param_3 + 0x20,uVar10);
          if (((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x17 & 1) == 0) &&
             ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x28) >> 0x1e & 1) == 0)) {
            bVar4 = false;
            uVar21 = 0x10;
          }
          else {
            bVar4 = true;
            uVar21 = 0x2010;
          }
          uVar11 = FUN_1800eff78(param_3 + 0x20,1,1);
          iVar23 = iVar7;
          if ((bVar2 & 4) == 0) {
            iVar23 = *(int *)(param_3 + 0x160);
          }
          uVar29 = 0;
          uVar27 = CONCAT44(uVar33,0xa4);
          uVar20 = FUN_1800f1318(param_3 + 0x20,param_2,uVar21,uVar11,1,uVar10,0xa4,iVar23,uVar27,0)
          ;
          uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
          if (!bVar4) {
            uVar10 = 0;
            uVar20 = FUN_1800f1318(param_3 + 0x20,param_2,0x34,uVar11,1,uVar11,0,
                                   *(undefined4 *)(param_3 + 0xb8),0,uVar29 & 0xffffffff00000000,0);
          }
          uVar27 = CONCAT44(uVar10,uVar11);
          FUN_180078590(uVar20,param_2,param_3,uVar11,*(undefined4 *)(param_3 + 0xdc),0x67c,
                        0xffffffff,0xffffffff,uVar27);
          uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
          func_0x00018020c028(param_3 + 0x20,uVar11);
          iVar18 = FUN_1800eff78(param_3 + 0x20,3,1);
          uVar33 = 0;
          uVar20 = CONCAT44(uVar10,uVar11);
          FUN_1800f1318(param_3 + 0x20,param_2,0x38,iVar18,7,*(undefined4 *)(param_3 + 0x18c),0x1a4,
                        *(undefined4 *)(param_3 + 400),uVar20,0,0);
          uVar32 = 0;
          uVar19 = CONCAT44(uVar33,uVar25);
          uVar29 = 0x690;
          uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),0x1a4);
          uVar31 = CONCAT44(uVar30,local_94) & 0xffffffff00000003;
          FUN_1800f1318(param_3 + 0x20,param_2,0x38,iVar18,7,iVar18,0xa4,
                        *(uint *)(param_3 + 0xd4) | 0x40000000,uVar20,0x690,uVar19,uVar31,0);
          func_0x00018020c028(param_3 + 0x20,uVar25);
          uVar25 = 0;
          if (local_9c != 0) {
            uVar20 = 0;
            uVar29 = 0;
            FUN_1800f1318(param_3 + 0x20,param_2,0x38,iVar18,7,iVar18,0x1a4,local_9c,0,0,uVar19,
                          uVar31,uVar32);
            func_0x00018020c028(param_3 + 0x20,local_9c);
            local_9c = 0;
          }
          uVar30 = (undefined4)(uVar19 >> 0x20);
          uVar33 = (undefined4)(uVar29 >> 0x20);
          uVar10 = (undefined4)((ulonglong)uVar20 >> 0x20);
          iVar23 = iVar18;
          if (iVar14 == 0) {
            if (iVar15 == 0) goto LAB_180079888;
            if ((!bVar5 && !bVar6) && (*(char *)(param_3 + 0x74) == '\0')) {
              uVar19 = CONCAT44(uVar30,0x12345678);
              uVar29 = CONCAT44(uVar33,0x1a4);
              uVar20 = CONCAT44(uVar10,iVar15);
              FUN_180075418(param_1,param_3,param_2,0x2000,3,7,iVar18,0x1a4,uVar20,uVar29,uVar19);
              goto LAB_180079754;
            }
            uVar29 = 0;
            uVar20 = CONCAT44(uVar10,0x1a4);
            local_a8 = local_80 | local_a8;
            FUN_1800f1318(param_3 + 0x20,param_2,local_98,iVar15,7,iVar18,0x1a4,iVar15,uVar20,0,
                          uVar19,uVar31,uVar32);
          }
          else if ((bVar1) || (*(char *)(param_3 + 0x74) != '\0')) {
            local_a8 = local_80 | local_a8;
            if (iVar15 == 0) {
              uVar29 = 0;
              uVar20 = CONCAT44(uVar10,0x1a4);
              FUN_1800f1318(param_3 + 0x20,param_2,uVar13,iVar18,7,iVar14,0,iVar18,uVar20,0,uVar19,
                            uVar31,uVar32);
              goto LAB_180079888;
            }
            uVar31 = 0;
            uVar19 = CONCAT44(uVar30,0x1a4);
            uVar29 = CONCAT44(uVar33,iVar15);
            uVar20 = CONCAT44(uVar10,0x1a4);
            FUN_1800f1318(param_3 + 0x20,param_2,local_84,iVar15,7,iVar14,0,iVar18,uVar20,uVar29,
                          uVar19,0,uVar32);
          }
          else if (iVar15 == 0) {
            uVar19 = CONCAT44(uVar30,0x12345678);
            uVar29 = CONCAT44(uVar33,0x1a4);
            uVar20 = CONCAT44(uVar10,iVar18);
            FUN_180075418(param_1,param_3,param_2,0x2038,3,7,iVar14,0,uVar20,uVar29,uVar19);
          }
          else {
            uVar32 = 0x12345678;
            uVar31 = CONCAT44((int)(uVar31 >> 0x20),0x1a4);
            uVar19 = CONCAT44(uVar30,iVar15);
            uVar29 = CONCAT44(uVar33,0x1a4);
            uVar20 = CONCAT44(uVar10,iVar18);
            FUN_180075418(param_1,param_3,param_2,0x2032,3,7,iVar14,0,uVar20,uVar29,uVar19);
LAB_180079754:
            func_0x00018020c028(param_3 + 0x20,iVar15);
            iVar15 = 0;
          }
          iVar23 = iVar15;
          if (iVar15 != iVar18) {
            func_0x00018020c028(param_3 + 0x20,iVar18);
          }
        }
LAB_180079888:
        func_0x00018020c028(param_3 + 0x20,iVar14);
        func_0x00018020c028(param_3 + 0x20,uVar9);
        func_0x00018020c028(param_3 + 0x20,local_9c);
        func_0x00018020c028(param_3 + 0x20,uVar25);
        iVar15 = iVar23;
        if (iVar12 != 0) {
          FUN_1800f1318(param_3 + 0x20,param_2,0x15,0);
        }
      }
      uVar28 = (uint)((ulonglong)uVar20 >> 0x20);
      local_94 = local_94 + 1;
    } while (local_94 < 8);
    bVar2 = *(byte *)(param_3 + 0x1c0);
    *(byte *)(param_3 + 0x1c0) = bVar2 & 0xfb;
    if (((bVar2 & 0xfb) == 0) && (*(int *)(param_3 + 0x1a0) != 0)) {
      (**(code **)(*param_1 + 8))(param_1,param_3);
      *(undefined4 *)(param_3 + 0x1a0) = 0;
    }
    if (local_a0 != 0) {
      uVar24 = ~(local_a8 << 0xd) & 0x2000;
      if ((uVar24 == 0) || (*(char *)(param_3 + 0x74) == '\0')) {
        uVar20 = CONCAT44(uVar28,0x12345678);
        FUN_180075418(param_1,param_3,param_2,uVar24 | 0x36,2,7,local_a0,0xa4,uVar20);
        uVar28 = (uint)((ulonglong)uVar20 >> 0x20);
      }
      else {
        FUN_1800f1318(param_3 + 0x20,param_2,0x2036,local_a0,7,local_a0,0x1a4,0);
        uVar20 = CONCAT44(uVar28,0x12345678);
        FUN_180075418(param_1,param_3,param_2,0x36,2,7,local_a0,0xa4,uVar20);
        uVar28 = (uint)((ulonglong)uVar20 >> 0x20);
      }
    }
  }
  if (bVar3) {
    if (iVar15 != 0) {
      uVar24 = ~(local_a8 << 0xc) & 0x2000;
      if ((uVar24 == 0) || (*(char *)(param_3 + 0x74) == '\0')) {
        FUN_180075418(param_1,param_3,param_2,uVar24 | 0x36,3,7,iVar15,0xa4,
                      CONCAT44(uVar28,0x12345678),uVar29,uVar19,uVar31,uVar32,uVar36,uVar34);
      }
      else {
        FUN_1800f1318(param_3 + 0x20,param_2,0x2036,iVar15,7,iVar15,0x1a4,0);
        FUN_180075418(param_1,param_3,param_2,0x36,3,7,iVar15,0xa4,CONCAT44(uVar28,0x12345678),
                      uVar29,uVar19,uVar31,uVar32,uVar36,uVar34);
      }
    }
  }
  else {
    uVar10 = 0xf;
    if (*(char *)(param_3 + 0x1c8) == '\0') {
      uVar10 = 7;
    }
    FUN_180075418(param_1,param_3,param_2,0x36,3,uVar10,*(undefined4 *)(param_3 + 0xbc),0xe4,
                  (ulonglong)uVar28 << 0x20,uVar29 & 0xffffffff00000000,uVar19 & 0xffffffff00000000,
                  0x3f800000,0x12345678,uVar36,uVar34);
  }
  func_0x00018020c028(param_3 + 0x20,iVar15);
  func_0x00018020c028(param_3 + 0x20,local_a0);
  return;
}

