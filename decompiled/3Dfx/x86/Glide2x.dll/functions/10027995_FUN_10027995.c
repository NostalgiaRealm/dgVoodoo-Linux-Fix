/*
 * FUN_10027995 at 10027995
 * undefined __fastcall FUN_10027995(int param_1)
 * Address ranges: 10027995-100279c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10027995(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10036fb0(*(int *)(param_1 + 0xa8) + 0x11c0);
  if ((char)uVar1 == '\0') {
    FUN_10036f50(*(int *)(param_1 + 0xa8) + 0x11c0);
    return;
  }
  return;
}

