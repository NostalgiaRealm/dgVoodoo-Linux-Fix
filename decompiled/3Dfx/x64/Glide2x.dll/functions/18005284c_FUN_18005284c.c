/*
 * FUN_18005284c at 18005284c
 * undefined __fastcall FUN_18005284c(longlong param_1, LPVOID param_2)
 * Address ranges: 18005284c-1800528a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005284c(longlong param_1,LPVOID param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    plVar1 = *(longlong **)((longlong)param_2 + lVar2 * 0x30 + 0x20);
    if (plVar1 != (longlong *)0x0) {
      FUN_18004b8c0(*(longlong *)(param_1 + 0x10),*(uint *)(param_1 + 0x18),plVar1);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  FUN_18005c338(param_2);
  return;
}

