/*
 * FUN_1800e4d1c at 1800e4d1c
 * undefined __fastcall FUN_1800e4d1c(longlong param_1, LPVOID param_2)
 * Address ranges: 1800e4d1c-1800e4da6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4d1c(longlong param_1,LPVOID param_2)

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
      FUN_1800df8a8(lVar2,uVar1,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x28));
      FUN_1800e5ddc(*(longlong *)(param_1 + 0x18),(uint *)((longlong)param_2 + lVar3 * 0x24 + 0x1c))
      ;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x14);
  FUN_1800f9cf0(param_2);
  return;
}

