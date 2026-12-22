/*
 * FUN_1800776b0 at 1800776b0
 * undefined FUN_1800776b0(void)
 * Address ranges: 1800776b0-18007802f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800776b0(undefined8 *param_1,undefined8 param_2,longlong param_3,int param_4,uint param_5)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  uint *puVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  undefined *puVar16;
  undefined4 extraout_s16;
  undefined4 extraout_s17;
  undefined4 extraout_s18;
  undefined4 extraout_s19;
  undefined4 extraout_s20;
  undefined4 extraout_s21;
  ulonglong in_stack_ffffffffffffff10;
  undefined4 uVar18;
  undefined8 uVar17;
  uint uVar19;
  ulonglong in_stack_ffffffffffffff18;
  uint uVar22;
  undefined8 uVar20;
  ulonglong uVar21;
  undefined8 in_stack_ffffffffffffff28;
  uint uVar24;
  undefined8 uVar23;
  ulonglong in_stack_ffffffffffffff48;
  undefined4 uVar25;
  
  uVar24 = (uint)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  uVar18 = (undefined4)(in_stack_ffffffffffffff10 >> 0x20);
  uVar7 = (undefined4)(in_stack_ffffffffffffff18 >> 0x20);
  uVar25 = (undefined4)(in_stack_ffffffffffffff48 >> 0x20);
  lVar13 = *(longlong *)(param_3 + 0x1b0);
  iVar8 = *(int *)(param_3 + 0x194);
  uVar19 = param_4 * 3;
  uVar14 = 4;
  uVar3 = (*(uint *)(lVar13 + 0x1c) & *(uint *)(lVar13 + 8)) >> (ulonglong)(uVar19 & 0x1f);
  uVar1 = uVar3 & 7;
  if ((uVar1 != 0) != (bool)*(char *)(param_3 + 0x199)) {
    uVar14 = (uint)*(byte *)(param_3 + 0x198);
  }
  uVar15 = (*(uint *)(lVar13 + 0x20) & *(uint *)(lVar13 + 0xc)) >> (ulonglong)(uVar19 & 0x1f) & 7;
  if (uVar15 == 1) {
    if (iVar8 != 0) goto LAB_1800779f0;
    iVar8 = *(int *)(param_3 + 0x168);
    if (iVar8 == 0) {
      iVar8 = FUN_180077598(param_1,param_2,param_3,0);
      *(int *)(param_3 + 0x168) = iVar8;
    }
  }
  else if (uVar15 == 2) {
    if (iVar8 != 0) goto LAB_1800779f0;
    iVar8 = *(int *)(param_3 + 0x164);
  }
  else if (uVar15 == 3) {
    if (iVar8 != 0) goto LAB_1800779f0;
    if (*(int *)(param_3 + 0x16c) == 0) {
      if (*(int *)(param_3 + 0x168) == 0) {
        uVar7 = FUN_180077598(param_1,param_2,param_3);
        *(undefined4 *)(param_3 + 0x168) = uVar7;
      }
      uVar7 = FUN_1800eff78(param_3 + 0x20,3,1);
      *(undefined4 *)(param_3 + 0x16c) = uVar7;
      uVar7 = FUN_1800eff78(param_3 + 0x20,1,1);
      if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x1d & 1) == 0) {
        uVar25 = 0;
        uVar17 = CONCAT44(uVar18,0xaa);
        FUN_1800f1318(param_3 + 0x20,param_2,0,uVar7,1,*(undefined4 *)(param_3 + 0x160),0xaa,
                      *(undefined4 *)(param_3 + 0x160),uVar17,0);
        in_stack_ffffffffffffff48 = 0;
        in_stack_ffffffffffffff18 = CONCAT44(uVar25,*(undefined4 *)(param_3 + 0xbc));
        in_stack_ffffffffffffff10 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),0x1a4);
        lVar13 = (ulonglong)uVar24 << 0x20;
        FUN_1800f1318(param_3 + 0x20,param_2,0x32,*(undefined4 *)(param_3 + 0x16c),7,uVar7,0,
                      *(undefined4 *)(param_3 + 0x168),in_stack_ffffffffffffff10,
                      in_stack_ffffffffffffff18,0x1e4,lVar13,0,0xbf800000,0,0);
        uVar24 = (uint)((ulonglong)lVar13 >> 0x20);
      }
      else {
        uVar11 = FUN_1800eff78(param_3 + 0x20,3,1);
        FUN_180075928(uVar11,param_2,param_3,*(uint *)(param_3 + 0x164) | 0x80000000);
        FUN_1800f1318(param_3 + 0x20,param_2,0x10,uVar7,1,uVar11 & 0xffffffff,0xa4,
                      *(undefined4 *)(param_3 + 0x168),CONCAT44(uVar18,0xa4),0);
        uVar18 = 0;
        uVar25 = 0;
        FUN_1800f1318(param_3 + 0x20,param_2,0,uVar7,1,uVar7,0,uVar7,0,0);
        uVar24 = 0;
        in_stack_ffffffffffffff18 = CONCAT44(uVar25,(int)uVar11) | 0x80000000;
        in_stack_ffffffffffffff10 = CONCAT44(uVar18,0x1a4);
        FUN_1800f1318(param_3 + 0x20,param_2,0x32,*(undefined4 *)(param_3 + 0x16c),7,uVar7,0,
                      *(undefined4 *)(param_3 + 0x168),in_stack_ffffffffffffff10,
                      in_stack_ffffffffffffff18,0x1a4,0);
        func_0x00018020c028(param_3 + 0x20,uVar11 & 0xffffffff);
      }
      func_0x00018020c028(param_3 + 0x20,uVar7);
    }
    iVar8 = *(int *)(param_3 + 0x16c);
  }
  else {
    if ((uVar15 != 4) || (iVar8 != 0)) goto LAB_1800779f0;
    if (*(int *)(param_3 + 0x170) == 0) {
      if (*(int *)(param_3 + 0x168) == 0) {
        uVar6 = FUN_180077598(param_1,param_2,param_3);
        *(undefined4 *)(param_3 + 0x168) = uVar6;
      }
      uVar6 = FUN_1800eff78(param_3 + 0x20,3,1);
      *(undefined4 *)(param_3 + 0x170) = uVar6;
      in_stack_ffffffffffffff48 = CONCAT44(uVar25,0x3f000000);
      uVar17 = CONCAT44(uVar24,0x3f800000);
      in_stack_ffffffffffffff18 = CONCAT44(uVar7,0x3f000000);
      in_stack_ffffffffffffff10 = CONCAT44(uVar18,0x1e4);
      FUN_1800f1318(param_3 + 0x20,param_2,0x32,uVar6,7,*(undefined4 *)(param_3 + 0x168),0x1a4,
                    *(undefined4 *)(param_3 + 0xbc),in_stack_ffffffffffffff10,
                    in_stack_ffffffffffffff18,0x3f000000,uVar17,0,*(undefined4 *)(param_3 + 0xbc),
                    0x1e4,in_stack_ffffffffffffff48,0x3f000000,0,0,0);
      uVar24 = (uint)((ulonglong)uVar17 >> 0x20);
    }
    iVar8 = *(int *)(param_3 + 0x170);
  }
  uVar14 = 3;
LAB_1800779f0:
  puVar12 = *(uint **)(param_3 + 0x1b0);
  if (((puVar12[0x11] >> 0x1e & 1) == 0) &&
     (((puVar12[7] & puVar12[2]) >> (ulonglong)(param_4 + 0x18U & 0x1f) & 1) != 0)) {
    bVar5 = true;
    puVar16 = &DAT_18022e174;
    uVar15 = 7;
  }
  else {
    puVar16 = &DAT_18022e170;
    bVar5 = false;
    uVar15 = 0xf;
  }
  if ((iVar8 == 0) &&
     (uVar19 = (puVar12[5] & puVar12[4] & *puVar12) >> (ulonglong)(uVar19 & 0x1f) & 7,
     (*(uint *)(param_3 + 0x1ac) & 8 << (ulonglong)uVar19) != 0)) {
    uVar14 = (puVar12[6] & puVar12[1]) >> (ulonglong)(uVar19 * 3) & 7;
    iVar8 = (**(code **)*param_1)(param_1,param_2,param_3,uVar19 + 7,0xf >> (4 - uVar14 & 0x1f));
    *(int *)(param_3 + 0x19c) = iVar8;
  }
  uVar19 = (uint)(in_stack_ffffffffffffff10 >> 0x20);
  uVar22 = (uint)(in_stack_ffffffffffffff18 >> 0x20);
  uVar4 = (undefined1)uVar14;
  if (uVar1 == 0) {
    uVar15 = 0xf;
    if (iVar8 != 0) {
      if ((param_5 & 1) != 0) {
        if (uVar14 != 4) {
          if (((*(uint *)(param_3 + 0x194) & 0x3f00) == 0) &&
             (*(uint *)(param_3 + 0x194) != *(uint *)(param_3 + 0x19c))) {
            func_0x00018020c028(param_3 + 0x20);
            *(undefined4 *)(param_3 + 0x194) = 0;
          }
          iVar10 = FUN_1800eff78(param_3 + 0x20,4,1);
          bVar2 = (&DAT_18022e170)[uVar14 - 1];
          if (*(int *)(param_3 + 0x20) == 0x10040) {
            FUN_1800f1318(param_3 + 0x20,param_2,0x36,iVar10,bVar2,iVar8,
                          (&DAT_1802255b0)[uVar14 - 1],0);
            uVar21 = in_stack_ffffffffffffff18 & 0xffffffff00000000;
            uVar11 = in_stack_ffffffffffffff10 & 0xffffffff00000000;
            FUN_1800f1318(param_3 + 0x20,param_2,0x36,iVar10,bVar2 ^ 0xf,
                          *(undefined4 *)(param_3 + 0xbc),0xe4,0,uVar11,uVar21,0x3f800000,0);
            uVar22 = (uint)(uVar21 >> 0x20);
            uVar19 = (uint)(uVar11 >> 0x20);
          }
          else {
            uVar21 = CONCAT44((int)(in_stack_ffffffffffffff18 >> 0x20),(uint)(bVar2 >> 2)) &
                     0xffffffff00000001;
            uVar11 = CONCAT44((int)(in_stack_ffffffffffffff10 >> 0x20),(uint)(bVar2 >> 1)) &
                     0xffffffff00000001;
            FUN_1800f1318(param_3 + 0x20,param_2,0x37,iVar10,0xf,*(undefined4 *)(param_3 + 0xbc),
                          0xe4,bVar2 & 1,uVar11,uVar21,bVar2 >> 3 & 1,CONCAT44(uVar24,iVar8),
                          (&DAT_1802255b0)[uVar14 - 1],*(undefined4 *)(param_3 + 0xbc),0xe4,
                          in_stack_ffffffffffffff48 & 0xffffffff00000000,0,0,0x3f800000,0);
            uVar22 = (uint)(uVar21 >> 0x20);
            uVar19 = (uint)(uVar11 >> 0x20);
          }
          uVar14 = 4;
          iVar8 = iVar10;
        }
        if (*(int *)(param_3 + 0x194) == 0) {
          *(int *)(param_3 + 0x194) = iVar8;
          *(undefined1 *)(param_3 + 0x198) = uVar4;
          *(undefined1 *)(param_3 + 0x199) = 0;
        }
      }
      uVar17 = CONCAT44(uVar19,0x12345678);
      uVar14 = uVar14 - 1;
      FUN_180075418(param_1,param_3,param_2,0x36,param_4 + 5,puVar16[uVar14],iVar8,
                    (&DAT_1802255b0)[uVar14],uVar17);
      uVar19 = (uint)((ulonglong)uVar17 >> 0x20);
      uVar15 = (byte)puVar16[uVar14] ^ 0xf;
    }
  }
  else {
    iVar10 = param_4 * 0x40;
    uVar15 = (byte)(&DAT_1802255bc)[uVar1 - 1] & uVar15;
    if (iVar8 == 0) {
      uVar20 = CONCAT44(uVar22,0x12345678);
      uVar17 = CONCAT44(uVar19,iVar10 + 0x2e0);
      FUN_180075418(param_1,param_3,param_2,0x36,param_4 + 5,1,*(undefined4 *)(param_3 + 0xd0),0xff,
                    uVar17,uVar20);
      uVar19 = (uint)((ulonglong)uVar17 >> 0x20);
      uVar22 = (uint)((ulonglong)uVar20 >> 0x20);
      if ((uVar3 & 6) != 0) {
        uVar20 = CONCAT44(uVar22,0x12345678);
        uVar17 = CONCAT44(uVar19,iVar10 + 0x2f0);
        FUN_180075418(param_1,param_3,param_2,0x36,param_4 + 5,2,*(undefined4 *)(param_3 + 0xd0),
                      0xff,uVar17,uVar20);
        uVar19 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar22 = (uint)((ulonglong)uVar20 >> 0x20);
      }
      if (2 < uVar1) {
        uVar20 = CONCAT44(uVar22,0x12345678);
        uVar17 = CONCAT44(uVar19,iVar10 + 0x300);
        FUN_180075418(param_1,param_3,param_2,0x36,param_4 + 5,2,*(undefined4 *)(param_3 + 0xd0),
                      0xff,uVar17,uVar20);
        uVar19 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar22 = (uint)((ulonglong)uVar20 >> 0x20);
      }
      if (((uVar3 >> 2 & 1) != 0) || (bVar5)) {
        uVar20 = CONCAT44(uVar22,0x12345678);
        uVar17 = CONCAT44(uVar19,iVar10 + uVar1 * 0x10 + 0x2d0);
        FUN_180075418(param_1,param_3,param_2,0x36,param_4 + 5,4,*(undefined4 *)(param_3 + 0xd0),
                      0xff,uVar17,uVar20);
        uVar19 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar22 = (uint)((ulonglong)uVar20 >> 0x20);
      }
    }
    else {
      iVar9 = iVar8;
      if (uVar14 != 4) {
        if (((*(uint *)(param_3 + 0x194) & 0x3f00) == 0) &&
           (*(uint *)(param_3 + 0x194) != *(uint *)(param_3 + 0x19c))) {
          func_0x00018020c028(param_3 + 0x20);
          *(undefined4 *)(param_3 + 0x194) = 0;
        }
        iVar9 = FUN_1800eff78(param_3 + 0x20,4,1);
        uVar23 = CONCAT44(uVar24,extraout_s20);
        uVar20 = CONCAT44(uVar22,0x3f800000);
        uVar17 = CONCAT44(uVar19,0xe4);
        FUN_1800f1318(param_3 + 0x20,param_2,0x32,iVar9,0xf,iVar8,(&DAT_1802255b0)[uVar14 - 1],
                      *(undefined4 *)(param_3 + 0xbc),uVar17,uVar20,extraout_s21,uVar23,extraout_s19
                      ,*(undefined4 *)(param_3 + 0xbc),0xe4,
                      in_stack_ffffffffffffff48 & 0xffffffff00000000,extraout_s18,extraout_s17,
                      extraout_s16,0);
        uVar19 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar22 = (uint)((ulonglong)uVar20 >> 0x20);
        uVar24 = (uint)((ulonglong)uVar23 >> 0x20);
      }
      if (*(int *)(param_3 + 0x194) == 0) {
        *(int *)(param_3 + 0x194) = iVar9;
        *(undefined1 *)(param_3 + 0x199) = 1;
        *(undefined1 *)(param_3 + 0x198) = uVar4;
      }
      uVar23 = CONCAT44(uVar24,0x12345678);
      uVar20 = CONCAT44(uVar22,0xe4);
      uVar17 = CONCAT44(uVar19,*(undefined4 *)(param_3 + 0xd0));
      FUN_180075418(param_1,param_3,param_2,0x11,param_4 + 5,1,iVar9,0xe4,uVar17,uVar20,
                    iVar10 + 0x2e0,uVar23);
      uVar19 = (uint)((ulonglong)uVar17 >> 0x20);
      uVar22 = (uint)((ulonglong)uVar20 >> 0x20);
      uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
      if ((uVar3 & 6) != 0) {
        uVar23 = CONCAT44(uVar18,0x12345678);
        uVar20 = CONCAT44(uVar22,0xe4);
        uVar17 = CONCAT44(uVar19,*(undefined4 *)(param_3 + 0xd0));
        FUN_180075418(param_1,param_3,param_2,0x11,param_4 + 5,2,iVar9,0xe4,uVar17,uVar20,
                      iVar10 + 0x2f0,uVar23);
        uVar19 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar22 = (uint)((ulonglong)uVar20 >> 0x20);
        uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
      }
      if (2 < uVar1) {
        uVar23 = CONCAT44(uVar18,0x12345678);
        uVar20 = CONCAT44(uVar22,0xe4);
        uVar17 = CONCAT44(uVar19,*(undefined4 *)(param_3 + 0xd0));
        FUN_180075418(param_1,param_3,param_2,0x11,param_4 + 5,4,iVar9,0xe4,uVar17,uVar20,
                      iVar10 + 0x300,uVar23);
        uVar19 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar22 = (uint)((ulonglong)uVar20 >> 0x20);
        uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
      }
      if (((uVar3 >> 2 & 1) != 0) || (bVar5)) {
        uVar20 = CONCAT44(uVar22,0xe4);
        uVar17 = CONCAT44(uVar19,*(undefined4 *)(param_3 + 0xd0));
        FUN_180075418(param_1,param_3,param_2,0x11,param_4 + 5,8,iVar9,0xe4,uVar17,uVar20,
                      iVar10 + uVar1 * 0x10 + 0x2d0,CONCAT44(uVar18,0x12345678));
        uVar19 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar22 = (uint)((ulonglong)uVar20 >> 0x20);
      }
    }
  }
  if ((uVar15 < 9) && ((0x116U >> (ulonglong)(uVar15 & 0x1f) & 1) != 0)) {
    uVar14 = (uVar15 & 0xaaaaaaaa) >> 1 | (uVar15 & 0x55555555) << 1;
    uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
    FUN_180075418(param_1,param_3,param_2,0x36,param_4 + 5,uVar15,*(undefined4 *)(param_3 + 0xb8),
                  0x1e4,CONCAT44(uVar19,*(undefined4 *)
                                         (&DAT_18022a120 +
                                         LZCOUNT((uVar14 >> 4 | (uVar14 & 0xf0f0f0f) << 4) << 0x18)
                                         * 4)),CONCAT44(uVar22,0x12345678));
  }
  else if (uVar15 != 0) {
    FUN_180075418(param_1,param_3,param_2,0x36,param_4 + 5,uVar15,*(undefined4 *)(param_3 + 0xbc),
                  0x1e4,(ulonglong)uVar19 << 0x20,(ulonglong)uVar22 << 0x20,0,0x3f800000,0x12345678)
    ;
  }
  return;
}

