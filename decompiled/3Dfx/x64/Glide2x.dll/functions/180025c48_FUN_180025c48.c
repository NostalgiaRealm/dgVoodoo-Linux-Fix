/*
 * FUN_180025c48 at 180025c48
 * undefined __fastcall FUN_180025c48(longlong param_1)
 * Address ranges: 180025c48-180025c95
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180025c48(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    lVar1 = lVar2 * 0x170;
    if ((*(char *)(param_1 + 0x1e1 + lVar1) != '\0') &&
       (*(longlong *)(param_1 + 0x1a8 + lVar1) != 0)) {
      FUN_180026ae4(param_1 + 0x148 + lVar1);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  return;
}

