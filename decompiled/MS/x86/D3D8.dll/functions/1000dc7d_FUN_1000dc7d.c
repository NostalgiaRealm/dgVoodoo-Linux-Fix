/*
 * FUN_1000dc7d at 1000dc7d
 * undefined __fastcall FUN_1000dc7d(int param_1)
 * Address ranges: 1000dc7d-1000dcac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000dc7d(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x40) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x40))(1);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_100ad825(*(LPVOID *)(*(int *)(param_1 + 4) + -4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

