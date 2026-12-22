/*
 * FUN_10043e0b at 10043e0b
 * undefined __stdcall FUN_10043e0b(int param_1, int param_2)
 * Address ranges: 10043e0b-10043e37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043e0b(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_100432ce(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x50))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

