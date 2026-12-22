/*
 * FUN_18001c45c at 18001c45c
 * undefined8 __fastcall FUN_18001c45c(longlong param_1, int param_2, int * param_3, undefined8 param_4, undefined8 param_5, uint param_6)
 * Address ranges: 18001c45c-18001c833
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18001c45c(longlong param_1,int param_2,int *param_3,undefined8 param_4,undefined8 param_5,
             uint param_6)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  byte *pbVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint *puVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined1 local_4c;
  undefined1 local_4b;
  
  if (param_3 == (int *)0x0) {
    return 0x8876086c;
  }
  if (2 < param_2 - 1U) {
    return 0x8876086c;
  }
  if (*(char *)(param_1 + 0x40c) != '\0') {
    return 0x8876086c;
  }
  uVar7 = FUN_18001c234(param_1);
  if (uVar7 == 0xffffffff) {
    return 0x8007000e;
  }
  puVar17 = (undefined4 *)&DAT_180102b00;
  puVar18 = (undefined4 *)&DAT_180102c20;
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)uVar7 * 8);
  uVar8 = 0x11;
  if (param_2 == 3) {
    puVar17 = &DAT_180102a50;
    uVar8 = 2;
  }
  uVar10 = 0x43;
  if (param_2 == 3) {
    puVar18 = &DAT_180102c10;
    uVar10 = 0x2a;
  }
  if (param_2 == 1) {
    uVar13 = 0;
    do {
      if (*(char *)(*(longlong *)(param_1 + 8) + uVar13 * 8) != '\0') {
        *(undefined4 *)(lVar4 + 0x10 + uVar13 * 4) = *(undefined4 *)(param_1 + 0x478 + uVar13 * 4);
        uVar9 = (ulonglong)((uint)uVar13 & 0x3f);
        pbVar5 = (byte *)(lVar4 + 0xac68 + (uVar13 >> 6) * 8 + ((longlong)uVar9 >> 3));
        *pbVar5 = *pbVar5 | '\x01' << (uVar9 & 7);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != 0xd2);
    uVar13 = 0;
    do {
      uVar9 = 0;
      do {
        if (*(char *)(*(longlong *)(param_1 + 0x10) + uVar13 * 0xc) != '\0') {
          *(undefined4 *)(lVar4 + uVar13 * 4 + 0x358 + uVar9 * 0x84) =
               *(undefined4 *)(param_1 + uVar13 * 4 + 0x7c0 + uVar9 * 0x84);
          uVar8 = (int)uVar9 * 0x21 + (int)uVar13;
          uVar15 = (ulonglong)(uVar8 & 0x3f);
          pbVar5 = (byte *)(lVar4 + 0xac88 + (ulonglong)(uVar8 >> 6) * 8 + ((longlong)uVar15 >> 3));
          *pbVar5 = *pbVar5 | '\x01' << (uVar15 & 7);
        }
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
      } while (uVar8 < 8);
      uVar8 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar8;
    } while (uVar8 < 0x21);
    uVar6 = *(undefined8 *)(param_1 + 0x2dc);
    *(undefined8 *)(lVar4 + 0x49f8) = *(undefined8 *)(param_1 + 0x2d4);
    *(undefined8 *)(lVar4 + 0x4a00) = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0x2ec);
    *(undefined8 *)(lVar4 + 0x4a08) = *(undefined8 *)(param_1 + 0x2e4);
    *(undefined8 *)(lVar4 + 0x4a10) = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0x2fc);
    *(undefined8 *)(lVar4 + 0x4a18) = *(undefined8 *)(param_1 + 0x2f4);
    *(undefined8 *)(lVar4 + 0x4a20) = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0x30c);
    *(undefined8 *)(lVar4 + 0x4a28) = *(undefined8 *)(param_1 + 0x304);
    *(undefined8 *)(lVar4 + 0x4a30) = uVar6;
    *(undefined4 *)(lVar4 + 19000) = *(undefined4 *)(param_1 + 0x314);
    *(undefined1 *)(lVar4 + 0xace9) = 1;
  }
  else {
    uVar13 = 0;
    do {
      *(undefined4 *)(lVar4 + 0x10 + (ulonglong)(uint)puVar17[uVar13] * 4) =
           *(undefined4 *)(param_1 + 0x478 + (ulonglong)(uint)puVar17[uVar13] * 4);
      puVar14 = puVar17 + uVar13;
      uVar16 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar16;
      uVar9 = (ulonglong)(*puVar14 & 0x3f);
      pbVar5 = (byte *)(lVar4 + 0xac68 + (ulonglong)(*puVar14 >> 6) * 8 + ((longlong)uVar9 >> 3));
      *pbVar5 = *pbVar5 | '\x01' << (uVar9 & 7);
    } while (uVar16 < uVar10);
    uVar13 = 0;
    do {
      uVar9 = 0;
      do {
        *(undefined4 *)(uVar13 * 0x84 + lVar4 + 0x358 + (ulonglong)(uint)puVar18[uVar9] * 4) =
             *(undefined4 *)(uVar13 * 0x84 + param_1 + 0x7c0 + (ulonglong)(uint)puVar18[uVar9] * 4);
        piVar1 = puVar18 + uVar9;
        uVar16 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar16;
        uVar10 = *piVar1 + (int)uVar13 * 0x21;
        uVar15 = (ulonglong)(uVar10 & 0x3f);
        pbVar5 = (byte *)(lVar4 + 0xac88 + (ulonglong)(uVar10 >> 6) * 8 + ((longlong)uVar15 >> 3));
        *pbVar5 = *pbVar5 | '\x01' << (uVar15 & 7);
      } while (uVar16 < uVar8);
      uVar10 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar10;
    } while (uVar10 < 8);
    if (param_2 != 3) goto LAB_18001c7f7;
  }
  for (uVar8 = 0; uVar8 < *(uint *)(param_1 + 0x328); uVar8 = uVar8 + 1) {
    lVar11 = (ulonglong)uVar8 * 0x78;
    lVar12 = *(longlong *)(param_1 + 800);
    puVar14 = (uint *)(lVar12 + 8 + lVar11);
    if (puVar14 != (uint *)0x0) {
      puVar2 = (undefined8 *)(lVar11 + 0xc + lVar12);
      local_b8 = *puVar2;
      uStack_b0 = puVar2[1];
      puVar2 = (undefined8 *)(lVar11 + 0x1c + lVar12);
      local_a8 = *puVar2;
      uStack_a0 = puVar2[1];
      param_6 = *puVar14;
      puVar2 = (undefined8 *)(lVar11 + 0x2c + lVar12);
      local_98 = *puVar2;
      uStack_90 = puVar2[1];
      puVar2 = (undefined8 *)(lVar11 + 0x3c + lVar12);
      local_88 = *puVar2;
      uStack_80 = puVar2[1];
      local_4b = 1;
      puVar2 = (undefined8 *)(lVar11 + 0x4c + lVar12);
      local_78 = *puVar2;
      uStack_70 = puVar2[1];
      puVar2 = (undefined8 *)(lVar11 + 0x5c + lVar12);
      local_68 = *puVar2;
      puVar3 = (undefined8 *)(lVar11 + 0x68 + lVar12);
      uVar6 = *puVar3;
      uStack_54 = puVar3[1];
      uVar13 = 0;
      uStack_60 = (undefined4)puVar2[1];
      uStack_5c = (undefined4)uVar6;
      uStack_58 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if (*(uint *)(param_1 + 0x360) != 0) {
        do {
          if (*(uint *)(*(longlong *)(param_1 + 0x358) + uVar13 * 4) == param_6) goto LAB_18001c71c;
          uVar10 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar10;
        } while (uVar10 < *(uint *)(param_1 + 0x360));
      }
      uVar13 = 0xffffffff;
LAB_18001c71c:
      local_4c = (int)uVar13 != -1;
      FUN_18001ddd0((longlong *)(lVar4 + 0x4ab8),&param_6,&local_b8);
    }
  }
  uVar13 = 0;
  do {
    lVar12 = *(longlong *)(param_1 + 0xe10);
    lVar11 = uVar13 * 0x40;
    uVar6 = ((undefined8 *)(lVar12 + lVar11))[1];
    puVar2 = (undefined8 *)(lVar4 + 0x778 + lVar11);
    *puVar2 = *(undefined8 *)(lVar12 + lVar11);
    puVar2[1] = uVar6;
    puVar2 = (undefined8 *)(lVar12 + 0x10 + lVar11);
    uVar6 = puVar2[1];
    puVar3 = (undefined8 *)(lVar4 + 0x788 + lVar11);
    *puVar3 = *puVar2;
    puVar3[1] = uVar6;
    puVar2 = (undefined8 *)(lVar12 + 0x20 + lVar11);
    uVar6 = puVar2[1];
    puVar3 = (undefined8 *)(lVar4 + 0x798 + lVar11);
    *puVar3 = *puVar2;
    puVar3[1] = uVar6;
    puVar2 = (undefined8 *)(lVar12 + 0x30 + lVar11);
    uVar6 = puVar2[1];
    puVar3 = (undefined8 *)(lVar4 + 0x7a8 + lVar11);
    *puVar3 = *puVar2;
    puVar3[1] = uVar6;
    uVar15 = uVar13 + 1;
    uVar9 = (ulonglong)((uint)uVar13 & 0x3f);
    pbVar5 = (byte *)(lVar4 + 0xacb0 + (uVar13 >> 6) * 8 + ((longlong)uVar9 >> 3));
    *pbVar5 = *pbVar5 | '\x01' << (uVar9 & 7);
    uVar13 = uVar15;
  } while (uVar15 != 0x10a);
  uVar13 = 0;
  do {
    lVar12 = 0;
    do {
      *(undefined4 *)(lVar4 + uVar13 * 0x10 + 0x4a54 + lVar12 * 4) =
           *(undefined4 *)(param_1 + uVar13 * 0x10 + 0x418 + lVar12 * 4);
      lVar12 = lVar12 + 1;
    } while (lVar12 != 4);
    uVar8 = (uint)uVar13 + 1;
    uVar9 = (ulonglong)((uint)uVar13 & 0x3f);
    pbVar5 = (byte *)(lVar4 + 0xace0 + (uVar13 >> 6) * 8 + ((longlong)uVar9 >> 3));
    *pbVar5 = *pbVar5 | '\x01' << (uVar9 & 7);
    uVar13 = (ulonglong)uVar8;
  } while (uVar8 < 6);
LAB_18001c7f7:
  *(undefined8 *)(lVar4 + 8) = 0;
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0xf0))(*(longlong **)(param_1 + 0x28),lVar4,0);
  *param_3 = uVar7 + 1;
  return 0;
}

