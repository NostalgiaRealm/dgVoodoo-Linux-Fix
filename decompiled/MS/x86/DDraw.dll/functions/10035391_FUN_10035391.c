/*
 * FUN_10035391 at 10035391
 * undefined __stdcall FUN_10035391(int param_1, int * param_2)
 * Address ranges: 10035391-100353b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035391(int param_1,int *param_2)

{
  if ((param_2 == (int *)0x0) || (*param_2 != 0x6c)) {
    FUN_100267e3(*(void **)(param_1 + 4),param_2);
  }
  else {
    FUN_10034b45((undefined4 *)(param_1 + 4),param_2);
  }
  return;
}

