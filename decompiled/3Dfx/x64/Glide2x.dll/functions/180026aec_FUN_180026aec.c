/*
 * FUN_180026aec at 180026aec
 * undefined __fastcall FUN_180026aec(longlong param_1)
 * Address ranges: 180026aec-180026b39
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026aec(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    lVar1 = lVar2 * 0x170;
    if ((*(char *)(lVar1 + 0x1e1 + param_1) != '\0') &&
       (*(longlong *)(lVar1 + 0x1a8 + param_1) != 0)) {
      FUN_180027a4c(param_1 + 0x148 + lVar1);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  return;
}

