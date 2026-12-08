/*
 * FUN_100648a5 at 100648a5
 * undefined __stdcall FUN_100648a5(int * param_1, int param_2)
 * Address ranges: 100648a5-1006493d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100648a5(int *param_1,int param_2)

{
  if (1 < *(uint *)(param_2 + 0x528)) {
    FUN_100c4080(param_1,2);
  }
  if (1 < *(uint *)(param_2 + 0x528)) {
    FUN_100c4080(param_1,2);
  }
  FUN_100c4080(param_1,1);
  FUN_100c4080(param_1,3);
  FUN_100c4080(param_1,1);
  FUN_100693d0(param_1,param_2);
  FUN_100c4080(param_1,2);
  return;
}

