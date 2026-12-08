/*
 * FUN_10052a2b at 10052a2b
 * undefined __stdcall FUN_10052a2b(int * param_1, int param_2)
 * Address ranges: 10052a2b-10052ab4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10052a2b(int *param_1,int param_2)

{
  if (*(char *)(param_2 + 0x49f) != '\0') {
    FUN_10052ab5(param_1,param_2);
    FUN_10052ab5(param_1,param_2);
    FUN_10052ab5(param_1,param_2);
  }
  return;
}

