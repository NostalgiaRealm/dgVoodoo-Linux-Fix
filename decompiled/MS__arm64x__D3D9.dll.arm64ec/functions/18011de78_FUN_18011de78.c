/*
 * FUN_18011de78 at 18011de78
 * undefined FUN_18011de78(void)
 * Address ranges: 18011de78-18011e2fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18011de78(longlong param_1,int param_2,int *param_3)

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
  undefined8 uVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ulonglong uVar18;
  code *extraout_x11;
  int iVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int local_b0 [2];
  int *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_34;
  undefined1 local_33;
  
  if (param_3 == (int *)0x0) {
    return 0x8876086c;
  }
  if (2 < param_2 - 1U) {
    return 0x8876086c;
  }
  if (*(char *)(param_1 + 0x40c) != '\0') {
    return 0x8876086c;
  }
  uVar11 = FUN_18011dc60();
  if (uVar11 == 0xffffffff) {
    return 0x8007000e;
  }
  lVar21 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)uVar11 * 8);
  bVar10 = param_2 != 3;
  puVar7 = (undefined4 *)0x1802279b0;
  if (bVar10) {
    puVar7 = &DAT_180227a60;
  }
  uVar15 = 0x2a;
  if (bVar10) {
    uVar15 = 0x43;
  }
  puVar8 = (undefined4 *)0x180227b70;
  if (bVar10) {
    puVar8 = &DAT_180227b80;
  }
  uVar16 = 2;
  if (bVar10) {
    uVar16 = 0x11;
  }
  if (param_2 == 1) {
    uVar18 = 0;
    do {
      if (*(char *)(*(longlong *)(param_1 + 8) + uVar18 * 8) != '\0') {
        uVar14 = uVar18 >> 3 & 7;
        *(undefined4 *)(lVar21 + 0x10 + uVar18 * 4) = *(undefined4 *)(param_1 + 0x478 + uVar18 * 4);
        lVar3 = lVar21 + 0xac68 + (uVar18 >> 6) * 8;
        *(byte *)(lVar3 + uVar14) = *(byte *)(lVar3 + uVar14) | (byte)(1 << (uVar18 & 7));
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != 0xd2);
    uVar18 = 0;
    do {
      uVar14 = 0;
      do {
        iVar19 = (int)uVar14;
        iVar17 = (int)uVar18;
        if (*(char *)(*(longlong *)(param_1 + 0x10) + uVar18 * 0xc) != '\0') {
          *(undefined4 *)(lVar21 + uVar18 * 4 + uVar14 * 0x84 + 0x358) =
               *(undefined4 *)(param_1 + uVar18 * 4 + uVar14 * 0x84 + 0x7c0);
          uVar15 = iVar17 + iVar19 * -0x1f;
          uVar14 = (ulonglong)(uVar15 >> 3) & 7;
          lVar3 = lVar21 + 0xac88 + (ulonglong)((uint)(iVar19 * 0x21 + iVar17) >> 6) * 8;
          *(byte *)(lVar3 + uVar14) =
               *(byte *)(lVar3 + uVar14) | (byte)(1 << ((ulonglong)uVar15 & 7));
        }
        uVar14 = (ulonglong)(iVar19 + 1U);
      } while (iVar19 + 1U < 8);
      uVar18 = (ulonglong)(iVar17 + 1U);
    } while (iVar17 + 1U < 0x21);
    uVar12 = *(undefined8 *)(param_1 + 0x2d4);
    uVar23 = *(undefined8 *)(param_1 + 0x2ec);
    uVar22 = *(undefined8 *)(param_1 + 0x2e4);
    *(undefined8 *)(lVar21 + 0x4a00) = *(undefined8 *)(param_1 + 0x2dc);
    *(undefined8 *)(lVar21 + 0x49f8) = uVar12;
    *(undefined8 *)(lVar21 + 0x4a10) = uVar23;
    *(undefined8 *)(lVar21 + 0x4a08) = uVar22;
    uVar12 = *(undefined8 *)(param_1 + 0x2f4);
    uVar23 = *(undefined8 *)(param_1 + 0x30c);
    uVar22 = *(undefined8 *)(param_1 + 0x304);
    *(undefined8 *)(lVar21 + 0x4a20) = *(undefined8 *)(param_1 + 0x2fc);
    *(undefined8 *)(lVar21 + 0x4a18) = uVar12;
    *(undefined8 *)(lVar21 + 0x4a30) = uVar23;
    *(undefined8 *)(lVar21 + 0x4a28) = uVar22;
    *(undefined4 *)(lVar21 + 19000) = *(undefined4 *)(param_1 + 0x314);
    *(undefined1 *)(lVar21 + 0xace9) = 1;
  }
  else {
    uVar18 = 0;
    do {
      *(undefined4 *)(lVar21 + 0x10 + (ulonglong)(uint)puVar7[uVar18] * 4) =
           *(undefined4 *)(param_1 + 0x478 + (ulonglong)(uint)puVar7[uVar18] * 4);
      uVar9 = puVar7[uVar18];
      uVar2 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar2;
      lVar3 = lVar21 + 0xac68 + (ulonglong)(uVar9 >> 6) * 8;
      uVar14 = (ulonglong)(uVar9 >> 3) & 7;
      *(byte *)(lVar3 + uVar14) = *(byte *)(lVar3 + uVar14) | (byte)(1 << ((ulonglong)uVar9 & 7));
    } while (uVar2 < uVar15);
    uVar18 = 0;
    do {
      uVar14 = 0;
      do {
        *(undefined4 *)(lVar21 + uVar18 * 0x84 + 0x358 + (ulonglong)(uint)puVar8[uVar14] * 4) =
             *(undefined4 *)(param_1 + uVar18 * 0x84 + 0x7c0 + (ulonglong)(uint)puVar8[uVar14] * 4);
        piVar1 = puVar8 + uVar14;
        uVar15 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar15;
        uVar2 = *piVar1 + (int)uVar18 * 0x21;
        lVar3 = lVar21 + 0xac88 + (ulonglong)(uVar2 >> 6) * 8;
        uVar20 = (ulonglong)(uVar2 >> 3) & 7;
        *(byte *)(lVar3 + uVar20) = *(byte *)(lVar3 + uVar20) | (byte)(1 << ((ulonglong)uVar2 & 7));
      } while (uVar15 < uVar16);
      uVar15 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar15;
    } while (uVar15 < 8);
    if (param_2 != 3) goto LAB_18011e2a8;
  }
  uVar18 = 0;
  if (*(int *)(param_1 + 0x328) != 0) {
    local_a8 = param_3;
    if (*(int *)(param_1 + 0x328) == 0) goto LAB_18011e1bc;
    do {
      lVar3 = *(longlong *)(param_1 + 800) + uVar18 * 0x78;
      if ((int *)(lVar3 + 8) != (int *)0x0) {
        local_b0[0] = *(int *)(lVar3 + 8);
        uStack_98 = *(undefined8 *)(lVar3 + 0x14);
        local_a0 = *(undefined8 *)(lVar3 + 0xc);
        uStack_88 = *(undefined8 *)(lVar3 + 0x24);
        uStack_90 = *(undefined8 *)(lVar3 + 0x1c);
        local_33 = 1;
        local_40 = *(undefined8 *)(lVar3 + 0x6c);
        uStack_78 = *(undefined8 *)(lVar3 + 0x34);
        local_80 = *(undefined8 *)(lVar3 + 0x2c);
        uStack_68 = *(undefined8 *)(lVar3 + 0x44);
        uStack_70 = *(undefined8 *)(lVar3 + 0x3c);
        local_38 = *(undefined4 *)(lVar3 + 0x74);
        uStack_58 = *(undefined8 *)(lVar3 + 0x54);
        local_60 = *(undefined8 *)(lVar3 + 0x4c);
        uStack_48 = *(undefined8 *)(lVar3 + 100);
        uStack_50 = *(undefined8 *)(lVar3 + 0x5c);
        uVar14 = 0;
        if (*(uint *)(param_1 + 0x360) != 0) {
          do {
            iVar17 = (int)uVar14;
            if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar14 * 4) == local_b0[0])
            goto LAB_18011e1a0;
            uVar14 = (ulonglong)(iVar17 + 1U);
          } while (iVar17 + 1U < *(uint *)(param_1 + 0x360));
        }
        iVar17 = -1;
LAB_18011e1a0:
        local_34 = iVar17 != -1;
        FUN_18011f858(lVar21 + 0x4ab8,local_b0,&local_a0);
      }
LAB_18011e1bc:
      uVar15 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar15;
      param_3 = local_a8;
    } while (uVar15 < *(uint *)(param_1 + 0x328));
  }
  uVar18 = 0;
  do {
    uVar20 = uVar18 >> 3 & 7;
    puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0xe10) + uVar18 * 0x40);
    puVar5 = (undefined8 *)(lVar21 + 0x778 + uVar18 * 0x40);
    uVar12 = *puVar4;
    uVar23 = puVar4[3];
    uVar22 = puVar4[2];
    puVar5[1] = puVar4[1];
    *puVar5 = uVar12;
    puVar5[3] = uVar23;
    puVar5[2] = uVar22;
    uVar12 = puVar4[4];
    uVar23 = puVar4[7];
    uVar22 = puVar4[6];
    puVar5[5] = puVar4[5];
    puVar5[4] = uVar12;
    puVar5[7] = uVar23;
    puVar5[6] = uVar22;
    lVar3 = lVar21 + 0xacb0 + (uVar18 >> 6) * 8;
    uVar14 = uVar18 & 7;
    uVar18 = uVar18 + 1;
    *(byte *)(lVar3 + uVar20) = *(byte *)(lVar3 + uVar20) | (byte)(1 << uVar14);
  } while (uVar18 != 0x10a);
  uVar18 = 0;
  do {
    lVar13 = uVar18 * 0x10;
    lVar3 = param_1 + lVar13;
    uVar14 = uVar18 >> 3 & 7;
    *(undefined4 *)(lVar21 + 0x4a54 + lVar13) = *(undefined4 *)(lVar3 + 0x418);
    *(undefined4 *)(lVar21 + 0x4a58 + lVar13) = *(undefined4 *)(lVar3 + 0x41c);
    *(undefined4 *)(lVar21 + 0x4a5c + lVar13) = *(undefined4 *)(lVar3 + 0x420);
    lVar6 = lVar21 + 0xace0 + (uVar18 >> 6) * 8;
    uVar20 = uVar18 & 7;
    uVar18 = uVar18 + 1;
    *(undefined4 *)(lVar21 + 0x4a60 + lVar13) = *(undefined4 *)(lVar3 + 0x424);
    *(byte *)(lVar6 + uVar14) = *(byte *)(lVar6 + uVar14) | (byte)(1 << uVar20);
  } while (uVar18 != 6);
LAB_18011e2a8:
  *(undefined8 *)(lVar21 + 8) = 0;
  uVar12 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar12,lVar21,0);
  *param_3 = uVar11 + 1;
  return 0;
}

