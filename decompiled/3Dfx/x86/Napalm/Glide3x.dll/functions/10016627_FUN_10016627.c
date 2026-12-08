/*
 * FUN_10016627 at 10016627
 * undefined4 __fastcall FUN_10016627(int param_1)
 * Address ranges: 10016627-10016635
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10016627(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(param_1 + 100) != 0) || (*(int *)(param_1 + 0x68) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}

