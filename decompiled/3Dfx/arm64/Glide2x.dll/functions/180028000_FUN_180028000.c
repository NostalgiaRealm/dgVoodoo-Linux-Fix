/*
 * FUN_180028000 at 180028000
 * undefined __cdecl FUN_180028000(longlong param_1)
 * Address ranges: 180028000-180028057
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180028000(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    lVar1 = param_1 + lVar2 * 0x170;
    if ((*(char *)(lVar1 + 0x1e1) != '\0') && (*(longlong *)(lVar1 + 0x1a8) != 0)) {
      FUN_180028f90(param_1 + 0x148 + lVar2 * 0x170);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  return;
}

