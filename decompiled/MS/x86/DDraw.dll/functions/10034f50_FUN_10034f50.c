/*
 * FUN_10034f50 at 10034f50
 * undefined __stdcall FUN_10034f50(int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 10034f50-10034f78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034f50(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if (param_2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = *(int **)(param_2 + 4);
  }
  FUN_10028b53(*(void **)(param_1 + 4),&DAT_100623c0,piVar1,param_3);
  return;
}

