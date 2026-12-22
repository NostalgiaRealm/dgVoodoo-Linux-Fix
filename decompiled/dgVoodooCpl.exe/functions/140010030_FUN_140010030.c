/*
 * FUN_140010030 at 140010030
 * undefined8 __fastcall FUN_140010030(longlong * param_1, undefined8 * param_2)
 * Address ranges: 140010030-140010293
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140010030(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int nDenominator;
  uint nNumerator;
  uint uVar4;
  HFONT h;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  HFONT pHVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  LOGFONTW local_88;
  
  nDenominator = *(int *)(param_2 + 1);
  h = (HFONT)*param_2;
  nNumerator = *(uint *)((longlong)param_2 + 0xc);
  uVar17 = 0;
  uVar18 = 0;
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  uVar19 = (longlong)&h->unused + (ulonglong)nNumerator + (ulonglong)(uint)(nDenominator << 0x10);
  if (uVar4 != 0) {
    uVar16 = uVar4;
    do {
      uVar18 = uVar16 + uVar17 >> 1;
      uVar14 = *(ulonglong *)(*param_1 + (ulonglong)uVar18 * 0x20);
      uVar10 = uVar18;
      if (uVar14 <= uVar19) {
        if (uVar19 <= uVar14) break;
        uVar17 = uVar18 + 1;
        uVar18 = uVar17;
        uVar10 = uVar16;
      }
      uVar16 = uVar10;
    } while (uVar16 != uVar17);
  }
  if (uVar18 != uVar4) {
    lVar13 = *param_1;
    lVar20 = (ulonglong)uVar18 * 0x20;
    if (*(ulonglong *)(lVar20 + lVar13) == uVar19) {
      if (((h == *(HFONT *)(lVar20 + 8 + lVar13)) &&
          (nNumerator == *(uint *)(lVar20 + 0x14 + lVar13))) &&
         (nDenominator == *(int *)(lVar20 + 0x10 + lVar13))) {
        return *(undefined8 *)(lVar20 + 0x18 + lVar13);
      }
      DeleteObject(*(HGDIOBJ *)(lVar20 + 0x18 + lVar13));
      *(ulonglong *)(lVar20 + *param_1) = uVar19;
      uVar5 = *(undefined4 *)((longlong)param_2 + 4);
      uVar6 = *(undefined4 *)(param_2 + 1);
      uVar7 = *(undefined4 *)((longlong)param_2 + 0xc);
      puVar2 = (undefined4 *)(lVar20 + 8 + *param_1);
      *puVar2 = *(undefined4 *)param_2;
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      iVar11 = GetObjectW(h,0x5c,&local_88);
      if (iVar11 == 0) {
        GetLastError();
      }
      else {
        local_88.lfHeight = MulDiv(local_88.lfHeight,nNumerator,nDenominator);
        pHVar12 = CreateFontIndirectW(&local_88);
        if (pHVar12 != (HFONT)0x0) goto LAB_140010152;
      }
      pHVar12 = h;
LAB_140010152:
      *(HFONT *)(lVar20 + 0x18 + *param_1) = pHVar12;
      return *(undefined8 *)(lVar20 + 0x18 + *param_1);
    }
  }
  if ((uVar4 == *(uint *)(param_1 + 1)) &&
     (lVar13 = thunk_FUN_140024bf4(SUB168(ZEXT816(0x20) * ZEXT416(*(uint *)(param_1 + 1) * 2),0)),
     lVar13 != 0)) {
    uVar17 = 0;
    if ((int)param_1[1] != 0) {
      do {
        lVar20 = *param_1;
        uVar14 = (ulonglong)uVar17;
        uVar17 = uVar17 + 1;
        lVar15 = uVar14 * 0x20;
        puVar1 = (undefined8 *)(lVar20 + lVar15);
        uVar9 = puVar1[1];
        *(undefined8 *)(lVar13 + lVar15) = *puVar1;
        ((undefined8 *)(lVar13 + lVar15))[1] = uVar9;
        puVar1 = (undefined8 *)(lVar20 + 0x10 + lVar15);
        uVar9 = puVar1[1];
        puVar3 = (undefined8 *)(lVar13 + 0x10 + lVar15);
        *puVar3 = *puVar1;
        puVar3[1] = uVar9;
      } while (uVar17 < *(uint *)(param_1 + 1));
    }
    FUN_140024c18((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar13;
  }
  uVar17 = *(uint *)((longlong)param_1 + 0xc);
  while (uVar18 < uVar17) {
    lVar13 = *param_1;
    lVar20 = (ulonglong)(uVar17 - 1) * 0x20;
    puVar1 = (undefined8 *)(lVar13 + lVar20);
    uVar9 = puVar1[1];
    puVar3 = (undefined8 *)(lVar13 + (ulonglong)uVar17 * 0x20);
    *puVar3 = *puVar1;
    puVar3[1] = uVar9;
    puVar1 = (undefined8 *)(lVar13 + 0x10 + lVar20);
    uVar9 = puVar1[1];
    puVar3 = (undefined8 *)(lVar13 + 0x10 + (ulonglong)uVar17 * 0x20);
    *puVar3 = *puVar1;
    puVar3[1] = uVar9;
    uVar17 = uVar17 - 1;
  }
  uVar5 = *(undefined4 *)param_2;
  uVar6 = *(undefined4 *)((longlong)param_2 + 4);
  uVar7 = *(undefined4 *)(param_2 + 1);
  uVar8 = *(undefined4 *)((longlong)param_2 + 0xc);
  lVar13 = (ulonglong)uVar18 * 0x20;
  *(ulonglong *)(lVar13 + *param_1) = uVar19;
  puVar2 = (undefined4 *)(lVar13 + 8 + *param_1);
  *puVar2 = uVar5;
  puVar2[1] = uVar6;
  puVar2[2] = uVar7;
  puVar2[3] = uVar8;
  iVar11 = GetObjectW(h,0x5c,&local_88);
  if (iVar11 == 0) {
    GetLastError();
  }
  else {
    local_88.lfHeight = MulDiv(local_88.lfHeight,nNumerator,nDenominator);
    pHVar12 = CreateFontIndirectW(&local_88);
    if (pHVar12 != (HFONT)0x0) goto LAB_14001025c;
  }
  pHVar12 = h;
LAB_14001025c:
  *(HFONT *)(lVar13 + 0x18 + *param_1) = pHVar12;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return *(undefined8 *)(lVar13 + 0x18 + *param_1);
}

