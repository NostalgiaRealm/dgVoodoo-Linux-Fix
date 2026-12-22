/*
 * FUN_100295bd at 100295bd
 * undefined __fastcall FUN_100295bd(void * param_1)
 * Address ranges: 100295bd-100297a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10029796) */

void __fastcall FUN_100295bd(void *param_1)

{
  int iVar1;
  POINT Point;
  bool bVar2;
  char cVar3;
  BOOL BVar4;
  int iVar5;
  HWND pHVar6;
  uint uVar7;
  uint *puVar8;
  longlong lVar9;
  tagPOINT local_20;
  LARGE_INTEGER local_18;
  LARGE_INTEGER local_10;
  
  BVar4 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar4 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  iVar5 = *(int *)((int)param_1 + 0x11c) * 0x230;
  if ((*(int *)(&DAT_1006c494 + iVar5) != 0) && (*(int *)(&DAT_1006c498 + iVar5) != 0)) {
    BVar4 = TryEnterCriticalSection(DAT_1006c254);
    if (BVar4 == 0) {
      FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
    }
    FUN_100035cd(*(int *)(&DAT_1006c490 + *(int *)((int)param_1 + 0x11c) * 0x230));
    LeaveCriticalSection(DAT_1006c254);
    goto LAB_10029738;
  }
  iVar1 = *(int *)((int)param_1 + 0xf4);
  if (((iVar1 == 0) || ((*(uint *)(iVar1 + 0x1b8) & 0x8000) == 0)) ||
     ((&DAT_1006c4a2)[iVar5] == '\0')) goto LAB_10029738;
  puVar8 = (uint *)(*(int *)(iVar1 + 4) + 200);
  bVar2 = false;
  if ((*(byte *)puVar8 & 0x60) == 0) {
    if (*(int *)((int)param_1 + 0xfc) == 0) {
      bVar2 = false;
    }
    else {
      BVar4 = GetCursorPos(&local_20);
      if (((BVar4 != 0) && (cVar3 = FUN_10024cf3(param_1), cVar3 == '\0')) &&
         (pHVar6 = GetWindow(*(HWND *)((int)param_1 + 0xfc),5), pHVar6 != (HWND)0x0)) {
        Point.y = local_20.y;
        Point.x = local_20.x;
        pHVar6 = WindowFromPoint(Point);
        do {
          if ((pHVar6 == (HWND)0x0) ||
             (uVar7 = GetWindowLongW(pHVar6,-0x10), (uVar7 & 0xffff0000) != 0x50000000))
          goto LAB_100296fa;
          pHVar6 = GetParent(pHVar6);
        } while (pHVar6 != *(HWND *)((int)param_1 + 0xfc));
        goto LAB_1002974b;
      }
    }
  }
  else {
    QueryPerformanceCounter(&local_18);
    uVar7 = *(uint *)(iVar1 + 0x18);
    local_20.x = local_18.s.LowPart - *(uint *)(iVar1 + 0x18);
    iVar5 = *(int *)(iVar1 + 0x1c);
    QueryPerformanceFrequency(&local_10);
    lVar9 = __alldiv(local_10.s.LowPart,local_10.s.HighPart,0x3c,0);
    if (lVar9 < CONCAT44((local_18.s.HighPart - iVar5) - (uint)(local_18.s.LowPart < uVar7),
                         local_20.x)) {
LAB_1002974b:
      bVar2 = true;
    }
  }
LAB_100296fa:
  cVar3 = FUN_1000631f(*(void **)(*(int *)((int)param_1 + 0xf4) + 4));
  if (((cVar3 != '\0') || (bVar2)) &&
     (cVar3 = (**(code **)(**(int **)((int)param_1 + 0x118) + 0x5c))
                        (*(undefined4 *)((int)param_1 + 0xfc)), cVar3 != '\0')) {
    FUN_10032f36(*(void **)((int)param_1 + 0xf4),0,0,0);
    *puVar8 = *puVar8 & 0xffffffdf;
  }
LAB_10029738:
  LeaveCriticalSection(DAT_1006c254);
  return;
}

