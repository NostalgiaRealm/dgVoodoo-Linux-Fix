/*
 * FUN_10035a64 at 10035a64
 * undefined __stdcall FUN_10035a64(int param_1, int * param_2)
 * Address ranges: 10035a64-10035a87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035a64(int param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)param_2[1];
  }
  FUN_1002bd5c(*(void **)(param_1 + 4),param_2,piVar1,'\x01');
  return;
}

