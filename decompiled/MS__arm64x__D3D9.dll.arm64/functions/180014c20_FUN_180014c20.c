/*
 * FUN_180014c20 at 180014c20
 * undefined FUN_180014c20(void)
 * Address ranges: 180014c20-18001508b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180014c20(longlong param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int local_c0 [4];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_43;
  
  if (param_3 == (int *)0x0) {
    return 0x8876086c;
  }
  if (2 < param_2 - 1U) {
    return 0x8876086c;
  }
  if (*(char *)(param_1 + 0x40c) != '\0') {
    return 0x8876086c;
  }
  uVar11 = FUN_180014a08();
  if (uVar11 == 0xffffffff) {
    return 0x8007000e;
  }
  lVar20 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)uVar11 * 8);
  bVar10 = param_2 != 3;
  puVar7 = (undefined4 *)0x18022fd90;
  if (bVar10) {
    puVar7 = &DAT_18022fc80;
  }
  uVar12 = 0x2a;
  if (bVar10) {
    uVar12 = 0x43;
  }
  puVar8 = (undefined4 *)0x18022fe88;
  if (bVar10) {
    puVar8 = &DAT_18022fe40;
  }
  uVar13 = 2;
  if (bVar10) {
    uVar13 = 0x11;
  }
  if (param_2 == 1) {
    uVar15 = 0;
    do {
      if (*(char *)(*(longlong *)(param_1 + 8) + uVar15 * 8) != '\0') {
        uVar18 = uVar15 >> 3 & 7;
        *(undefined4 *)(lVar20 + 0x10 + uVar15 * 4) = *(undefined4 *)(param_1 + 0x478 + uVar15 * 4);
        lVar3 = lVar20 + 0xac68 + (uVar15 >> 6) * 8;
        *(byte *)(lVar3 + uVar18) = *(byte *)(lVar3 + uVar18) | (byte)(1 << (uVar15 & 7));
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 != 0xd2);
    uVar15 = 0;
    do {
      uVar18 = 0;
      do {
        iVar16 = (int)uVar18;
        iVar14 = (int)uVar15;
        if (*(char *)(*(longlong *)(param_1 + 0x10) + uVar15 * 0xc) != '\0') {
          *(undefined4 *)(lVar20 + uVar15 * 4 + uVar18 * 0x84 + 0x358) =
               *(undefined4 *)(param_1 + uVar15 * 4 + uVar18 * 0x84 + 0x7c0);
          uVar12 = iVar14 + iVar16 * -0x1f;
          uVar18 = (ulonglong)(uVar12 >> 3) & 7;
          lVar3 = lVar20 + 0xac88 + (ulonglong)((uint)(iVar16 * 0x21 + iVar14) >> 6) * 8;
          *(byte *)(lVar3 + uVar18) =
               *(byte *)(lVar3 + uVar18) | (byte)(1 << ((ulonglong)uVar12 & 7));
        }
        uVar18 = (ulonglong)(iVar16 + 1U);
      } while (iVar16 + 1U < 8);
      uVar15 = (ulonglong)(iVar14 + 1U);
    } while (iVar14 + 1U < 0x21);
    uVar23 = *(undefined8 *)(param_1 + 0x2d4);
    uVar22 = *(undefined8 *)(param_1 + 0x2ec);
    uVar21 = *(undefined8 *)(param_1 + 0x2e4);
    *(undefined8 *)(lVar20 + 0x4a00) = *(undefined8 *)(param_1 + 0x2dc);
    *(undefined8 *)(lVar20 + 0x49f8) = uVar23;
    *(undefined8 *)(lVar20 + 0x4a10) = uVar22;
    *(undefined8 *)(lVar20 + 0x4a08) = uVar21;
    uVar23 = *(undefined8 *)(param_1 + 0x2f4);
    uVar22 = *(undefined8 *)(param_1 + 0x30c);
    uVar21 = *(undefined8 *)(param_1 + 0x304);
    *(undefined8 *)(lVar20 + 0x4a20) = *(undefined8 *)(param_1 + 0x2fc);
    *(undefined8 *)(lVar20 + 0x4a18) = uVar23;
    *(undefined8 *)(lVar20 + 0x4a30) = uVar22;
    *(undefined8 *)(lVar20 + 0x4a28) = uVar21;
    *(undefined4 *)(lVar20 + 19000) = *(undefined4 *)(param_1 + 0x314);
    *(undefined1 *)(lVar20 + 0xace9) = 1;
  }
  else {
    uVar15 = 0;
    do {
      *(undefined4 *)(lVar20 + 0x10 + (ulonglong)(uint)puVar7[uVar15] * 4) =
           *(undefined4 *)(param_1 + 0x478 + (ulonglong)(uint)puVar7[uVar15] * 4);
      uVar9 = puVar7[uVar15];
      uVar2 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar2;
      lVar3 = lVar20 + 0xac68 + (ulonglong)(uVar9 >> 6) * 8;
      uVar18 = (ulonglong)(uVar9 >> 3) & 7;
      *(byte *)(lVar3 + uVar18) = *(byte *)(lVar3 + uVar18) | (byte)(1 << ((ulonglong)uVar9 & 7));
    } while (uVar2 < uVar12);
    uVar15 = 0;
    do {
      uVar18 = 0;
      do {
        *(undefined4 *)(lVar20 + uVar15 * 0x84 + 0x358 + (ulonglong)(uint)puVar8[uVar18] * 4) =
             *(undefined4 *)(param_1 + uVar15 * 0x84 + 0x7c0 + (ulonglong)(uint)puVar8[uVar18] * 4);
        piVar1 = puVar8 + uVar18;
        uVar12 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar12;
        uVar2 = *piVar1 + (int)uVar15 * 0x21;
        lVar3 = lVar20 + 0xac88 + (ulonglong)(uVar2 >> 6) * 8;
        uVar17 = (ulonglong)(uVar2 >> 3) & 7;
        *(byte *)(lVar3 + uVar17) = *(byte *)(lVar3 + uVar17) | (byte)(1 << ((ulonglong)uVar2 & 7));
      } while (uVar12 < uVar13);
      uVar12 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar12;
    } while (uVar12 < 8);
    if (param_2 != 3) goto LAB_180015048;
  }
  uVar15 = 0;
  if (*(int *)(param_1 + 0x328) != 0) {
    if (*(int *)(param_1 + 0x328) == 0) goto LAB_180014f60;
    do {
      lVar3 = *(longlong *)(param_1 + 800) + uVar15 * 0x78;
      if ((int *)(lVar3 + 8) != (int *)0x0) {
        local_c0[0] = *(int *)(lVar3 + 8);
        uStack_a8 = *(undefined8 *)(lVar3 + 0x14);
        local_b0 = *(undefined8 *)(lVar3 + 0xc);
        uStack_98 = *(undefined8 *)(lVar3 + 0x24);
        uStack_a0 = *(undefined8 *)(lVar3 + 0x1c);
        local_43 = 1;
        local_50 = *(undefined8 *)(lVar3 + 0x6c);
        uStack_88 = *(undefined8 *)(lVar3 + 0x34);
        local_90 = *(undefined8 *)(lVar3 + 0x2c);
        uStack_78 = *(undefined8 *)(lVar3 + 0x44);
        uStack_80 = *(undefined8 *)(lVar3 + 0x3c);
        local_48 = *(undefined4 *)(lVar3 + 0x74);
        uStack_68 = *(undefined8 *)(lVar3 + 0x54);
        local_70 = *(undefined8 *)(lVar3 + 0x4c);
        uStack_58 = *(undefined8 *)(lVar3 + 100);
        uStack_60 = *(undefined8 *)(lVar3 + 0x5c);
        uVar18 = 0;
        if (*(uint *)(param_1 + 0x360) != 0) {
          do {
            iVar14 = (int)uVar18;
            if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar18 * 4) == local_c0[0])
            goto LAB_180014f44;
            uVar18 = (ulonglong)(iVar14 + 1U);
          } while (iVar14 + 1U < *(uint *)(param_1 + 0x360));
        }
        iVar14 = -1;
LAB_180014f44:
        local_44 = iVar14 != -1;
        FUN_180016588(lVar20 + 0x4ab8,local_c0,&local_b0);
      }
LAB_180014f60:
      uVar12 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar12;
    } while (uVar12 < *(uint *)(param_1 + 0x328));
  }
  uVar15 = 0;
  do {
    uVar17 = uVar15 >> 3 & 7;
    puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0xe10) + uVar15 * 0x40);
    puVar5 = (undefined8 *)(lVar20 + 0x778 + uVar15 * 0x40);
    uVar23 = *puVar4;
    uVar22 = puVar4[3];
    uVar21 = puVar4[2];
    puVar5[1] = puVar4[1];
    *puVar5 = uVar23;
    puVar5[3] = uVar22;
    puVar5[2] = uVar21;
    uVar23 = puVar4[4];
    uVar22 = puVar4[7];
    uVar21 = puVar4[6];
    puVar5[5] = puVar4[5];
    puVar5[4] = uVar23;
    puVar5[7] = uVar22;
    puVar5[6] = uVar21;
    lVar3 = lVar20 + 0xacb0 + (uVar15 >> 6) * 8;
    uVar18 = uVar15 & 7;
    uVar15 = uVar15 + 1;
    *(byte *)(lVar3 + uVar17) = *(byte *)(lVar3 + uVar17) | (byte)(1 << uVar18);
  } while (uVar15 != 0x10a);
  uVar15 = 0;
  do {
    lVar19 = uVar15 * 0x10;
    lVar3 = param_1 + lVar19;
    uVar18 = uVar15 >> 3 & 7;
    *(undefined4 *)(lVar20 + 0x4a54 + lVar19) = *(undefined4 *)(lVar3 + 0x418);
    *(undefined4 *)(lVar20 + 0x4a58 + lVar19) = *(undefined4 *)(lVar3 + 0x41c);
    *(undefined4 *)(lVar20 + 0x4a5c + lVar19) = *(undefined4 *)(lVar3 + 0x420);
    lVar6 = lVar20 + 0xace0 + (uVar15 >> 6) * 8;
    uVar17 = uVar15 & 7;
    uVar15 = uVar15 + 1;
    *(undefined4 *)(lVar20 + 0x4a60 + lVar19) = *(undefined4 *)(lVar3 + 0x424);
    *(byte *)(lVar6 + uVar18) = *(byte *)(lVar6 + uVar18) | (byte)(1 << uVar17);
  } while (uVar15 != 6);
LAB_180015048:
  *(undefined8 *)(lVar20 + 8) = 0;
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0xf0))(*(longlong **)(param_1 + 0x28),lVar20,0);
  *param_3 = uVar11 + 1;
  return 0;
}

