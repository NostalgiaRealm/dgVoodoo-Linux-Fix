/*
 * FUN_180040190 at 180040190
 * undefined __fastcall FUN_180040190(longlong param_1, LPVOID param_2)
 * Address ranges: 180040190-18004021a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180040190(longlong param_1,LPVOID param_2)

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
      FUN_1800458dc(lVar2,uVar1,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x28));
      FUN_180041054(*(longlong *)(param_1 + 0x18),(uint *)((longlong)param_2 + lVar3 * 0x24 + 0x1c))
      ;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x14);
  FUN_18005c7e8(param_2);
  return;
}

