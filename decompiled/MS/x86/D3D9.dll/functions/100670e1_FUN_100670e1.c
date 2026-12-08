/*
 * FUN_100670e1 at 100670e1
 * undefined __stdcall FUN_100670e1(int param_1, uint param_2)
 * Address ranges: 100670e1-10067109
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100670e1(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x1a4) == 0) {
    FUN_1006bcbf(param_1,param_2);
  }
  else {
    FUN_100c3202(param_1 + 0x18,param_2);
  }
  return;
}

