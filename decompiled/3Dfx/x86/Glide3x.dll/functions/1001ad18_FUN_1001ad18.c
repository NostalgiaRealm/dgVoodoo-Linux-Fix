/*
 * FUN_1001ad18 at 1001ad18
 * undefined __fastcall FUN_1001ad18(int param_1)
 * Address ranges: 1001ad18-1001ad43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001ad18(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1002b8b0(*(int *)(param_1 + 0xa8) + 0x11c0);
  if ((char)uVar1 == '\0') {
    FUN_1002b850(*(int *)(param_1 + 0xa8) + 0x11c0);
    return;
  }
  return;
}

