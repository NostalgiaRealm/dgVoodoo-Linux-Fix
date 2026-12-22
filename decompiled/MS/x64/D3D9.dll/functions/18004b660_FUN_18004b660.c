/*
 * FUN_18004b660 at 18004b660
 * undefined8 __fastcall FUN_18004b660(longlong * param_1, longlong * param_2)
 * Address ranges: 18004b660-18004b869
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004b660(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  uint uVar4;
  LPVOID pvVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  byte local_828 [2048];
  
  pvVar5 = (LPVOID)0x0;
  uVar12 = *(uint *)((longlong)param_1 + 0xc);
  uVar13 = 0;
  uVar14 = -(ulonglong)((char)param_2[1] != '\0') & 0x8000000000000000 |
           (ulonglong)*(uint *)*param_2;
  if (uVar12 != 0) {
    uVar11 = uVar12;
    do {
      uVar13 = uVar11 + (int)pvVar5 >> 1;
      uVar15 = *(ulonglong *)(*param_1 + (ulonglong)uVar13 * 0x20);
      uVar4 = uVar13;
      if (uVar15 <= uVar14) {
        if (uVar14 <= uVar15) break;
        uVar13 = uVar13 + 1;
        pvVar5 = (LPVOID)(ulonglong)uVar13;
        uVar4 = uVar11;
      }
      uVar11 = uVar4;
    } while (uVar11 != (uint)pvVar5);
  }
  if (uVar13 != uVar12) {
    pvVar5 = (LPVOID)*param_1;
    if (*(ulonglong *)((ulonglong)uVar13 * 0x20 + (longlong)pvVar5) == uVar14) {
      return *(undefined8 *)((ulonglong)uVar13 * 0x20 + 0x18 + (longlong)pvVar5);
    }
  }
  if (uVar12 == *(uint *)(param_1 + 1)) {
    uVar12 = *(uint *)(param_1 + 1) * 2;
    uVar15 = (ulonglong)uVar12;
    pvVar5 = (LPVOID)(uVar15 * 0x20);
    lVar6 = thunk_FUN_1800f9ccc(pvVar5);
    if (lVar6 != 0) {
      uVar7 = 0;
      lVar8 = lVar6;
      if (uVar12 != 0) {
        do {
          *(undefined8 *)(lVar8 + 8) = 0;
          *(undefined4 *)(lVar8 + 0x10) = 0;
          *(undefined1 *)(lVar8 + 0x14) = 0;
          lVar8 = lVar8 + 0x20;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
      if ((int)param_1[1] != 0) {
        do {
          lVar8 = *param_1;
          uVar12 = (int)uVar7 + 1;
          lVar10 = uVar7 * 0x20;
          puVar9 = (undefined8 *)(lVar8 + lVar10);
          uVar3 = puVar9[1];
          *(undefined8 *)(lVar6 + lVar10) = *puVar9;
          ((undefined8 *)(lVar6 + lVar10))[1] = uVar3;
          puVar9 = (undefined8 *)(lVar8 + 0x10 + lVar10);
          uVar3 = puVar9[1];
          puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar10);
          *puVar1 = *puVar9;
          puVar1[1] = uVar3;
          uVar7 = (ulonglong)uVar12;
        } while (uVar12 < *(uint *)(param_1 + 1));
      }
      pvVar5 = (LPVOID)*param_1;
      FUN_1800f9cf0(pvVar5);
      *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      *param_1 = lVar6;
    }
  }
  uVar12 = *(uint *)((longlong)param_1 + 0xc);
  while (uVar13 < uVar12) {
    lVar6 = *param_1;
    pvVar5 = (LPVOID)((ulonglong)uVar12 * 0x20);
    lVar8 = (ulonglong)(uVar12 - 1) * 0x20;
    puVar9 = (undefined8 *)(lVar6 + lVar8);
    uVar3 = puVar9[1];
    *(undefined8 *)(lVar6 + (longlong)pvVar5) = *puVar9;
    ((undefined8 *)(lVar6 + (longlong)pvVar5))[1] = uVar3;
    puVar9 = (undefined8 *)(lVar6 + 0x10 + lVar8);
    uVar3 = puVar9[1];
    puVar1 = (undefined8 *)(lVar6 + 0x10 + (longlong)pvVar5);
    *puVar1 = *puVar9;
    puVar1[1] = uVar3;
    uVar12 = uVar12 - 1;
  }
  lVar8 = (ulonglong)uVar13 * 0x20;
  *(ulonglong *)(lVar8 + *param_1) = uVar14;
  lVar6 = param_2[1];
  plVar2 = (longlong *)(lVar8 + 8 + *param_1);
  *plVar2 = *param_2;
  plVar2[1] = lVar6;
  uVar14 = FUN_180063600(pvVar5,*param_2,(longlong)local_828,(char)param_2[1]);
  puVar9 = FUN_1800e4b40((longlong *)(param_1[2] + 0x1a00),local_828,(uint)uVar14);
  *(undefined8 **)(lVar8 + 0x18 + *param_1) = puVar9;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return *(undefined8 *)(lVar8 + 0x18 + *param_1);
}

