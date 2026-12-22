/*
 * FUN_1001ad21 at 1001ad21
 * undefined __fastcall FUN_1001ad21(int param_1)
 * Address ranges: 1001ad21-1001ad4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001ad21(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1002ba20(*(int *)(param_1 + 0xa8) + 0x11c0);
  if ((char)uVar1 == '\0') {
    FUN_1002b9c0(*(int *)(param_1 + 0xa8) + 0x11c0);
    return;
  }
  return;
}

