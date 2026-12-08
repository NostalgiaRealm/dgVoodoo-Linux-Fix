/*
 * FUN_10040b16 at 10040b16
 * undefined __stdcall FUN_10040b16(int param_1, int param_2)
 * Address ranges: 10040b16-10040b48
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040b16(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_1003f870(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x60))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

