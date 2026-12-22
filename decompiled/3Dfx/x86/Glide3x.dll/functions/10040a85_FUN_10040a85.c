/*
 * FUN_10040a85 at 10040a85
 * undefined __stdcall FUN_10040a85(int param_1, int param_2)
 * Address ranges: 10040a85-10040abf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040a85(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x18)) {
    FUN_1003ff83(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 100))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

