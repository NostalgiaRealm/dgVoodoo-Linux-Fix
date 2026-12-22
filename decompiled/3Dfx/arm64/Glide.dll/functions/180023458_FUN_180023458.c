/*
 * FUN_180023458 at 180023458
 * uint __cdecl FUN_180023458(longlong * param_1)
 * Address ranges: 180023458-180023557
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180023458(longlong *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  LARGE_INTEGER local_30;
  LARGE_INTEGER local_28;
  
  (**(code **)(*param_1 + 0x2a0))();
  lVar11 = param_1[0x630];
  QueryPerformanceCounter(&local_30);
  uVar7 = *(uint *)(lVar11 + 0x40);
  iVar10 = 0;
  iVar9 = 7;
  do {
    iVar9 = iVar9 + -1;
    uVar2 = uVar7 % 7;
    uVar7 = uVar7 + 1;
    if (local_30.QuadPart <= *(longlong *)(lVar11 + 0x48 + (ulonglong)uVar2 * 0x10)) {
      iVar10 = iVar10 + 1;
    }
  } while (iVar9 != 0);
  QueryPerformanceCounter(&local_28);
  uVar7 = *(uint *)((longlong)param_1 + 0xac);
  uVar1 = *(ulonglong *)(param_1[0x630] + 0x18);
  lVar11 = local_28.QuadPart - *(longlong *)(param_1[0x630] + 0x20);
  if (uVar1 != 0) {
    lVar3 = 0;
    if (uVar1 != 0) {
      lVar3 = lVar11 / (longlong)uVar1;
    }
    uVar4 = 0;
    if (uVar1 != 0) {
      uVar4 = ((lVar11 - lVar3 * uVar1) * (ulonglong)(uVar7 + 1)) / uVar1;
    }
    cVar6 = (**(code **)(*param_1 + 0x2a8))(param_1);
    uVar2 = 0xffff2bf;
    if (cVar6 == '\0') {
      uVar2 = 0xffff03f;
    }
    uVar8 = 0;
    if (uVar4 != uVar7) {
      uVar8 = 0x40;
    }
    return uVar8 | (*(uint *)(param_1[0x630] + 0x128) | iVar10 << 0x12) << 10 | uVar2;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1800234f4);
  (*pcVar5)();
}

