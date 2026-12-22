/*
 * FUN_180054c0c at 180054c0c
 * undefined __fastcall FUN_180054c0c(longlong param_1, LPVOID param_2)
 * Address ranges: 180054c0c-180054c64
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180054c0c(longlong param_1,LPVOID param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    plVar1 = *(longlong **)((longlong)param_2 + lVar2 * 0x30 + 0x20);
    if (plVar1 != (longlong *)0x0) {
      FUN_18004dc80(*(longlong *)(param_1 + 0x10),*(uint *)(param_1 + 0x18),plVar1);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  FUN_18005f508(param_2);
  return;
}

