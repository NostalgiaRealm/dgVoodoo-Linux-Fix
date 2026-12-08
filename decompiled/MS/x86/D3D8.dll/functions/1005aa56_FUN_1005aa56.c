/*
 * FUN_1005aa56 at 1005aa56
 * undefined __stdcall FUN_1005aa56(int param_1, uint * param_2)
 * Address ranges: 1005aa56-1005aa7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005aa56(int param_1,uint *param_2)

{
  if ((*param_2 & 0x3f00) == 0) {
    FUN_100a08d7(param_1 + 0x18,*param_2);
    *param_2 = 0;
  }
  return;
}

