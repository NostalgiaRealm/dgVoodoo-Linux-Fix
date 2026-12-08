/*
 * FUN_1004d27e at 1004d27e
 * undefined __stdcall FUN_1004d27e(int param_1, int param_2)
 * Address ranges: 1004d27e-1004d29d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d27e(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  FUN_1003fbf3(*(void **)(param_1 + 4),uVar1,uVar1);
  return;
}

