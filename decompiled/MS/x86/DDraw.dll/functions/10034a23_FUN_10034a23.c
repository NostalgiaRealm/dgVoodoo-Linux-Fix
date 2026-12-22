/*
 * FUN_10034a23 at 10034a23
 * undefined __stdcall FUN_10034a23(int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 10034a23-10034a4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034a23(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if (param_2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = *(int **)(param_2 + 4);
  }
  FUN_100283ac(*(void **)(param_1 + 4),&DAT_100623d0,piVar1,param_3);
  return;
}

