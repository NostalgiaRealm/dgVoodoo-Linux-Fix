/*
 * FUN_1800561e4 at 1800561e4
 * undefined __fastcall FUN_1800561e4(longlong param_1, LPVOID param_2)
 * Address ranges: 1800561e4-18005623c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800561e4(longlong param_1,LPVOID param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    plVar1 = *(longlong **)((longlong)param_2 + lVar2 * 0x30 + 0x20);
    if (plVar1 != (longlong *)0x0) {
      FUN_18004f0d8(*(longlong *)(param_1 + 0x10),*(uint *)(param_1 + 0x18),plVar1);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  FUN_180060c00(param_2);
  return;
}

