/*
 * FUN_1000e7ec at 1000e7ec
 * undefined1 __fastcall FUN_1000e7ec(int param_1)
 * Address ranges: 1000e7ec-1000e804
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_1000e7ec(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_100042b1();
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x38) != '\0')) {
    return 1;
  }
  return 0;
}

