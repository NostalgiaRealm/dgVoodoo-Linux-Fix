/*
 * FUN_18003ed2c at 18003ed2c
 * longlong __fastcall FUN_18003ed2c(undefined8 * param_1, uint * param_2, ulonglong param_3, byte param_4)
 * Address ranges: 18003ed2c-18003f060
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18003ed2c(undefined8 *param_1,uint *param_2,ulonglong param_3,byte param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  longlong lVar19;
  uint uVar20;
  ulonglong uVar21;
  ulonglong *puVar22;
  ulonglong local_68 [7];
  ulonglong uVar18;
  
  FUN_18003ebe0(param_2,param_4,local_68);
  uVar11 = local_68[0];
  uVar20 = *(uint *)(param_1 + 4);
  uVar13 = 0;
  if (uVar20 != 0) {
    uVar14 = uVar20;
    do {
      uVar17 = uVar14 + uVar13 >> 1;
      uVar18 = (ulonglong)uVar17;
      puVar22 = (ulonglong *)(uVar18 * 0x30 + param_1[3]);
      uVar15 = 0;
      do {
        if (puVar22[uVar15] != local_68[uVar15]) {
          if (local_68[uVar15] < puVar22[uVar15]) goto LAB_18003edca;
          break;
        }
        uVar12 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar12;
      } while (uVar12 < 5);
      uVar15 = *puVar22;
      uVar16 = 0;
      uVar21 = local_68[0];
      if (uVar15 == local_68[0]) {
        do {
          uVar13 = (int)uVar16 + 1;
          uVar16 = (ulonglong)uVar13;
          if (4 < uVar13) goto LAB_18003edcf;
          uVar15 = puVar22[uVar16];
          uVar21 = local_68[uVar16];
        } while (uVar15 == uVar21);
      }
      if (uVar21 <= uVar15) break;
      uVar13 = uVar17 + 1;
      uVar18 = (ulonglong)uVar13;
      uVar17 = uVar14;
LAB_18003edca:
      uVar14 = uVar17;
    } while (uVar14 != uVar13);
LAB_18003edcf:
    if ((uint)uVar18 != uVar20) {
      uVar15 = 0;
      lVar19 = uVar18 * 0x30 + param_1[3];
      do {
        if (*(ulonglong *)(lVar19 + uVar15 * 8) != local_68[uVar15]) goto LAB_18003ee08;
        uVar20 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar20;
      } while (uVar20 < 5);
      puVar10 = (undefined8 *)(lVar19 + 0x28);
      if (puVar10 != (undefined8 *)0x0) {
        puVar10 = (undefined8 *)*puVar10;
        goto LAB_18003f046;
      }
    }
  }
LAB_18003ee08:
  uVar20 = 0;
  puVar10 = (undefined8 *)FUN_1800f9ccc(0x2f8);
  if (puVar10 == (undefined8 *)0x0) {
    return 0;
  }
  uVar3 = *(undefined1 *)((longlong)param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 1);
  uVar6 = *param_1;
  *puVar10 = &PTR_D3DPERF_GetStatus_180100290;
  puVar10[4] = &PTR_FUN_180100dc0;
  puVar10[1] = 0;
  *(undefined4 *)(puVar10 + 2) = 0;
  puVar10[3] = 0;
  uVar8 = *(undefined8 *)(param_2 + 2);
  puVar10[6] = *(undefined8 *)param_2;
  puVar10[7] = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 6);
  puVar10[8] = *(undefined8 *)(param_2 + 4);
  puVar10[9] = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 10);
  puVar10[10] = *(undefined8 *)(param_2 + 8);
  puVar10[0xb] = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0xe);
  puVar10[0xc] = *(undefined8 *)(param_2 + 0xc);
  puVar10[0xd] = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x10);
  uVar9 = *(undefined8 *)(param_2 + 0x12);
  *puVar10 = &PTR_FUN_1801002a0;
  *(undefined1 *)(puVar10 + 0x5e) = uVar3;
  uVar14 = 0;
  puVar10[0xe] = uVar8;
  puVar10[0xf] = uVar9;
  puVar10[0x10] = 0;
  puVar10[0x11] = 0;
  puVar10[0x12] = 0;
  puVar10[1] = uVar6;
  *(undefined4 *)(puVar10 + 2) = uVar4;
  puVar10[3] = puVar10 + 0x10;
  uVar13 = *(uint *)(param_1 + 4);
  if (uVar13 != 0) {
    do {
      uVar20 = uVar13 + uVar14 >> 1;
      uVar18 = (ulonglong)uVar20;
      puVar22 = (ulonglong *)(uVar18 * 0x30 + param_1[3]);
      uVar15 = 0;
      do {
        if (puVar22[uVar15] != local_68[uVar15]) {
          if (local_68[uVar15] < puVar22[uVar15]) goto LAB_18003ef13;
          break;
        }
        uVar17 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar17;
      } while (uVar17 < 5);
      uVar15 = *puVar22;
      uVar16 = 0;
      uVar21 = uVar11;
      if (uVar15 == uVar11) {
        do {
          uVar14 = (int)uVar16 + 1;
          uVar16 = (ulonglong)uVar14;
          if (4 < uVar14) goto LAB_18003ef18;
          uVar15 = puVar22[uVar16];
          uVar21 = local_68[uVar16];
        } while (uVar15 == uVar21);
      }
      if (uVar21 <= uVar15) break;
      uVar14 = uVar20 + 1;
      uVar18 = (ulonglong)uVar14;
      uVar20 = uVar13;
LAB_18003ef13:
      uVar13 = uVar20;
    } while (uVar13 != uVar14);
LAB_18003ef18:
    uVar20 = (uint)uVar18;
    if (uVar20 != *(uint *)(param_1 + 4)) {
      uVar11 = 0;
      lVar19 = uVar18 * 0x30 + param_1[3];
      do {
        if (*(ulonglong *)(lVar19 + uVar11 * 8) != local_68[uVar11]) goto LAB_18003ef47;
        uVar13 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar13;
      } while (uVar13 < 5);
      *(undefined8 **)(lVar19 + 0x28) = puVar10;
      goto LAB_18003f046;
    }
  }
LAB_18003ef47:
  iVar5 = *(int *)((longlong)param_1 + 0x24);
  if (iVar5 == *(int *)(param_1 + 4)) {
    uVar11 = (ulonglong)(uint)(iVar5 * 2);
    if (iVar5 == 0) {
      uVar11 = 0x10;
    }
    lVar19 = thunk_FUN_1800f9ccc(uVar11 * 0x30);
    if (lVar19 != 0) {
      for (uVar15 = 0; (uint)uVar15 < *(uint *)(param_1 + 4); uVar15 = (ulonglong)((uint)uVar15 + 1)
          ) {
        lVar7 = param_1[3];
        puVar1 = (undefined8 *)(lVar7 + uVar15 * 0x30);
        uVar6 = puVar1[1];
        puVar2 = (undefined8 *)(lVar19 + uVar15 * 0x30);
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        puVar1 = (undefined8 *)(lVar7 + 0x10 + uVar15 * 0x30);
        uVar6 = puVar1[1];
        puVar2 = (undefined8 *)(lVar19 + 0x10 + uVar15 * 0x30);
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
        puVar1 = (undefined8 *)(lVar7 + 0x20 + uVar15 * 0x30);
        uVar6 = puVar1[1];
        puVar2 = (undefined8 *)(lVar19 + 0x20 + uVar15 * 0x30);
        *puVar2 = *puVar1;
        puVar2[1] = uVar6;
      }
      FUN_1800f9cf0((LPVOID)param_1[2]);
      param_1[2] = lVar19;
      param_1[3] = lVar19;
      *(int *)((longlong)param_1 + 0x24) = (int)uVar11;
    }
  }
  uVar13 = *(uint *)(param_1 + 4);
  uVar11 = (ulonglong)uVar13;
  if (*(uint *)((longlong)param_1 + 0x24) != uVar13) {
    while (uVar20 < uVar13) {
      lVar19 = param_1[3];
      uVar13 = (int)uVar11 - 1;
      uVar15 = (ulonglong)uVar13;
      puVar1 = (undefined8 *)(lVar19 + uVar15 * 0x30);
      uVar6 = puVar1[1];
      puVar2 = (undefined8 *)(lVar19 + uVar11 * 0x30);
      *puVar2 = *puVar1;
      puVar2[1] = uVar6;
      puVar1 = (undefined8 *)(lVar19 + 0x10 + uVar15 * 0x30);
      uVar6 = puVar1[1];
      puVar2 = (undefined8 *)(lVar19 + 0x10 + uVar11 * 0x30);
      *puVar2 = *puVar1;
      puVar2[1] = uVar6;
      puVar1 = (undefined8 *)(lVar19 + 0x20 + uVar15 * 0x30);
      uVar6 = puVar1[1];
      puVar2 = (undefined8 *)(lVar19 + 0x20 + uVar11 * 0x30);
      *puVar2 = *puVar1;
      puVar2[1] = uVar6;
      uVar11 = uVar15;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    uVar11 = (ulonglong)uVar20;
    lVar19 = param_1[3];
    puVar22 = (ulonglong *)(lVar19 + uVar11 * 0x30);
    *puVar22 = local_68[0];
    puVar22[1] = local_68[1];
    puVar1 = (undefined8 *)(lVar19 + 0x10 + uVar11 * 0x30);
    *puVar1 = local_68[2];
    puVar1[1] = local_68[3];
    *(ulonglong *)(lVar19 + 0x20 + uVar11 * 0x30) = local_68[4];
    *(undefined8 **)(param_1[3] + 0x28 + uVar11 * 0x30) = puVar10;
  }
LAB_18003f046:
  lVar19 = FUN_18003ea18(puVar10,param_3);
  return lVar19;
}

