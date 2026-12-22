/*
 * FUN_180018638 at 180018638
 * undefined __cdecl FUN_180018638(longlong param_1, longlong param_2)
 * Address ranges: 180018638-180018727
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180018638(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  LARGE_INTEGER local_20 [2];
  
  lVar12 = *(longlong *)(param_1 + 0x3300);
  QueryPerformanceCounter(local_20);
  uVar7 = 0;
  do {
    lVar1 = lVar12 + (ulonglong)((*(int *)(lVar12 + 0x40) + uVar7 + 1) % 7) * 0x10;
    lVar11 = *(longlong *)(lVar1 + 0x48);
    if ((lVar11 != 0 && lVar11 <= local_20[0].QuadPart) &&
       (plVar2 = (longlong *)(lVar12 + 0xb8), *plVar2 < lVar11)) {
      uVar9 = 6;
      do {
        uVar5 = uVar9 - 1;
        lVar11 = plVar2[(ulonglong)uVar5 * 2];
        (plVar2 + (ulonglong)uVar9 * 2)[1] = (plVar2 + (ulonglong)uVar5 * 2)[1];
        plVar2[(ulonglong)uVar9 * 2] = lVar11;
        uVar9 = uVar5;
      } while (uVar5 != 0);
      *plVar2 = *(longlong *)(lVar1 + 0x48);
      *(undefined4 *)(lVar12 + 0xc0) = *(undefined4 *)(lVar1 + 0x50);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 7);
  lVar1 = *(longlong *)(lVar12 + 0x18);
  puVar3 = (undefined4 *)(lVar12 + 0xc0);
  if (lVar1 != 0) {
    uVar4 = 0;
    if (lVar1 != 0) {
      uVar4 = (undefined4)((local_20[0].QuadPart - *(longlong *)(lVar12 + 0x20)) / lVar1);
    }
    *puVar3 = uVar4;
    uVar8 = 1;
    do {
      uVar10 = (ulonglong)((int)uVar8 - 1);
      lVar12 = uVar8 * 4;
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      *(undefined4 *)(param_2 + uVar10 * 4) = puVar3[uVar10 * 4] - puVar3[lVar12];
    } while (uVar7 < 7);
    return;
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800186e8);
  (*pcVar6)();
}

