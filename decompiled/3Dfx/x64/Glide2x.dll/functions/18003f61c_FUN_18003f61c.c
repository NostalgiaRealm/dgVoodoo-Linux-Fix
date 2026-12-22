/*
 * FUN_18003f61c at 18003f61c
 * undefined __fastcall FUN_18003f61c(longlong param_1)
 * Address ranges: 18003f61c-18003f655
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003f61c(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))();
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))();
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

