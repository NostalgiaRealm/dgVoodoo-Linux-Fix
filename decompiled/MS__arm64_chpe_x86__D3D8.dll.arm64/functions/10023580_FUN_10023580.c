/*
 * FUN_10023580 at 10023580
 * undefined FUN_10023580(void)
 * Address ranges: 10023580-10023cf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10023580(int param_1,int param_2,int *param_3,int param_4,int param_5,uint param_6,uint param_7,
            int param_8,int param_9,undefined4 param_10,uint param_11,undefined4 param_12,
            uint param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19)

{
  int iVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint *puVar16;
  uint uVar17;
  undefined8 uVar18;
  code *extraout_w11;
  ulonglong uVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined2 uStack_42;
  
  if (param_3 == (int *)0x0) {
    return param_15;
  }
  if (2 < param_2 - 1U) {
    return param_15;
  }
  if (*(char *)(param_1 + 0x220) != '\0') {
    return param_17;
  }
  iVar8 = FUN_100228f0(param_1);
  if (iVar8 == -1) {
    return param_19;
  }
  if (param_2 != 3) {
    param_6 = param_7;
    param_4 = param_5;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x210) + iVar8 * 4);
  if (param_2 != 3) {
    param_11 = param_13;
    param_8 = param_9;
  }
  uVar15 = 0;
  if (param_2 == 1) {
    do {
      uVar10 = (uint)uVar15;
      if (*(char *)(*(int *)(param_1 + 4) + uVar10 * 8) != '\0') {
        *(undefined4 *)(iVar4 + uVar10 * 4 + 8) = *(undefined4 *)(param_1 + uVar10 * 4 + 0x28c);
        pbVar6 = (byte *)(((uint)(uVar15 >> 3) & 3) + iVar4 + 0x9334 + (uVar10 >> 5) * 4);
        *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)(uVar10 & 7));
      }
      uVar15 = (ulonglong)(uVar10 + 1);
    } while (uVar10 + 1 < 0xae);
    uVar10 = 0;
    do {
      uVar20 = 0;
      do {
        if (*(char *)(*(int *)(param_1 + 8) + uVar10 * 0xc) != '\0') {
          iVar1 = uVar20 * 0x74 + uVar10 * 4;
          *(undefined4 *)(iVar1 + iVar4 + 0x2c0) = *(undefined4 *)(iVar1 + param_1 + 0x544);
          uVar12 = uVar20 * 0x1d + uVar10;
          pbVar6 = (byte *)((uVar12 >> 3 & 3) + iVar4 + 0x934c + (uVar12 >> 5) * 4);
          *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)(uVar12 & 7));
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < 8);
      uVar10 = uVar10 + 1;
    } while (uVar10 < 0x1d);
    uVar23 = *(undefined8 *)(param_1 + 0x104);
    uVar26 = *(undefined8 *)(param_1 + 0x11c);
    uVar18 = *(undefined8 *)(param_1 + 0x114);
    *(undefined8 *)(iVar4 + 0x48e8) = *(undefined8 *)(param_1 + 0x10c);
    *(undefined8 *)(iVar4 + 0x48e0) = uVar23;
    *(undefined8 *)(iVar4 + 0x48f8) = uVar26;
    *(undefined8 *)(iVar4 + 0x48f0) = uVar18;
    uVar23 = *(undefined8 *)(param_1 + 0x124);
    uVar26 = *(undefined8 *)(param_1 + 0x13c);
    uVar18 = *(undefined8 *)(param_1 + 0x134);
    *(undefined8 *)(iVar4 + 0x4908) = *(undefined8 *)(param_1 + 300);
    *(undefined8 *)(iVar4 + 0x4900) = uVar23;
    *(undefined8 *)(iVar4 + 0x4918) = uVar26;
    *(undefined8 *)(iVar4 + 0x4910) = uVar18;
    *(undefined4 *)(iVar4 + 0x4920) = *(undefined4 *)(param_1 + 0x144);
    *(undefined1 *)(iVar4 + 0x9399) = 1;
  }
  else {
    if (param_6 != 0) {
      do {
        puVar16 = (uint *)(param_4 + (int)uVar15 * 4);
        uVar10 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar10;
        uVar20 = *puVar16;
        *(undefined4 *)(iVar4 + uVar20 * 4 + 8) = *(undefined4 *)(param_1 + uVar20 * 4 + 0x28c);
        uVar20 = *puVar16;
        pbVar6 = (byte *)((uVar20 >> 3 & 3) + iVar4 + ((uVar20 >> 5) + 0x24cd) * 4);
        *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)(uVar20 & 7));
      } while (uVar10 < param_6);
    }
    uVar10 = 0;
    do {
      uVar20 = 0;
      if (param_11 != 0) {
        do {
          piVar22 = (int *)(param_8 + uVar20 * 4);
          uVar20 = uVar20 + 1;
          iVar1 = *piVar22 * 4 + uVar10 * 0x74;
          *(undefined4 *)(iVar1 + iVar4 + 0x2c0) = *(undefined4 *)(iVar1 + param_1 + 0x544);
          uVar12 = *piVar22 + uVar10 * 0x1d;
          pbVar6 = (byte *)((uVar12 >> 3 & 3) + iVar4 + ((uVar12 >> 5) + 0x24d3) * 4);
          *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)(uVar12 & 7));
        } while (uVar20 < param_11);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 8);
    if (param_2 != 3) goto LAB_10023c74;
  }
  uVar10 = *(uint *)(param_1 + 0x150);
  if (uVar10 != 0) {
    uVar20 = 0;
    if (uVar10 == 0) {
      puVar16 = (uint *)0x0;
      puVar11 = (undefined8 *)&DAT_00000004;
      goto LAB_100238bc;
    }
    do {
      iVar1 = *(int *)(param_1 + 0x14c) + uVar20 * 0x78;
      puVar16 = (uint *)(iVar1 + 8);
      puVar11 = (undefined8 *)(iVar1 + 0xc);
LAB_100238bc:
      if (puVar16 != (uint *)0x0) {
        uVar10 = *puVar16;
        uVar15 = (ulonglong)uVar10;
        uVar35 = puVar11[1];
        uVar31 = *puVar11;
        uVar27 = puVar11[3];
        uVar26 = puVar11[2];
        uVar18 = puVar11[0xc];
        uVar36 = puVar11[5];
        uVar32 = puVar11[4];
        uVar28 = puVar11[7];
        uVar23 = puVar11[6];
        uVar37 = puVar11[9];
        uVar33 = puVar11[8];
        uVar29 = puVar11[0xb];
        uVar24 = puVar11[10];
        uVar5 = *(undefined4 *)(puVar11 + 0xd);
        if (*(uint *)(param_1 + 0x178) != 0) {
          uVar12 = 0;
          do {
            if (*(uint *)(*(int *)(param_1 + 0x174) + uVar12 * 4) == uVar10) goto LAB_10023934;
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(uint *)(param_1 + 0x178));
        }
        uVar12 = 0xffffffff;
LAB_10023934:
        puVar16 = (uint *)(iVar4 + 0x49a4);
        uVar14 = *puVar16;
        uVar21 = 0;
        if (uVar14 != 0) {
          uVar17 = 0;
          uVar13 = uVar14;
          do {
            uVar21 = uVar13 + uVar17 >> 1;
            uVar19 = *(ulonglong *)(*(int *)(iVar4 + 0x49a0) + uVar21 * 0x80);
            uVar7 = uVar21;
            if (uVar19 <= uVar15) {
              if (uVar15 <= uVar19) break;
              uVar17 = uVar21 + 1;
              uVar21 = uVar17;
              uVar7 = uVar13;
            }
            uVar13 = uVar7;
          } while (uVar13 != uVar17);
          if ((uVar21 != uVar14) &&
             (puVar2 = (ulonglong *)(*(int *)(iVar4 + 0x49a0) + uVar21 * 0x80), *puVar2 == uVar15))
          {
            *(undefined8 *)((int)puVar2 + 0x14) = uVar35;
            *(undefined8 *)((int)puVar2 + 0xc) = uVar31;
            *(undefined8 *)((int)puVar2 + 0x24) = uVar27;
            *(undefined8 *)((int)puVar2 + 0x1c) = uVar26;
            *(undefined8 *)((int)puVar2 + 0x34) = uVar36;
            *(undefined8 *)((int)puVar2 + 0x2c) = uVar32;
            *(undefined8 *)((int)puVar2 + 0x44) = uVar28;
            *(undefined8 *)((int)puVar2 + 0x3c) = uVar23;
            *(undefined8 *)((int)puVar2 + 0x54) = uVar37;
            *(undefined8 *)((int)puVar2 + 0x4c) = uVar33;
            *(undefined8 *)((int)puVar2 + 100) = uVar29;
            *(undefined8 *)((int)puVar2 + 0x5c) = uVar24;
            *(ulonglong *)((int)puVar2 + 0x74) =
                 CONCAT26(uStack_42,CONCAT15(1,CONCAT14(uVar12 != 0xffffffff,uVar5)));
            *(undefined8 *)((int)puVar2 + 0x6c) = uVar18;
            goto LAB_10023b74;
          }
        }
        piVar22 = (int *)(iVar4 + 0x49a0);
        uVar17 = *(uint *)(iVar4 + 0x49a8);
        if (uVar17 == uVar14) {
          iVar1 = 0x10;
          if (uVar17 != 0) {
            iVar1 = uVar17 << 1;
          }
          iVar9 = 0x800;
          if (uVar17 != 0) {
            iVar9 = uVar17 << 8;
          }
          iVar9 = FUN_1011e290(iVar9);
          if (iVar9 != 0) {
            uVar14 = 0;
            if (*puVar16 != 0) {
              do {
                puVar11 = (undefined8 *)(*(int *)(iVar4 + 0x49a0) + uVar14 * 0x80);
                puVar3 = (undefined8 *)(iVar9 + uVar14 * 0x80);
                uVar14 = uVar14 + 1;
                uVar34 = *puVar11;
                uVar30 = puVar11[3];
                uVar25 = puVar11[2];
                puVar3[1] = puVar11[1];
                *puVar3 = uVar34;
                puVar3[3] = uVar30;
                puVar3[2] = uVar25;
                uVar34 = puVar11[4];
                uVar30 = puVar11[7];
                uVar25 = puVar11[6];
                puVar3[5] = puVar11[5];
                puVar3[4] = uVar34;
                puVar3[7] = uVar30;
                puVar3[6] = uVar25;
                uVar34 = puVar11[8];
                uVar30 = puVar11[0xb];
                uVar25 = puVar11[10];
                puVar3[9] = puVar11[9];
                puVar3[8] = uVar34;
                puVar3[0xb] = uVar30;
                puVar3[10] = uVar25;
                uVar34 = puVar11[0xc];
                uVar30 = puVar11[0xf];
                uVar25 = puVar11[0xe];
                puVar3[0xd] = puVar11[0xd];
                puVar3[0xc] = uVar34;
                puVar3[0xf] = uVar30;
                puVar3[0xe] = uVar25;
              } while (uVar14 < *(uint *)(iVar4 + 0x49a4));
            }
            FUN_1011e2b0(*(undefined4 *)(iVar4 + 0x499c));
            *(int *)(iVar4 + 0x499c) = iVar9;
            *(int *)(iVar4 + 0x49a0) = iVar9;
            *(int *)(iVar4 + 0x49a8) = iVar1;
          }
        }
        uVar14 = *(uint *)(iVar4 + 0x49a4);
        if (*(uint *)(iVar4 + 0x49a8) != uVar14) {
          if (uVar21 < uVar14) {
            do {
              puVar11 = (undefined8 *)(*(int *)(iVar4 + 0x49a0) + uVar14 * 0x80);
              uVar14 = uVar14 - 1;
              puVar11[1] = puVar11[-0xf];
              *puVar11 = puVar11[-0x10];
              puVar11[3] = puVar11[-0xd];
              puVar11[2] = puVar11[-0xe];
              puVar11[5] = puVar11[-0xb];
              puVar11[4] = puVar11[-0xc];
              puVar11[7] = puVar11[-9];
              puVar11[6] = puVar11[-10];
              puVar11[9] = puVar11[-7];
              puVar11[8] = puVar11[-8];
              puVar11[0xb] = puVar11[-5];
              puVar11[10] = puVar11[-6];
              puVar11[0xd] = puVar11[-3];
              puVar11[0xc] = puVar11[-4];
              puVar11[0xf] = puVar11[-1];
              puVar11[0xe] = puVar11[-2];
            } while (uVar21 < uVar14);
          }
          *puVar16 = *puVar16 + 1;
          *(uint *)(*piVar22 + uVar21 * 0x80 + 8) = uVar10;
          iVar1 = *piVar22 + uVar21 * 0x80;
          *(undefined8 *)(iVar1 + 0x14) = uVar35;
          *(undefined8 *)(iVar1 + 0xc) = uVar31;
          *(undefined8 *)(iVar1 + 0x24) = uVar27;
          *(undefined8 *)(iVar1 + 0x1c) = uVar26;
          *(undefined8 *)(iVar1 + 0x34) = uVar36;
          *(undefined8 *)(iVar1 + 0x2c) = uVar32;
          *(undefined8 *)(iVar1 + 0x44) = uVar28;
          *(undefined8 *)(iVar1 + 0x3c) = uVar23;
          *(undefined8 *)(iVar1 + 0x54) = uVar37;
          *(undefined8 *)(iVar1 + 0x4c) = uVar33;
          *(undefined8 *)(iVar1 + 100) = uVar29;
          *(undefined8 *)(iVar1 + 0x5c) = uVar24;
          *(ulonglong *)(iVar1 + 0x74) =
               CONCAT26(uStack_42,CONCAT15(1,CONCAT14(uVar12 != 0xffffffff,uVar5)));
          *(undefined8 *)(iVar1 + 0x6c) = uVar18;
          *(ulonglong *)(*piVar22 + uVar21 * 0x80) = uVar15;
        }
      }
LAB_10023b74:
      uVar20 = uVar20 + 1;
    } while (uVar20 < *(uint *)(param_1 + 0x150));
  }
  uVar15 = 0;
  do {
    uVar10 = (uint)uVar15;
    puVar11 = (undefined8 *)(*(int *)(param_1 + 0xabc) + uVar10 * 0x40);
    iVar1 = iVar4 + uVar10 * 0x40;
    uVar23 = *puVar11;
    uVar26 = puVar11[3];
    uVar18 = puVar11[2];
    *(undefined8 *)(iVar1 + 0x668) = puVar11[1];
    *(undefined8 *)(iVar1 + 0x660) = uVar23;
    *(undefined8 *)(iVar1 + 0x678) = uVar26;
    *(undefined8 *)(iVar1 + 0x670) = uVar18;
    uVar23 = puVar11[4];
    uVar26 = puVar11[7];
    uVar18 = puVar11[6];
    *(undefined8 *)(iVar1 + 0x688) = puVar11[5];
    *(undefined8 *)(iVar1 + 0x680) = uVar23;
    *(undefined8 *)(iVar1 + 0x698) = uVar26;
    *(undefined8 *)(iVar1 + 0x690) = uVar18;
    pbVar6 = (byte *)(((uint)(uVar15 >> 3) & 3) + iVar4 + ((uVar10 >> 5) + 0x24db) * 4);
    uVar15 = (ulonglong)(uVar10 + 1);
    *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)(uVar10 & 7));
  } while (uVar10 + 1 < 0x10a);
  uVar15 = 0;
  do {
    uVar10 = (uint)uVar15;
    iVar1 = iVar4 + uVar10 * 0x10;
    iVar9 = param_1 + uVar10 * 0x10;
    *(undefined4 *)(iVar1 + 0x493c) = *(undefined4 *)(iVar9 + 0x22c);
    *(undefined4 *)(iVar4 + (uVar10 + 0x494) * 0x10) =
         *(undefined4 *)(param_1 + (uVar10 + 0x23) * 0x10);
    *(undefined4 *)(iVar1 + 0x4944) = *(undefined4 *)(iVar9 + 0x234);
    *(undefined4 *)(iVar1 + 0x4948) = *(undefined4 *)(iVar9 + 0x238);
    pbVar6 = (byte *)(((uint)(uVar15 >> 3) & 3) + iVar4 + ((uVar10 >> 5) + 0x24e5) * 4);
    uVar15 = (ulonglong)(uVar10 + 1);
    *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)(uVar10 & 7));
  } while (uVar10 + 1 < 6);
LAB_10023c74:
  *(undefined4 *)(iVar4 + 4) = 0;
  auVar38 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(auVar38._0_8_ & 0xffffffff,auVar38._8_8_ & 0xffffffff,0);
  *param_3 = iVar8 + 1;
  return 0;
}

