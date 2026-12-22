/*
 * FUN_1001ce8f at 1001ce8f
 * undefined __fastcall FUN_1001ce8f(int param_1)
 * Address ranges: 1001ce8f-1001ceba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001ce8f(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1002ed70(*(int *)(param_1 + 0xa8) + 0x11c0);
  if ((char)uVar1 == '\0') {
    FUN_1002ed10(*(int *)(param_1 + 0xa8) + 0x11c0);
    return;
  }
  return;
}

