/*
 * FUN_10027d2e at 10027d2e
 * undefined __fastcall FUN_10027d2e(int param_1)
 * Address ranges: 10027d2e-10027d59
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10027d2e(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10037340(*(int *)(param_1 + 0xa8) + 0x11c0);
  if ((char)uVar1 == '\0') {
    FUN_100372e0(*(int *)(param_1 + 0xa8) + 0x11c0);
    return;
  }
  return;
}

