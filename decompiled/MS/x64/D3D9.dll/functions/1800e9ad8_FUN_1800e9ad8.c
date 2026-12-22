/*
 * FUN_1800e9ad8 at 1800e9ad8
 * longlong __fastcall FUN_1800e9ad8(longlong param_1, uint param_2)
 * Address ranges: 1800e9ad8-1800e9e1c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800e9ad8(longlong param_1,uint param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  LPVOID pvVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  LPVOID pvVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  ulonglong uVar19;
  uint uVar20;
  uint uVar21;
  
  uVar14 = *(uint *)(param_1 + 0x2c);
  if (uVar14 < param_2 * 2) {
    uVar14 = (3 - (uint)(uVar14 * 3 < param_2)) * param_2;
  }
  uVar17 = *(uint *)(param_1 + 0x28);
  uVar14 = (uVar17 - 1) + uVar14 & -uVar17;
  if ((*(int *)(param_1 + 0x30) != 0) &&
     (*(uint *)(param_1 + 0x30) < *(int *)(param_1 + 0x34) + uVar14)) {
    return 0;
  }
  uVar12 = (ulonglong)uVar14 / (ulonglong)uVar17;
  uVar15 = (int)uVar12 + 0x3f;
  uVar21 = (uVar15 & 0xffffffc0) >> 3;
  uVar16 = uVar15 >> 6 & 0x3f;
  uVar17 = (uVar15 >> 6) + 0x3f;
  uVar20 = uVar17 >> 3 & 0x1ffffff8;
  puVar8 = (undefined1 *)thunk_FUN_1800f9ccc((ulonglong)uVar21);
  puVar9 = (undefined1 *)thunk_FUN_1800f9ccc((ulonglong)uVar20);
  if ((puVar8 == (undefined1 *)0x0) || (puVar9 == (undefined1 *)0x0)) goto LAB_1800e9df6;
  FUN_1800fa68c(puVar8,0,(ulonglong)uVar21);
  FUN_1800fa68c(puVar9,0,(ulonglong)uVar20);
  *(ulonglong *)(puVar8 + (ulonglong)(uVar15 >> 6) * 8 + -8) =
       -(ulonglong)((uVar12 & 0x3f) != 0) & -1L << ((byte)uVar12 & 0x3f);
  *(ulonglong *)(puVar9 + (ulonglong)(uVar17 >> 6) * 8 + -8) =
       -(ulonglong)(uVar16 != 0) & -1L << (sbyte)uVar16;
  pvVar10 = (LPVOID)thunk_FUN_1800f9ccc((ulonglong)uVar14);
  if (pvVar10 == (LPVOID)0x0) goto LAB_1800e9df6;
  uVar15 = *(uint *)(param_1 + 0x48);
  uVar17 = 0;
  uVar16 = 0;
  if (uVar15 != 0) {
    do {
      uVar16 = uVar15 + uVar17 >> 1;
      pvVar5 = *(LPVOID *)(*(longlong *)(param_1 + 0x40) + (ulonglong)uVar16 * 0x40);
      uVar7 = uVar16;
      if (pvVar5 <= pvVar10) {
        if (pvVar10 <= pvVar5) break;
        uVar17 = uVar16 + 1;
        uVar16 = uVar17;
        uVar7 = uVar15;
      }
      uVar15 = uVar7;
    } while (uVar15 != uVar17);
  }
  plVar1 = (longlong *)(param_1 + 0x40);
  if (uVar16 == *(uint *)(param_1 + 0x48)) {
LAB_1800e9c72:
    iVar4 = *(int *)(param_1 + 0x4c);
    if (iVar4 == *(int *)(param_1 + 0x48)) {
      uVar12 = (ulonglong)(uint)(iVar4 * 2);
      if (iVar4 == 0) {
        uVar12 = 0x10;
      }
      lVar13 = thunk_FUN_1800f9ccc(uVar12 << 6);
      if (lVar13 != 0) {
        for (uVar19 = 0; (uint)uVar19 < *(uint *)(param_1 + 0x48);
            uVar19 = (ulonglong)((uint)uVar19 + 1)) {
          lVar11 = *(longlong *)(param_1 + 0x40);
          lVar18 = uVar19 * 0x40;
          uVar6 = ((undefined8 *)(lVar11 + lVar18))[1];
          *(undefined8 *)(lVar13 + lVar18) = *(undefined8 *)(lVar11 + lVar18);
          ((undefined8 *)(lVar13 + lVar18))[1] = uVar6;
          puVar2 = (undefined8 *)(lVar11 + 0x10 + lVar18);
          uVar6 = puVar2[1];
          puVar3 = (undefined8 *)(lVar13 + 0x10 + lVar18);
          *puVar3 = *puVar2;
          puVar3[1] = uVar6;
          puVar2 = (undefined8 *)(lVar11 + 0x20 + lVar18);
          uVar6 = puVar2[1];
          puVar3 = (undefined8 *)(lVar13 + 0x20 + lVar18);
          *puVar3 = *puVar2;
          puVar3[1] = uVar6;
          puVar2 = (undefined8 *)(lVar11 + 0x30 + lVar18);
          uVar6 = puVar2[1];
          puVar3 = (undefined8 *)(lVar13 + 0x30 + lVar18);
          *puVar3 = *puVar2;
          puVar3[1] = uVar6;
        }
        FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x38));
        *(int *)(param_1 + 0x4c) = (int)uVar12;
        *(longlong *)(param_1 + 0x38) = lVar13;
        *plVar1 = lVar13;
      }
    }
    uVar17 = *(uint *)(param_1 + 0x48);
    if (*(uint *)(param_1 + 0x4c) != uVar17) {
      while (uVar16 < uVar17) {
        lVar13 = *plVar1;
        lVar18 = (ulonglong)uVar17 * 0x40;
        lVar11 = (ulonglong)(uVar17 - 1) * 0x40;
        uVar6 = ((undefined8 *)(lVar13 + lVar11))[1];
        *(undefined8 *)(lVar13 + lVar18) = *(undefined8 *)(lVar13 + lVar11);
        ((undefined8 *)(lVar13 + lVar18))[1] = uVar6;
        puVar2 = (undefined8 *)(lVar13 + 0x10 + lVar11);
        uVar6 = puVar2[1];
        puVar3 = (undefined8 *)(lVar13 + 0x10 + lVar18);
        *puVar3 = *puVar2;
        puVar3[1] = uVar6;
        puVar2 = (undefined8 *)(lVar13 + 0x20 + lVar11);
        uVar6 = puVar2[1];
        puVar3 = (undefined8 *)(lVar13 + 0x20 + lVar18);
        *puVar3 = *puVar2;
        puVar3[1] = uVar6;
        puVar2 = (undefined8 *)(lVar13 + 0x30 + lVar11);
        uVar6 = puVar2[1];
        puVar3 = (undefined8 *)(lVar13 + 0x30 + lVar18);
        *puVar3 = *puVar2;
        puVar3[1] = uVar6;
        uVar17 = uVar17 - 1;
      }
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
      lVar11 = (ulonglong)uVar16 * 0x40;
      *(LPVOID *)(lVar11 + 8 + *plVar1) = pvVar10;
      lVar13 = *plVar1;
      *(LPVOID *)(lVar11 + 0x10 + lVar13) = pvVar10;
      *(ulonglong *)(lVar11 + 0x18 + lVar13) = (ulonglong)uVar14;
      *(undefined1 **)(lVar11 + 0x20 + lVar13) = puVar8;
      *(undefined1 **)(lVar11 + 0x28 + lVar13) = puVar9;
      *(uint *)(lVar11 + 0x30 + lVar13) = uVar21;
      *(uint *)(lVar11 + 0x34 + lVar13) = uVar20;
      *(undefined4 *)(lVar11 + 0x38 + lVar13) = 0;
      *(LPVOID *)(lVar11 + *plVar1) = pvVar10;
    }
  }
  else {
    lVar13 = *plVar1;
    lVar11 = (ulonglong)uVar16 * 0x40;
    if (*(LPVOID *)(lVar11 + lVar13) != pvVar10) goto LAB_1800e9c72;
    *(LPVOID *)(lVar11 + 0x10 + lVar13) = pvVar10;
    *(ulonglong *)(lVar11 + 0x18 + lVar13) = (ulonglong)uVar14;
    *(undefined1 **)(lVar11 + 0x20 + lVar13) = puVar8;
    *(undefined1 **)(lVar11 + 0x28 + lVar13) = puVar9;
    *(uint *)(lVar11 + 0x30 + lVar13) = uVar21;
    *(uint *)(lVar11 + 0x34 + lVar13) = uVar20;
    *(undefined4 *)(lVar11 + 0x38 + lVar13) = 0;
  }
  uVar15 = *(uint *)(param_1 + 0x48);
  uVar17 = 0;
  if (uVar15 != 0) {
    lVar13 = *plVar1;
    uVar16 = uVar15;
    do {
      uVar21 = uVar16 + uVar17 >> 1;
      pvVar5 = *(LPVOID *)(lVar13 + (ulonglong)uVar21 * 0x40);
      uVar20 = uVar21;
      if (pvVar5 <= pvVar10) {
        if (pvVar10 <= pvVar5) break;
        uVar17 = uVar21 + 1;
        uVar20 = uVar16;
        uVar21 = uVar17;
      }
      uVar16 = uVar20;
    } while (uVar16 != uVar17);
    if (((uVar21 != uVar15) && (*(LPVOID *)((ulonglong)uVar21 * 0x40 + lVar13) == pvVar10)) &&
       (lVar13 = ((ulonglong)uVar21 * 0x40 | 0x10) + lVar13, lVar13 != 0)) {
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + uVar14;
      return lVar13;
    }
  }
  FUN_1800f9cf0(pvVar10);
LAB_1800e9df6:
  FUN_1800f9cf0(puVar8);
  FUN_1800f9cf0(puVar9);
  return 0;
}

