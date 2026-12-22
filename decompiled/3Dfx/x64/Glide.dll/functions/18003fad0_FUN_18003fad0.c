/*
 * FUN_18003fad0 at 18003fad0
 * undefined __fastcall FUN_18003fad0(longlong param_1)
 * Address ranges: 18003fad0-18003fb09
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003fad0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))();
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))();
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

