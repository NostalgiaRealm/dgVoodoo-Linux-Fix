/*
 * FUN_100119f5 at 100119f5
 * undefined __fastcall FUN_100119f5(int param_1)
 * Address ranges: 100119f5-10011a24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100119f5(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x40) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x40))(1);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_100d025d(*(LPVOID *)(*(int *)(param_1 + 4) + -4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

