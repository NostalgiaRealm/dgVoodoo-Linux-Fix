/*
 * FUN_1004bb3e at 1004bb3e
 * undefined __fastcall FUN_1004bb3e(int param_1)
 * Address ranges: 1004bb3e-1004bb73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004bb3e(int param_1)

{
  if (*(undefined4 **)(param_1 + 300) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 300))(1);
  }
  *(undefined4 *)(param_1 + 300) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1005cbc7(*(LPVOID *)(*(int *)(param_1 + 4) + -4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

