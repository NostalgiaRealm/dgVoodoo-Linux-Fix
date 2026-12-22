/*
 * FUN_10034e64 at 10034e64
 * undefined __stdcall FUN_10034e64(int param_1, int * param_2)
 * Address ranges: 10034e64-10034e8c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034e64(int param_1,int *param_2)

{
  if ((param_2 == (int *)0x0) || (*param_2 != 0x6c)) {
    FUN_1002600f(*(void **)(param_1 + 4),param_2);
  }
  else {
    FUN_10034618((undefined4 *)(param_1 + 4),param_2);
  }
  return;
}

