/*
 * FUN_18004209c at 18004209c
 * undefined __fastcall FUN_18004209c(longlong param_1, LPVOID param_2)
 * Address ranges: 18004209c-180042126
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004209c(longlong param_1,LPVOID param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = 0;
  do {
    uVar1 = *(uint *)(lVar3 * 0x24 + 0x1c + (longlong)param_2);
    if (uVar1 != 0xffffffff) {
      lVar2 = *(longlong *)(param_1 + 0x10);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x28));
      FUN_1800477e8(lVar2,uVar1,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x28));
      FUN_180042f60(*(longlong *)(param_1 + 0x18),(uint *)((longlong)param_2 + lVar3 * 0x24 + 0x1c))
      ;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x14);
  FUN_18005f508(param_2);
  return;
}

