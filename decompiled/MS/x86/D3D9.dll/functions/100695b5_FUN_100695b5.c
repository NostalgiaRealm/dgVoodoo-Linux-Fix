/*
 * FUN_100695b5 at 100695b5
 * undefined __stdcall FUN_100695b5(int param_1, int * param_2)
 * Address ranges: 100695b5-10069664
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100695b5(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 0x474) != -1) {
    FUN_100c402d((int *)(param_1 + 0x18),param_2,0x37);
    FUN_100c3202(param_1 + 0x18,*(uint *)(param_1 + 0x310));
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  return;
}

