/*
 * FUN_1004b97e at 1004b97e
 * undefined __fastcall FUN_1004b97e(int param_1)
 * Address ranges: 1004b97e-1004b9b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004b97e(int param_1)

{
  if (*(undefined4 **)(param_1 + 300) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 300))(1);
  }
  *(undefined4 *)(param_1 + 300) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1005c957(*(LPVOID *)(*(int *)(param_1 + 4) + -4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

