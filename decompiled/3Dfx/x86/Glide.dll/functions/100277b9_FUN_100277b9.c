/*
 * FUN_100277b9 at 100277b9
 * undefined __fastcall FUN_100277b9(int param_1)
 * Address ranges: 100277b9-100277e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100277b9(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10036cc0(*(int *)(param_1 + 0xa8) + 0x11c0);
  if ((char)uVar1 == '\0') {
    FUN_10036c60(*(int *)(param_1 + 0xa8) + 0x11c0);
    return;
  }
  return;
}

