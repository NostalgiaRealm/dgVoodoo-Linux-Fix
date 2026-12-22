/*
 * FUN_10056150 at 10056150
 * undefined FUN_10056150(void)
 * Address ranges: 10056150-10056d43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10056150(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined4 param_4)

{
  uint *puVar1;
  int *piVar2;
  ulonglong *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  byte bVar8;
  char cVar9;
  uint *puVar10;
  byte *pbVar11;
  int iVar12;
  undefined *puVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  uint extraout_w1;
  uint extraout_w1_00;
  uint extraout_w1_01;
  ulonglong extraout_x1;
  int iVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  int extraout_w11_04;
  code *extraout_w11_05;
  int extraout_w11_06;
  code *extraout_w11_07;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w12_01;
  int extraout_w13;
  int extraout_w13_00;
  int extraout_w13_01;
  int extraout_w14;
  int extraout_w14_00;
  int extraout_w14_01;
  ulonglong uVar32;
  int extraout_w15;
  int extraout_w15_00;
  int extraout_w15_01;
  int extraout_w15_02;
  undefined4 *puVar33;
  uint uVar34;
  uint *puVar35;
  undefined8 *puVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  uint local_50;
  byte abStack_4c [4];
  uint auStack_48 [2];
  
  uVar15 = FUN_100013c0();
  puVar13 = PTR_FUN_10191078;
  iVar12 = extraout_w15 * -0x10;
  puVar10 = &local_50 + extraout_w15 * -4;
  *(undefined4 *)(&stack0xffffffec + iVar12) = param_4;
  *(uint *)(&stack0xfffffff0 + iVar12) = uVar15 + 0x94;
  (*(code *)puVar13)(uVar15 + 0x94);
  uVar30 = *(uint *)(uVar15 + 0x84);
  *(uint **)(&stack0xffffffc0 + iVar12) = (uint *)(uVar15 + 0x84);
  puVar35 = (uint *)extraout_x1;
  if (uVar30 == 0) {
LAB_10056224:
    puVar33 = (undefined4 *)0x0;
  }
  else {
    uVar34 = *puVar35;
    uVar29 = 0;
    uVar28 = uVar30;
    do {
      uVar31 = uVar28 + uVar29 >> 1;
      uVar32 = *(ulonglong *)(*(int *)(uVar15 + 0x80) + uVar31 * 0x2a0);
      uVar14 = uVar31;
      if (uVar32 <= uVar34) {
        if (uVar34 <= uVar32) break;
        uVar29 = uVar31 + 1;
        uVar31 = uVar29;
        uVar14 = uVar28;
      }
      uVar28 = uVar14;
    } while (uVar28 != uVar29);
    if (uVar31 == uVar30) goto LAB_10056224;
    if (*(ulonglong *)(uVar31 * 0x2a0 + *(int *)(uVar15 + 0x80)) != (ulonglong)uVar34)
    goto LAB_10056224;
    puVar33 = (undefined4 *)((uVar31 * 0x2a0 | 0xc) + *(int *)(uVar15 + 0x80));
  }
  *(undefined4 *)(&stack0xffffffc8 + iVar12) = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer
  ;
  puVar36 = (undefined8 *)param_3;
  if (puVar33 == (undefined4 *)0x0) {
    FUN_10156570(&stack0x00000030 + iVar12,0,0x294);
    puVar16 = (undefined8 *)FUN_10156160(0x264);
    if (puVar16 == (undefined8 *)0x0) {
      puVar16 = (undefined8 *)0x0;
      *(undefined4 *)(&stack0x00000030 + iVar12) = 0;
    }
    else {
      *puVar16 = 0;
      puVar16[1] = 0;
      FUN_10156540(puVar16 + 2,extraout_x1 & 0xffffffff,0x254);
      *(undefined8 **)(&stack0x00000030 + iVar12) = puVar16;
    }
    if (puVar16 == (undefined8 *)0x0) goto LAB_10056d0c;
    *(undefined4 *)(&stack0xffffffe0 + iVar12) = 0x100;
    (&stack0xffffffe4)[iVar12] = 1;
    uVar17 = FUN_10156250(0x100);
    *(uint **)(&stack0x00000000 + iVar12) = puVar35;
    uVar18 = *(undefined4 *)(uVar15 + 4);
    *(undefined8 *)(&stack0x00000008 + iVar12) = 0;
    *(undefined4 *)(&stack0xffffffd8 + iVar12) = uVar17;
    *(undefined4 *)(&stack0xffffffdc + iVar12) = uVar17;
    *(undefined4 *)(&stack0x00000010 + iVar12) = uVar18;
    *(undefined4 *)(&stack0x00000014 + iVar12) = 0;
    *(undefined8 *)(&stack0x000002d8 + iVar12) = *(undefined8 *)(&stack0x00000008 + iVar12);
    *(undefined8 *)(&stack0x000002d0 + iVar12) = *(undefined8 *)(&stack0x00000000 + iVar12);
    *(undefined8 *)(&stack0x000002e0 + iVar12) = *(undefined8 *)(&stack0x00000010 + iVar12);
    FUN_10156570(&stack0x00000320 + iVar12,0,0x430);
    FUN_10156570(&stack0x00000390 + iVar12,0,0x3c0);
    *(undefined4 *)(&stack0x00000020 + iVar12) = 0;
    *(undefined8 *)(&stack0x000002f0 + iVar12) = 0;
    *(undefined8 *)(&stack0x000002e8 + iVar12) = 0;
    *(undefined8 *)(&stack0x00000300 + iVar12) = 0;
    *(undefined8 *)(&stack0x000002f8 + iVar12) = 0;
    *(undefined8 *)(&stack0x00000310 + iVar12) = 0;
    *(undefined8 *)(&stack0x00000308 + iVar12) = 0;
    *(undefined8 *)(&stack0x00000318 + iVar12) = 0;
    *(undefined4 *)(&stack0x000002e8 + iVar12) = 0x10040;
    *(undefined1 **)(&stack0x00000318 + iVar12) = &stack0x00000336 + iVar12;
    *(undefined2 *)(&stack0x0000031c + iVar12) = 0x40;
    *(undefined8 *)(&stack0x00000378 + iVar12) = 0x41040000110400;
    *(undefined4 *)(&stack0x00000380 + iVar12) = 0x20000d00;
    *(undefined8 *)(&stack0x00000590 + iVar12) = 0x11080300210803;
    *(undefined8 *)(&stack0x00000588 + iVar12) = 0x31080300410803;
    *(undefined8 *)(&stack0x00000000 + iVar12) = 0x43425844;
    *(undefined8 *)(&stack0x00000008 + iVar12) = 0;
    *(undefined8 *)(&stack0x000005a0 + iVar12) = 0x11080400210804;
    *(undefined8 *)(&stack0x00000598 + iVar12) = 0x31080400410804;
    *(undefined8 *)(&stack0x00000010 + iVar12) = 0x100000000;
    *(undefined8 *)(&stack0x00000018 + iVar12) = 0x100000000;
    uVar21 = FUN_10143a88(&stack0xffffffd8 + iVar12,&stack0x00000000 + iVar12,0x24);
    *(int *)(*(int *)(&stack0xffffffd8 + iVar12) + 0x20) =
         *(int *)(&stack0xffffffdc + iVar12) - *(int *)(&stack0xffffffd8 + iVar12);
    FUN_100a9060(uVar21,&stack0xffffffd8 + iVar12,&stack0x000002d0 + iVar12);
    FUN_10143c38(&stack0xffffffd8 + iVar12);
    uVar30 = *(uint *)(&stack0xffffffd8 + iVar12);
    iVar20 = *(int *)(&stack0xffffffdc + iVar12);
    uVar32 = 0;
    auStack_48[extraout_w15 * -4] = iVar20 - uVar30;
    auStack_48[extraout_w15 * -4 + 1] = uVar30;
    *(uint *)(&stack0x00000034 + iVar12) = uVar30;
    *(uint *)(&stack0x00000038 + iVar12) = iVar20 - uVar30;
    puVar1 = (uint *)(*(int *)(uVar15 - 0x14) + *(int *)(uVar15 - 0x10) * 0x1510 + 0x510);
    uVar26 = (ulonglong)*puVar1;
    *(uint **)(&stack0xffffffc4 + iVar12) = puVar1;
    if (puVar35[2] != 0) {
      uVar27 = ZEXT48(&stack0x0000075c + iVar12);
      uVar25 = ZEXT48(&stack0x00000760 + iVar12);
      uVar24 = ZEXT48(&stack0x00000764 + iVar12);
      uVar23 = ZEXT48(&stack0x00000768 + iVar12);
      do {
        iVar20 = (int)uVar32;
        bVar8 = *(byte *)((int)puVar35 + (uint)*(byte *)((int)puVar35 + iVar20 + 0x214) * 8 + 0x19);
        uVar18 = FUN_100acb00(bVar8);
        *(undefined4 *)(extraout_w13 + extraout_w14 * 4) = uVar18;
        *(uint *)(extraout_w12 + extraout_w14 * 4) = bVar8 & 0xf;
        *(undefined4 *)(extraout_w11 + extraout_w14 * 4) =
             *(undefined4 *)(&DAT_10187100 + (uint)*(byte *)(extraout_w15_00 + 0x18) * 4);
        cVar9 = *(char *)(extraout_w15_00 + 0x14);
        *(int *)((int)uVar27 + extraout_w14 * 4) = (int)cVar9;
        *(uint *)((int)uVar25 + extraout_w14 * 4) = (uint)*(byte *)(extraout_w15_00 + 0x17) << 2;
        if (puVar36 == (undefined8 *)0x0) {
          iVar19 = 0;
        }
        else {
          iVar19 = *(int *)((int)puVar36 + cVar9 * 4);
        }
        uVar32 = (ulonglong)(iVar20 + 1U);
        *(uint *)((int)uVar24 + extraout_w14 * 4) = (uint)(iVar19 != 0);
        *(int *)((int)uVar23 + extraout_w14 * 4) = iVar19;
      } while (iVar20 + 1U < extraout_w1);
    }
    *(undefined4 *)(&stack0xffffffcc + iVar12) = 0;
    *(code **)(abStack_4c + iVar12) = *(code **)(&stack0xffffffc8 + iVar12);
    (**(code **)(&stack0xffffffc8 + iVar12))();
    uVar29 = auStack_48[extraout_w15 * -4];
    auStack_48[extraout_w15 * -4] = uVar29;
    (*extraout_w11_00)(uVar26 & 0xffffffff,&stack0x00000750 + iVar12,uVar32 & 0xffffffff,uVar30,
                       uVar29,&stack0xffffffcc + iVar12);
    iVar20 = *(int *)(&stack0xffffffcc + iVar12);
    *(int *)(&stack0x0000003c + iVar12) = iVar20;
    if (iVar20 == 0) {
LAB_10056790:
      if (puVar16 != (undefined8 *)0x0) {
        FUN_10156270(*(undefined4 *)puVar16);
        *puVar16 = 0;
        puVar16[1] = 0;
        FUN_10156200(puVar16,0x264);
      }
    }
    else {
      iVar19 = FUN_10055130(puVar35 + 0x95,param_3 & 0xffffffff,uVar30,auStack_48[extraout_w15 * -4]
                            ,**(undefined4 **)(&stack0xffffffc4 + iVar12));
      *(int *)(&stack0x00000040 + iVar12) = iVar19;
      if (iVar19 == 0) {
        (**(code **)(abStack_4c + iVar12))();
        (*extraout_w11_01)(iVar20);
        goto LAB_10056790;
      }
      puVar1 = *(uint **)(&stack0xffffffc0 + iVar12);
      uVar30 = puVar35[0x12a];
      auStack_48[extraout_w15 * -4 + 1] = 0;
      uVar39 = puVar36[1];
      uVar38 = *puVar36;
      uVar37 = puVar36[3];
      uVar21 = puVar36[2];
      uVar34 = 0;
      uVar32 = (ulonglong)*puVar35;
      uVar29 = *puVar1;
      *(uint *)(&stack0x00000280 + iVar12) = uVar30;
      *(undefined8 *)(&stack0x0000004c + iVar12) = uVar39;
      *(undefined8 *)(&stack0x00000044 + iVar12) = uVar38;
      *(undefined8 *)(&stack0x0000005c + iVar12) = uVar37;
      *(undefined8 *)(&stack0x00000054 + iVar12) = uVar21;
      uVar38 = puVar36[4];
      uVar37 = puVar36[7];
      uVar21 = puVar36[6];
      *(undefined8 *)(&stack0x0000006c + iVar12) = puVar36[5];
      *(undefined8 *)(&stack0x00000064 + iVar12) = uVar38;
      *(undefined8 *)(&stack0x0000007c + iVar12) = uVar37;
      *(undefined8 *)(&stack0x00000074 + iVar12) = uVar21;
      *(undefined8 *)(&stack0x0000028c + iVar12) = 0;
      *(undefined8 *)(&stack0x00000284 + iVar12) = 0;
      *(undefined8 *)(&stack0x0000029c + iVar12) = 0;
      *(undefined8 *)(&stack0x00000294 + iVar12) = 0;
      *(undefined8 *)(&stack0x000002ac + iVar12) = 0;
      *(undefined8 *)(&stack0x000002a4 + iVar12) = 0;
      *(undefined8 *)(&stack0x000002bc + iVar12) = 0;
      *(undefined8 *)(&stack0x000002b4 + iVar12) = 0;
      *(undefined4 *)(&stack0x0000027c + iVar12) = 1;
      if (uVar29 != 0) {
        uVar30 = 0;
        uVar28 = uVar29;
        do {
          uVar34 = uVar28 + uVar30 >> 1;
          uVar26 = *(ulonglong *)(*(int *)(uVar15 + 0x80) + uVar34 * 0x2a0);
          uVar31 = uVar34;
          if (uVar26 <= uVar32) {
            if (uVar32 <= uVar26) break;
            uVar30 = uVar34 + 1;
            uVar34 = uVar30;
            uVar31 = uVar28;
          }
          uVar28 = uVar31;
        } while (uVar28 != uVar30);
      }
      auStack_48[extraout_w15 * -4] = uVar34 * 0x2a0;
      if ((uVar34 == uVar29) ||
         (puVar3 = (ulonglong *)(uVar34 * 0x2a0 + *(int *)(uVar15 + 0x80)), *puVar3 != uVar32)) {
        uVar30 = *(uint *)(uVar15 + 0x88);
        piVar2 = (int *)(uVar15 + 0x80);
        *(uint **)(&stack0xffffffc4 + iVar12) = (uint *)(uVar15 + 0x88);
        if (uVar30 == uVar29) {
          iVar20 = 0x10;
          if (uVar30 != 0) {
            iVar20 = uVar30 << 1;
          }
          *(int *)(abStack_4c + iVar12) = iVar20;
          iVar20 = 0x2a00;
          if (uVar30 != 0) {
            iVar20 = uVar30 * 0x540;
          }
          iVar20 = FUN_10156250(iVar20);
          *(int *)(&stack0xffffffcc + iVar12) = iVar20;
          if (iVar20 != 0) {
            *puVar10 = uVar15 + 0x7c;
            if (*puVar1 != 0) {
              *(uint *)(&stack0xffffffc0 + iVar12) = uVar34;
              uVar30 = 0;
              *(ulonglong *)(&stack0xffffffd8 + iVar12) = uVar32;
              do {
                FUN_10156540(iVar20 + uVar30 * 0x2a0,*piVar2 + uVar30 * 0x2a0,0x2a0);
                uVar30 = uVar30 + 1;
              } while (uVar30 < *puVar1);
              uVar32 = *(ulonglong *)(&stack0xffffffd8 + iVar12);
              uVar34 = *(uint *)(&stack0xffffffc0 + iVar12);
            }
            uVar18 = *(undefined4 *)*puVar10;
            *puVar10 = *puVar10;
            FUN_10156270(uVar18);
            iVar20 = *(int *)(&stack0xffffffcc + iVar12);
            piVar6 = (int *)*puVar10;
            *piVar2 = iVar20;
            *piVar6 = iVar20;
            **(undefined4 **)(&stack0xffffffc4 + iVar12) = *(undefined4 *)(abStack_4c + iVar12);
          }
        }
        uVar30 = *puVar1;
        if (**(uint **)(&stack0xffffffc4 + iVar12) != uVar30) {
          if (uVar34 < uVar30) {
            *(ulonglong *)(&stack0xffffffd8 + iVar12) = uVar32;
            do {
              iVar20 = *piVar2 + uVar30 * 0x2a0;
              FUN_10156540(iVar20,iVar20 + -0x2a0,0x2a0);
              uVar30 = uVar30 - 1;
            } while (uVar34 < uVar30);
            uVar32 = *(ulonglong *)(&stack0xffffffd8 + iVar12);
          }
          uVar30 = auStack_48[extraout_w15 * -4];
          *puVar1 = *puVar1 + 1;
          *(int *)(uVar30 + *piVar2 + 8) = (int)uVar32;
          FUN_10156540(uVar30 + *piVar2 + 0xc,&stack0x00000030 + iVar12,0x294);
          *(ulonglong *)(uVar30 + *piVar2) = uVar32;
        }
      }
      else {
        FUN_10156540((int)puVar3 + 0xc,&stack0x00000030 + iVar12,0x294);
      }
      puVar33 = (undefined4 *)(*(int *)(uVar15 + 0x80) + (auStack_48[extraout_w15 * -4] | 0xc));
    }
    FUN_10156270(auStack_48[extraout_w15 * -4 + 1]);
    if (puVar33 == (undefined4 *)0x0) goto LAB_10056d0c;
  }
  *puVar10 = (uint)puVar35;
  uVar29 = 0xffffffff;
  auStack_48[extraout_w15 * -4 + 1] = uVar15;
  uVar30 = 0;
  puVar5 = puVar33 + 0x93;
  do {
    iVar20 = puVar33[uVar30 * 0x12 + 3];
    if ((iVar20 == 0) ||
       (*(undefined4 *)(abStack_4c + iVar12) = *puVar5,
       (abStack_4c[((int)uVar30 >> 3) + iVar12] >> (ulonglong)(uVar30 & 7) & 1) == 0)) {
      if (uVar29 == 0xffffffff) {
        uVar29 = uVar30;
      }
    }
    else {
      iVar19 = FUN_101564f0(param_3 & 0xffffffff,puVar33 + uVar30 * 0x12 + 5,0x40);
      if (iVar19 == 0) {
        uVar15 = auStack_48[extraout_w15 * -4 + 1];
        *(int *)(uVar15 + 0x74) = iVar20;
        *(undefined4 *)(uVar15 + 0x78) = puVar33[uVar30 * 0x12 + 4];
        goto LAB_10056cd0;
      }
    }
    uVar30 = uVar30 + 1;
  } while ((int)uVar30 < 8);
  uVar15 = auStack_48[extraout_w15 * -4 + 1];
  uVar34 = *puVar10;
  if (uVar30 == 8) {
    if (uVar29 == 0xffffffff) {
      uVar29 = 0;
    }
    *(uint *)(&stack0xffffffd8 + iVar12) = uVar29;
    puVar4 = puVar33 + uVar29 * 0x12;
    auStack_48[extraout_w15 * -4 + 1] = (uint)puVar4;
    iVar20 = puVar4[3];
    *(undefined4 **)(&stack0xffffffc4 + iVar12) = puVar4 + 3;
    if (iVar20 != 0) {
      iVar22 = *(int *)(uVar15 - 0x14);
      *puVar10 = uVar15 - 0x14;
      iVar19 = iVar22 + 0x4a0;
      *(int *)(abStack_4c + iVar12) = iVar22 + *(int *)(uVar15 - 0x10) * 0x1510;
      (*(code *)PTR_FUN_10191078)(iVar19);
      if (iVar20 == *(int *)(*(int *)(abStack_4c + iVar12) + 0x7ec)) {
        *(int *)(*(int *)(abStack_4c + iVar12) + 0x7ec) = 0;
      }
      (**(code **)(&stack0xffffffc8 + iVar12))();
      (*extraout_w11_02)(iVar20);
      (*(code *)PTR_FUN_101910c4)(iVar19);
      iVar19 = *(int *)(uVar15 - 0x10);
      iVar22 = *(int *)(auStack_48[extraout_w15 * -4 + 1] + 0x10);
      iVar7 = *(int *)*puVar10;
      iVar20 = iVar7 + 0x4a0;
      (*(code *)PTR_FUN_10191078)(iVar20);
      piVar2 = (int *)(iVar7 + iVar19 * 0x1510 + 0x7ec);
      if (iVar22 == *piVar2) {
        *piVar2 = 0;
      }
      (**(code **)(&stack0xffffffc8 + iVar12))();
      (*extraout_w11_03)(iVar22);
      (*(code *)PTR_FUN_101910c4)(iVar20);
    }
    puVar35 = puVar33 + 2;
    uVar29 = *puVar35;
    uVar32 = 0;
    puVar1 = (uint *)(*(int *)(uVar15 - 0x14) + *(int *)(uVar15 - 0x10) * 0x1510 + 0x510);
    uVar30 = *puVar1;
    if (*(int *)(uVar34 + 8) != 0) {
      *puVar10 = uVar30;
      *(uint **)(abStack_4c + iVar12) = puVar1;
      auStack_48[extraout_w15 * -4] = uVar29;
      *(uint **)(&stack0xffffffc0 + iVar12) = puVar35;
      uVar23 = ZEXT48(&stack0x00000e64 + iVar12);
      uVar26 = ZEXT48(&stack0x00000e68 + iVar12);
      do {
        iVar22 = (int)uVar32;
        iVar20 = uVar34 + (uint)*(byte *)(iVar22 + uVar34 + 0x214) * 8;
        bVar8 = *(byte *)(iVar20 + 0x19);
        iVar19 = iVar22 * 7;
        uVar18 = FUN_100acb00(bVar8);
        *(undefined4 *)(extraout_w15_01 + iVar19 * 4) = uVar18;
        *(uint *)(extraout_w14_00 + iVar19 * 4) = bVar8 & 0xf;
        *(undefined4 *)(extraout_w13_00 + iVar19 * 4) =
             *(undefined4 *)(&DAT_10187100 + (uint)*(byte *)(iVar20 + 0x18) * 4);
        cVar9 = *(char *)(iVar20 + 0x14);
        *(int *)(extraout_w12_00 + iVar19 * 4) = (int)cVar9;
        *(uint *)(extraout_w11_04 + iVar19 * 4) = (uint)*(byte *)(iVar20 + 0x17) << 2;
        if (puVar36 == (undefined8 *)0x0) {
          iVar20 = 0;
        }
        else {
          iVar20 = *(int *)((int)puVar36 + cVar9 * 4);
        }
        uVar32 = (ulonglong)(iVar22 + 1U);
        *(uint *)((int)uVar23 + iVar19 * 4) = (uint)(iVar20 != 0);
        *(int *)((int)uVar26 + iVar19 * 4) = iVar20;
      } while (iVar22 + 1U < extraout_w1_00);
      uVar30 = *puVar10;
      puVar1 = *(uint **)(abStack_4c + iVar12);
      puVar35 = *(uint **)(&stack0xffffffc0 + iVar12);
    }
    uVar26 = (ulonglong)uVar30;
    *(undefined4 *)(&stack0xffffffd0 + iVar12) = 0;
    (**(code **)(&stack0xffffffc8 + iVar12))();
    (*extraout_w11_05)(uVar26 & 0xffffffff,&stack0x00000e50 + iVar12,uVar32 & 0xffffffff);
    uVar18 = *(undefined4 *)(&stack0xffffffd0 + iVar12);
    uVar32 = 0;
    *(undefined4 *)(uVar15 + 0x74) = uVar18;
    **(undefined4 **)(&stack0xffffffc4 + iVar12) = uVar18;
    uVar28 = *puVar1;
    uVar29 = *puVar35;
    uVar30 = puVar33[1];
    if (*(int *)(uVar34 + 0x25c) != 0) {
      *puVar10 = (uint)puVar5;
      *(undefined4 **)(abStack_4c + iVar12) = puVar33;
      auStack_48[extraout_w15 * -4] = uVar30;
      *(uint *)(&stack0xffffffd0 + iVar12) = uVar29;
      *(uint *)(&stack0xffffffc0 + iVar12) = uVar28;
      uVar23 = ZEXT48(&stack0x00001564 + iVar12);
      uVar26 = ZEXT48(&stack0x00001568 + iVar12);
      do {
        iVar19 = (int)uVar32;
        bVar8 = *(byte *)(iVar19 + uVar34 + 0x468);
        uVar29 = (uint)bVar8;
        bVar8 = *(byte *)(uVar34 + 0x26d + (uint)bVar8 * 8);
        uVar30 = (uint)bVar8;
        iVar20 = iVar19 * 7;
        uVar18 = FUN_100acb00(bVar8);
        *(undefined4 *)(extraout_w15_02 + iVar20 * 4) = uVar18;
        *(uint *)(extraout_w14_01 + iVar20 * 4) = uVar30 & 0xf;
        *(undefined4 *)(extraout_w13_01 + iVar20 * 4) =
             *(undefined4 *)(&DAT_10187100 + (uint)*(byte *)(uVar34 + 0x26c + uVar29 * 8) * 4);
        iVar22 = (int)*(char *)(uVar34 + 0x268 + uVar29 * 8);
        *(int *)(extraout_w12_01 + iVar20 * 4) = iVar22;
        *(uint *)(extraout_w11_06 + iVar20 * 4) = (uint)*(byte *)(uVar34 + 0x26b + uVar29 * 8) << 2;
        if (puVar36 == (undefined8 *)0x0) {
          iVar22 = 0;
        }
        else {
          iVar22 = *(int *)((int)puVar36 + iVar22 * 4);
        }
        uVar32 = (ulonglong)(iVar19 + 1U);
        *(uint *)((int)uVar23 + iVar20 * 4) = (uint)(iVar22 != 0);
        *(int *)((int)uVar26 + iVar20 * 4) = iVar22;
      } while (iVar19 + 1U < extraout_w1_01);
      puVar5 = (undefined4 *)*puVar10;
      puVar33 = *(undefined4 **)(abStack_4c + iVar12);
      uVar28 = *(uint *)(&stack0xffffffc0 + iVar12);
      uVar29 = *(uint *)(&stack0xffffffd0 + iVar12);
      uVar30 = auStack_48[extraout_w15 * -4];
    }
    uVar24 = (ulonglong)uVar28;
    uVar23 = (ulonglong)uVar29;
    uVar26 = (ulonglong)uVar30;
    *(undefined4 *)(&stack0xffffffe8 + iVar12) = 0;
    (**(code **)(&stack0xffffffc8 + iVar12))();
    (*extraout_w11_07)(uVar24 & 0xffffffff,&stack0x00001550 + iVar12,uVar32 & 0xffffffff,
                       uVar26 & 0xffffffff,uVar23 & 0xffffffff,&stack0xffffffe8 + iVar12);
    uVar18 = *(undefined4 *)(&stack0xffffffe8 + iVar12);
    uVar30 = *(uint *)(&stack0xffffffd8 + iVar12);
    *(undefined4 *)(uVar15 + 0x78) = uVar18;
    *(undefined4 *)(auStack_48[extraout_w15 * -4 + 1] + 0x10) = uVar18;
    pbVar11 = (byte *)(((int)uVar30 >> 3) + (int)puVar5);
    *pbVar11 = *pbVar11 | (byte)(1 << (ulonglong)(uVar30 & 7));
  }
LAB_10056cd0:
  puVar36 = (undefined8 *)(puVar33 + 0x95);
  *(undefined4 *)(uVar15 - 0xc) = *puVar33;
  *(undefined4 *)(uVar15 + 0x2c) = *(undefined4 *)(&stack0xffffffec + iVar12);
  puVar16 = (undefined8 *)(uVar15 + 0x30);
  iVar20 = 8;
  do {
    uVar21 = *puVar36;
    iVar20 = iVar20 + -1;
    puVar36 = puVar36 + 1;
    *puVar16 = uVar21;
    puVar16 = puVar16 + 1;
  } while (iVar20 != 0);
LAB_10056d0c:
  (*(code *)PTR_FUN_101910c4)(*(undefined4 *)(&stack0xfffffff0 + iVar12));
  return puVar33 != (undefined4 *)0x0;
}

