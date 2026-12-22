/*
 * FUN_1800187f4 at 1800187f4
 * undefined __fastcall FUN_1800187f4(longlong param_1)
 * Address ranges: 1800187f4-180018841
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800187f4(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    lVar1 = lVar2 * 0x170;
    if ((*(char *)(param_1 + 0x1e1 + lVar1) != '\0') &&
       (*(longlong *)(param_1 + 0x1a8 + lVar1) != 0)) {
      FUN_180019664(param_1 + 0x148 + lVar1);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 7);
  return;
}

