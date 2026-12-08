/*
 * FUN_10027433 at 10027433
 * undefined __fastcall FUN_10027433(int param_1)
 * Address ranges: 10027433-1002745e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10027433(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10036930(*(int *)(param_1 + 0xa8) + 0x11c0);
  if ((char)uVar1 == '\0') {
    FUN_100368d0(*(int *)(param_1 + 0xa8) + 0x11c0);
    return;
  }
  return;
}

