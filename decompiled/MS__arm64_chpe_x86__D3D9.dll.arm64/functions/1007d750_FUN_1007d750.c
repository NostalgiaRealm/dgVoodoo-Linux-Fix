/*
 * FUN_1007d750 at 1007d750
 * undefined FUN_1007d750(void)
 * Address ranges: 1007d750-1007e14f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1007d750(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined4 param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  ulonglong *puVar9;
  bool bVar10;
  int *piVar11;
  byte *pbVar12;
  int iVar13;
  undefined *puVar14;
  uint uVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 *puVar20;
  uint extraout_w1;
  uint extraout_w1_00;
  uint extraout_w1_01;
  ulonglong extraout_x1;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w12_01;
  int extraout_w13;
  int extraout_w13_00;
  int extraout_w13_01;
  int extraout_w14;
  int extraout_w14_00;
  int extraout_w14_01;
  ulonglong uVar30;
  int extraout_w15;
  int extraout_w15_00;
  undefined4 *puVar31;
  uint *puVar32;
  undefined8 *puVar33;
  uint uVar34;
  int iVar35;
  ulonglong uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  int local_50 [2];
  byte abStack_48 [4];
  int iStack_44;
  
  iVar16 = FUN_100013c0();
  puVar14 = PTR_FUN_10191078;
  iVar13 = extraout_w15 * -0x10;
  piVar2 = local_50 + extraout_w15 * -4;
  *(undefined4 *)(&stack0xffffffd0 + iVar13) = param_4;
  *(int *)(&stack0xffffffd4 + iVar13) = iVar16 + 0x9c;
  uVar36 = param_3 & 0xffffffff;
  (*(code *)puVar14)(iVar16 + 0x9c);
  puVar1 = (uint *)(iVar16 + 0x8c);
  uVar34 = *puVar1;
  puVar32 = (uint *)extraout_x1;
  if (uVar34 == 0) {
LAB_1007d814:
    puVar31 = (undefined4 *)0x0;
  }
  else {
    uVar28 = *puVar32;
    uVar27 = 0;
    uVar25 = uVar34;
    do {
      uVar29 = uVar25 + uVar27 >> 1;
      uVar30 = *(ulonglong *)(*(int *)(iVar16 + 0x88) + uVar29 * 0x298);
      uVar15 = uVar29;
      if (uVar30 <= uVar28) {
        if (uVar28 <= uVar30) break;
        uVar27 = uVar29 + 1;
        uVar29 = uVar27;
        uVar15 = uVar25;
      }
      uVar25 = uVar15;
    } while (uVar25 != uVar27);
    if ((uVar29 == uVar34) ||
       (puVar9 = (ulonglong *)(*(int *)(iVar16 + 0x88) + uVar29 * 0x298),
       puVar31 = (undefined4 *)((int)puVar9 + 0xc), *puVar9 != (ulonglong)uVar28))
    goto LAB_1007d814;
  }
  if (puVar31 == (undefined4 *)0x0) {
    FUN_10156570(&stack0x00000080 + iVar13,0,0x28c);
    puVar17 = (undefined8 *)FUN_10156160(0x264);
    if (puVar17 == (undefined8 *)0x0) {
      puVar17 = (undefined8 *)0x0;
      *(undefined4 *)(&stack0x00000080 + iVar13) = 0;
    }
    else {
      *puVar17 = 0;
      puVar17[1] = 0;
      FUN_10156540(puVar17 + 2,extraout_x1 & 0xffffffff,0x254);
      *(undefined8 **)(&stack0x00000080 + iVar13) = puVar17;
    }
    if (puVar17 != (undefined8 *)0x0) {
      uVar34 = 0;
      puVar33 = (undefined8 *)param_3;
      if (puVar32[2] != 0) {
        uVar24 = ZEXT48(&stack0x00000318 + iVar13);
        uVar23 = ZEXT48(&stack0x0000031c + iVar13);
        uVar22 = ZEXT48(&stack0x00000320 + iVar13);
        uVar21 = ZEXT48(&stack0x00000324 + iVar13);
        uVar30 = ZEXT48(&stack0x00000328 + iVar13);
        do {
          bVar6 = *(byte *)((int)puVar32 + (uint)*(byte *)((int)puVar32 + uVar34 + 0x214) * 8 + 0x19
                           );
          uVar18 = FUN_100acb00(bVar6);
          *(undefined4 *)(extraout_w12 + extraout_w13 * 4) = uVar18;
          *(uint *)(extraout_w11 + extraout_w13 * 4) = bVar6 & 0xf;
          *(undefined4 *)((int)uVar24 + extraout_w13 * 4) =
               *(undefined4 *)(&DAT_10187100 + (uint)*(byte *)(extraout_w14 + 0x18) * 4);
          cVar8 = *(char *)(extraout_w14 + 0x14);
          *(int *)((int)uVar23 + extraout_w13 * 4) = (int)cVar8;
          *(uint *)((int)uVar22 + extraout_w13 * 4) = (uint)*(byte *)(extraout_w14 + 0x17) << 2;
          if (puVar33 == (undefined8 *)0x0) {
            iVar19 = 0;
          }
          else {
            iVar19 = *(int *)((int)puVar33 + cVar8 * 4);
          }
          uVar34 = uVar34 + 1;
          *(uint *)((int)uVar21 + extraout_w13 * 4) = (uint)(iVar19 != 0);
          *(int *)((int)uVar30 + extraout_w13 * 4) = iVar19;
        } while (uVar34 < extraout_w1);
      }
      iVar19 = FUN_10138ba0(*(int *)(iVar16 + -0x14) + *(int *)(iVar16 + -0x10) * 0x1700 + 0x1d30,
                            &stack0x00000310 + iVar13,uVar34);
      *(int *)(&stack0x00000084 + iVar13) = iVar19;
      if (iVar19 != 0) {
        iVar19 = FUN_1007c950(iVar16 + -0x18,puVar32 + 0x95,uVar36);
        *(int *)(&stack0x00000088 + iVar13) = iVar19;
        if (iVar19 != 0) {
          uVar30 = (ulonglong)*puVar32;
          uVar36 = param_3 & 0xffffffff;
          uVar40 = puVar33[1];
          uVar39 = *puVar33;
          uVar38 = puVar33[3];
          uVar37 = puVar33[2];
          uVar34 = *puVar1;
          uVar27 = 0;
          *(uint *)(&stack0x000002c8 + iVar13) = puVar32[0x12a];
          *(undefined8 *)(&stack0x00000094 + iVar13) = uVar40;
          *(undefined8 *)(&stack0x0000008c + iVar13) = uVar39;
          *(undefined8 *)(&stack0x000000a4 + iVar13) = uVar38;
          *(undefined8 *)(&stack0x0000009c + iVar13) = uVar37;
          uVar39 = puVar33[4];
          uVar38 = puVar33[7];
          uVar37 = puVar33[6];
          *(undefined8 *)(&stack0x000000b4 + iVar13) = puVar33[5];
          *(undefined8 *)(&stack0x000000ac + iVar13) = uVar39;
          *(undefined8 *)(&stack0x000000c4 + iVar13) = uVar38;
          *(undefined8 *)(&stack0x000000bc + iVar13) = uVar37;
          *(undefined8 *)(&stack0x000002d4 + iVar13) = 0;
          *(undefined8 *)(&stack0x000002cc + iVar13) = 0;
          *(undefined8 *)(&stack0x000002e4 + iVar13) = 0;
          *(undefined8 *)(&stack0x000002dc + iVar13) = 0;
          *(undefined8 *)(&stack0x000002f4 + iVar13) = 0;
          *(undefined8 *)(&stack0x000002ec + iVar13) = 0;
          *(undefined8 *)(&stack0x00000304 + iVar13) = 0;
          *(undefined8 *)(&stack0x000002fc + iVar13) = 0;
          *(undefined4 *)(&stack0x000002c4 + iVar13) = 1;
          if (uVar34 != 0) {
            uVar28 = 0;
            uVar25 = uVar34;
            do {
              uVar27 = uVar25 + uVar28 >> 1;
              uVar21 = *(ulonglong *)(*(int *)(iVar16 + 0x88) + uVar27 * 0x298);
              uVar29 = uVar27;
              if (uVar21 <= uVar30) {
                if (uVar30 <= uVar21) break;
                uVar28 = uVar27 + 1;
                uVar27 = uVar28;
                uVar29 = uVar25;
              }
              uVar25 = uVar29;
            } while (uVar25 != uVar28);
          }
          if ((uVar27 == uVar34) ||
             (puVar9 = (ulonglong *)(*(int *)(iVar16 + 0x88) + uVar27 * 0x298), *puVar9 != uVar30))
          {
            uVar28 = *(uint *)(iVar16 + 0x90);
            piVar11 = (int *)(iVar16 + 0x88);
            *piVar2 = iVar16 + 0x90;
            if (uVar28 == uVar34) {
              iVar19 = 0x10;
              if (uVar28 != 0) {
                iVar19 = uVar28 << 1;
              }
              *(int *)(abStack_48 + iVar13) = iVar19;
              iVar19 = 0x2980;
              if (uVar28 != 0) {
                iVar19 = uVar28 * 0x530;
              }
              iVar19 = FUN_10156250(iVar19);
              (&iStack_44)[extraout_w15 * -4] = iVar19;
              if (iVar19 != 0) {
                local_50[extraout_w15 * -4 + 1] = iVar16 + 0x84;
                if (*puVar1 != 0) {
                  *(ulonglong *)(&stack0xffffffc8 + iVar13) = uVar30;
                  *(undefined8 **)(&stack0xffffffc0 + iVar13) = puVar33;
                  uVar34 = 0;
                  do {
                    FUN_10156540(iVar19 + uVar34 * 0x298,*piVar11 + uVar34 * 0x298,0x298);
                    uVar34 = uVar34 + 1;
                  } while (uVar34 < *puVar1);
                  uVar36 = (ulonglong)*(uint *)(&stack0xffffffc0 + iVar13);
                  uVar30 = *(ulonglong *)(&stack0xffffffc8 + iVar13);
                }
                uVar18 = *(undefined4 *)local_50[extraout_w15 * -4 + 1];
                local_50[extraout_w15 * -4 + 1] = local_50[extraout_w15 * -4 + 1];
                FUN_10156270(uVar18);
                iVar19 = (&iStack_44)[extraout_w15 * -4];
                piVar5 = (int *)local_50[extraout_w15 * -4 + 1];
                *piVar11 = iVar19;
                *piVar5 = iVar19;
                *(undefined4 *)*piVar2 = *(undefined4 *)(abStack_48 + iVar13);
              }
            }
            uVar34 = *puVar1;
            if (*(uint *)*piVar2 != uVar34) {
              if (uVar27 < uVar34) {
                *(ulonglong *)(&stack0xffffffc8 + iVar13) = uVar30;
                do {
                  iVar19 = *piVar11 + uVar34 * 0x298;
                  FUN_10156540(iVar19,iVar19 + -0x298,0x298);
                  uVar34 = uVar34 - 1;
                } while (uVar27 < uVar34);
                uVar30 = *(ulonglong *)(&stack0xffffffc8 + iVar13);
              }
              *puVar1 = *puVar1 + 1;
              *(int *)(*piVar11 + uVar27 * 0x298 + 8) = (int)uVar30;
              FUN_10156540(*piVar11 + uVar27 * 0x298 + 0xc,&stack0x00000080 + iVar13,0x28c);
              *(ulonglong *)(*piVar11 + uVar27 * 0x298) = uVar30;
            }
          }
          else {
            FUN_10156540((int)puVar9 + 0xc,&stack0x00000080 + iVar13,0x28c);
          }
          puVar31 = (undefined4 *)(*(int *)(iVar16 + 0x88) + uVar27 * 0x298 + 0xc);
          goto LAB_1007dbd8;
        }
      }
      if (puVar17 != (undefined8 *)0x0) {
        FUN_10156270(*(undefined4 *)puVar17);
        *puVar17 = 0;
        puVar17[1] = 0;
        FUN_10156200(puVar17,0x264);
        goto LAB_1007e118;
      }
    }
LAB_1007dbd8:
    if (puVar31 == (undefined4 *)0x0) goto LAB_1007e118;
  }
  *piVar2 = iVar16;
  local_50[extraout_w15 * -4 + 1] = (int)puVar32;
  puVar4 = puVar31 + 0x91;
  uVar27 = 0xffffffff;
  uVar34 = 0;
  do {
    iVar16 = puVar31[uVar34 * 0x12 + 1];
    if ((iVar16 == 0) ||
       (*(undefined4 *)(abStack_48 + iVar13) = *puVar4,
       (abStack_48[((int)uVar34 >> 3) + iVar13] >> (ulonglong)(uVar34 & 7) & 1) == 0)) {
      if (uVar27 == 0xffffffff) {
        uVar27 = uVar34;
      }
    }
    else {
      iVar19 = FUN_101564f0(uVar36,puVar31 + uVar34 * 0x12 + 3,0x40);
      if (iVar19 == 0) {
        uVar18 = puVar31[uVar34 * 0x12 + 2];
        iVar19 = *piVar2;
        *(int *)(&stack0xffffffe4 + iVar13) = iVar16;
        *(undefined4 *)(&stack0xffffffe8 + iVar13) = uVar18;
        goto LAB_1007df5c;
      }
    }
    uVar34 = uVar34 + 1;
  } while ((int)uVar34 < 8);
  iVar19 = *piVar2;
  iVar16 = local_50[extraout_w15 * -4 + 1];
  if (uVar34 == 8) {
    if (uVar27 == 0xffffffff) {
      uVar27 = 0;
    }
    uVar34 = 0;
    iVar35 = (int)uVar36;
    if (*(int *)(iVar16 + 8) != 0) {
      uVar23 = ZEXT48(&stack0x00000a18 + iVar13);
      uVar22 = ZEXT48(&stack0x00000a1c + iVar13);
      uVar21 = ZEXT48(&stack0x00000a20 + iVar13);
      uVar30 = ZEXT48(&stack0x00000a24 + iVar13);
      uVar36 = ZEXT48(&stack0x00000a28 + iVar13);
      do {
        bVar6 = *(byte *)(iVar16 + (uint)*(byte *)(uVar34 + iVar16 + 0x214) * 8 + 0x19);
        uVar18 = FUN_100acb00(bVar6);
        *(undefined4 *)(extraout_w12_00 + extraout_w13_00 * 4) = uVar18;
        *(uint *)(extraout_w11_00 + extraout_w13_00 * 4) = bVar6 & 0xf;
        *(undefined4 *)((int)uVar23 + extraout_w13_00 * 4) =
             *(undefined4 *)(&DAT_10187100 + (uint)*(byte *)(extraout_w14_00 + 0x18) * 4);
        cVar8 = *(char *)(extraout_w14_00 + 0x14);
        *(int *)((int)uVar22 + extraout_w13_00 * 4) = (int)cVar8;
        *(uint *)((int)uVar21 + extraout_w13_00 * 4) = (uint)*(byte *)(extraout_w14_00 + 0x17) << 2;
        if (iVar35 == 0) {
          iVar26 = 0;
        }
        else {
          iVar26 = *(int *)(iVar35 + cVar8 * 4);
        }
        uVar34 = uVar34 + 1;
        *(uint *)((int)uVar30 + extraout_w13_00 * 4) = (uint)(iVar26 != 0);
        *(int *)((int)uVar36 + extraout_w13_00 * 4) = iVar26;
      } while (uVar34 < extraout_w1_00);
    }
    piVar11 = (int *)(iVar19 + -0x14);
    iVar26 = *(int *)(iVar19 + -0x10);
    *(int **)(&stack0xffffffc8 + iVar13) = (int *)(iVar19 + -0x10);
    uVar18 = FUN_10138ba0(*piVar11 + iVar26 * 0x1700 + 0x1d30,&stack0x00000a10 + iVar13,uVar34);
    uVar34 = 0;
    *(undefined4 *)(&stack0xffffffe4 + iVar13) = uVar18;
    puVar20 = puVar31 + uVar27 * 0x12;
    puVar20[1] = uVar18;
    if (*(int *)(iVar16 + 0x25c) != 0) {
      *piVar2 = (int)piVar11;
      local_50[extraout_w15 * -4 + 1] = (int)puVar4;
      *(undefined4 **)(abStack_48 + iVar13) = puVar31;
      (&iStack_44)[extraout_w15 * -4] = (int)puVar20;
      *(uint *)(&stack0xffffffc0 + iVar13) = uVar27;
      uVar23 = ZEXT48(&stack0x00001118 + iVar13);
      uVar22 = ZEXT48(&stack0x0000111c + iVar13);
      uVar21 = ZEXT48(&stack0x00001120 + iVar13);
      uVar30 = ZEXT48(&stack0x00001124 + iVar13);
      uVar36 = ZEXT48(&stack0x00001128 + iVar13);
      uVar27 = uVar34;
      do {
        bVar6 = *(byte *)(uVar27 + iVar16 + 0x468);
        bVar7 = *(byte *)(iVar16 + 0x26d + (uint)bVar6 * 8);
        uVar34 = uVar27;
        uVar18 = FUN_100acb00(bVar7);
        *(undefined4 *)(extraout_w12_01 + uVar27 * 0x1c) = uVar18;
        *(uint *)(extraout_w11_01 + uVar27 * 0x1c) = bVar7 & 0xf;
        *(undefined4 *)((int)uVar23 + uVar27 * 0x1c) =
             *(undefined4 *)(&DAT_10187100 + (uint)*(byte *)(extraout_w15_00 + (uint)bVar6 * 8) * 4)
        ;
        iVar26 = (int)*(char *)(extraout_w14_01 + (uint)bVar6 * 8);
        *(int *)((int)uVar22 + uVar27 * 0x1c) = iVar26;
        *(uint *)((int)uVar21 + uVar27 * 0x1c) =
             (uint)*(byte *)(extraout_w13_01 + (uint)bVar6 * 8) << 2;
        if (iVar35 == 0) {
          iVar26 = 0;
        }
        else {
          iVar26 = *(int *)(iVar35 + iVar26 * 4);
        }
        uVar34 = uVar34 + 1;
        *(uint *)((int)uVar30 + uVar27 * 0x1c) = (uint)(iVar26 != 0);
        *(int *)((int)uVar36 + uVar27 * 0x1c) = iVar26;
        uVar27 = uVar34;
      } while (uVar34 < extraout_w1_01);
      uVar27 = *(uint *)(&stack0xffffffc0 + iVar13);
      piVar11 = (int *)*piVar2;
      puVar4 = (undefined4 *)local_50[extraout_w15 * -4 + 1];
      puVar31 = *(undefined4 **)(abStack_48 + iVar13);
      puVar20 = (undefined4 *)(&iStack_44)[extraout_w15 * -4];
    }
    uVar18 = FUN_10138ba0(*piVar11 + **(int **)(&stack0xffffffc8 + iVar13) * 0x1700 + 0x1d30,
                          &stack0x00001110 + iVar13,uVar34);
    puVar20[2] = uVar18;
    *(undefined4 *)(&stack0xffffffe8 + iVar13) = uVar18;
    pbVar12 = (byte *)(((int)uVar27 >> 3) + (int)puVar4);
    *pbVar12 = *pbVar12 | (byte)(1 << (ulonglong)(uVar27 & 7));
  }
LAB_1007df5c:
  *(undefined4 *)(&stack0xffffffe0 + iVar13) = *puVar31;
  *(undefined4 *)(&stack0xffffffec + iVar13) = *(undefined4 *)(&stack0xffffffd0 + iVar13);
  uVar37 = *(undefined8 *)(puVar31 + 0x95);
  *(undefined8 *)(&stack0xfffffff0 + iVar13) = *(undefined8 *)(puVar31 + 0x93);
  *(undefined8 *)(&stack0xfffffff8 + iVar13) = uVar37;
  uVar37 = *(undefined8 *)(puVar31 + 0x99);
  *(undefined8 *)(&stack0x00000000 + iVar13) = *(undefined8 *)(puVar31 + 0x97);
  *(undefined8 *)(&stack0x00000008 + iVar13) = uVar37;
  uVar37 = *(undefined8 *)(puVar31 + 0x9d);
  *(undefined8 *)(&stack0x00000010 + iVar13) = *(undefined8 *)(puVar31 + 0x9b);
  *(undefined8 *)(&stack0x00000018 + iVar13) = uVar37;
  uVar37 = *(undefined8 *)(puVar31 + 0xa1);
  *(undefined8 *)(&stack0x00000020 + iVar13) = *(undefined8 *)(puVar31 + 0x9f);
  *(undefined8 *)(&stack0x00000028 + iVar13) = uVar37;
  iVar16 = *(int *)(iVar19 + -0x14) + *(int *)(iVar19 + -0x10) * 0x1700;
  puVar4 = (undefined4 *)(iVar16 + 0x1880);
  FUN_101542e0(puVar4);
  if (*(char *)(iVar16 + 0x19e8) == '\0') {
LAB_1007e0c8:
    piVar2 = *(int **)(iVar16 + 0x19d0);
    *(undefined8 *)(&stack0x00000038 + iVar13) = *(undefined8 *)(&stack0xffffffe8 + iVar13);
    *(undefined8 *)(&stack0x00000030 + iVar13) = *(undefined8 *)(&stack0xffffffe0 + iVar13);
    *(undefined8 *)(&stack0x00000048 + iVar13) = *(undefined8 *)(&stack0xfffffff8 + iVar13);
    *(undefined8 *)(&stack0x00000040 + iVar13) = *(undefined8 *)(&stack0xfffffff0 + iVar13);
    uVar40 = *(undefined8 *)(&stack0x00000008 + iVar13);
    uVar39 = *(undefined8 *)(&stack0x00000000 + iVar13);
    uVar38 = *(undefined8 *)(&stack0x00000018 + iVar13);
    uVar37 = *(undefined8 *)(&stack0x00000010 + iVar13);
    *piVar2 = iVar19 + -0x18;
    *(undefined8 *)(&stack0x00000058 + iVar13) = uVar40;
    *(undefined8 *)(&stack0x00000050 + iVar13) = uVar39;
    *(undefined8 *)(&stack0x00000068 + iVar13) = uVar38;
    *(undefined8 *)(&stack0x00000060 + iVar13) = uVar37;
    *(undefined8 *)(&stack0x00000078 + iVar13) = *(undefined8 *)(&stack0x00000028 + iVar13);
    *(undefined8 *)(&stack0x00000070 + iVar13) = *(undefined8 *)(&stack0x00000020 + iVar13);
    uVar39 = *(undefined8 *)(&stack0x00000030 + iVar13);
    uVar38 = *(undefined8 *)(&stack0x00000048 + iVar13);
    uVar37 = *(undefined8 *)(&stack0x00000040 + iVar13);
    *(undefined8 *)(piVar2 + 3) = *(undefined8 *)(&stack0x00000038 + iVar13);
    *(undefined8 *)(piVar2 + 1) = uVar39;
    *(undefined8 *)(piVar2 + 7) = uVar38;
    *(undefined8 *)(piVar2 + 5) = uVar37;
    uVar39 = *(undefined8 *)(&stack0x00000050 + iVar13);
    uVar38 = *(undefined8 *)(&stack0x00000068 + iVar13);
    uVar37 = *(undefined8 *)(&stack0x00000060 + iVar13);
    *(undefined8 *)(piVar2 + 0xb) = *(undefined8 *)(&stack0x00000058 + iVar13);
    *(undefined8 *)(piVar2 + 9) = uVar39;
    *(undefined8 *)(piVar2 + 0xf) = uVar38;
    *(undefined8 *)(piVar2 + 0xd) = uVar37;
    uVar37 = *(undefined8 *)(&stack0x00000070 + iVar13);
    *(undefined8 *)(piVar2 + 0x13) = *(undefined8 *)(&stack0x00000078 + iVar13);
    *(undefined8 *)(piVar2 + 0x11) = uVar37;
    FUN_1007e160(piVar2);
  }
  else {
    puVar20 = (undefined4 *)FUN_10154190(puVar4,0x54);
    if (puVar20 == (undefined4 *)0x0) {
      *puVar4 = 0;
      (*(code *)PTR_FUN_10191118)(100);
      FUN_101542e0(puVar4);
      goto LAB_1007e0c8;
    }
    piVar2 = (int *)(iVar16 + 0x18c0);
    do {
      cVar8 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar10) {
        *piVar2 = *piVar2 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    uVar40 = *(undefined8 *)(&stack0xffffffe8 + iVar13);
    uVar39 = *(undefined8 *)(&stack0xffffffe0 + iVar13);
    uVar38 = *(undefined8 *)(&stack0xfffffff8 + iVar13);
    uVar37 = *(undefined8 *)(&stack0xfffffff0 + iVar13);
    puVar20[1] = 0x54;
    *(undefined8 *)(&stack0x00000038 + iVar13) = uVar40;
    *(undefined8 *)(&stack0x00000030 + iVar13) = uVar39;
    *(undefined8 *)(&stack0x00000048 + iVar13) = uVar38;
    *(undefined8 *)(&stack0x00000040 + iVar13) = uVar37;
    uVar40 = *(undefined8 *)(&stack0x00000008 + iVar13);
    uVar39 = *(undefined8 *)(&stack0x00000000 + iVar13);
    uVar38 = *(undefined8 *)(&stack0x00000018 + iVar13);
    uVar37 = *(undefined8 *)(&stack0x00000010 + iVar13);
    puVar20[2] = iVar19 + -0x18;
    puVar3 = (undefined4 *)((int)puVar20 + 0x5fU & 0xfffffffc);
    *(undefined8 *)(&stack0x00000058 + iVar13) = uVar40;
    *(undefined8 *)(&stack0x00000050 + iVar13) = uVar39;
    *(undefined8 *)(&stack0x00000068 + iVar13) = uVar38;
    *(undefined8 *)(&stack0x00000060 + iVar13) = uVar37;
    *(undefined8 *)(&stack0x00000078 + iVar13) = *(undefined8 *)(&stack0x00000028 + iVar13);
    *(undefined8 *)(&stack0x00000070 + iVar13) = *(undefined8 *)(&stack0x00000020 + iVar13);
    uVar39 = *(undefined8 *)(&stack0x00000030 + iVar13);
    uVar38 = *(undefined8 *)(&stack0x00000048 + iVar13);
    uVar37 = *(undefined8 *)(&stack0x00000040 + iVar13);
    *(undefined8 *)(puVar20 + 5) = *(undefined8 *)(&stack0x00000038 + iVar13);
    *(undefined8 *)(puVar20 + 3) = uVar39;
    *(undefined8 *)(puVar20 + 9) = uVar38;
    *(undefined8 *)(puVar20 + 7) = uVar37;
    uVar39 = *(undefined8 *)(&stack0x00000050 + iVar13);
    uVar38 = *(undefined8 *)(&stack0x00000068 + iVar13);
    uVar37 = *(undefined8 *)(&stack0x00000060 + iVar13);
    *(undefined8 *)(puVar20 + 0xd) = *(undefined8 *)(&stack0x00000058 + iVar13);
    *(undefined8 *)(puVar20 + 0xb) = uVar39;
    *(undefined8 *)(puVar20 + 0x11) = uVar38;
    *(undefined8 *)(puVar20 + 0xf) = uVar37;
    uVar37 = *(undefined8 *)(&stack0x00000070 + iVar13);
    *(undefined8 *)(puVar20 + 0x15) = *(undefined8 *)(&stack0x00000078 + iVar13);
    *(undefined8 *)(puVar20 + 0x13) = uVar37;
    *puVar3 = 0;
    *puVar20 = FUN_1007e160;
    *(undefined4 **)(iVar16 + *(int *)(iVar16 + 0x19e4) * 0x14 + 0x1928) = puVar3;
    if (*(char *)(iVar16 + 0x19e9) != '\0') {
      *puVar4 = 0;
      (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar16 + 0x1920));
      goto LAB_1007e118;
    }
  }
  *puVar4 = 0;
LAB_1007e118:
  (*(code *)PTR_FUN_101910c4)(*(undefined4 *)(&stack0xffffffd4 + iVar13));
  return puVar31 != (undefined4 *)0x0;
}

