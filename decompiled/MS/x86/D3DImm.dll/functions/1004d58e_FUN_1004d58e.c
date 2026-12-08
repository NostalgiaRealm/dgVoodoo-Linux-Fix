/*
 * FUN_1004d58e at 1004d58e
 * undefined __stdcall FUN_1004d58e(int param_1, int * param_2)
 * Address ranges: 1004d58e-1004d5af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d58e(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2[1];
  }
  FUN_1003fda2(*(void **)(param_1 + 4),param_2,iVar1);
  return;
}

