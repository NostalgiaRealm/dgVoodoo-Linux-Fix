/*
 * FUN_10035c17 at 10035c17
 * undefined __stdcall FUN_10035c17(int param_1, int * param_2)
 * Address ranges: 10035c17-10035c3a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035c17(int param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)param_2[1];
  }
  FUN_1002b8db(*(void **)(param_1 + 4),param_2,piVar1,'\0');
  return;
}

