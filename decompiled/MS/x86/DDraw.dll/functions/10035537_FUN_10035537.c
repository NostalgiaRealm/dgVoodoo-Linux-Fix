/*
 * FUN_10035537 at 10035537
 * undefined __stdcall FUN_10035537(int param_1, int * param_2)
 * Address ranges: 10035537-1003555a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035537(int param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)param_2[1];
  }
  FUN_1002b8db(*(void **)(param_1 + 4),param_2,piVar1,'\x01');
  return;
}

