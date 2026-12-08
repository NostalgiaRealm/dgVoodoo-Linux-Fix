/*
 * FUN_10035b14 at 10035b14
 * undefined __stdcall FUN_10035b14(int param_1, int param_2, int param_3)
 * Address ranges: 10035b14-10035b38
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035b14(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_3 + 4);
  }
  FUN_1002bf14(*(void **)(param_1 + 4),param_2,iVar1);
  return;
}

