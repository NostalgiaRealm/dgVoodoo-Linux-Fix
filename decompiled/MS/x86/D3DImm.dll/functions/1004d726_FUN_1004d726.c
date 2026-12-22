/*
 * FUN_1004d726 at 1004d726
 * undefined __stdcall FUN_1004d726(int param_1, int * param_2)
 * Address ranges: 1004d726-1004d747
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d726(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2[1];
  }
  FUN_1003fe8f(*(void **)(param_1 + 4),param_2,iVar1);
  return;
}

