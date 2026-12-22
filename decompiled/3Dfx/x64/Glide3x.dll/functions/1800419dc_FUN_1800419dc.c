/*
 * FUN_1800419dc at 1800419dc
 * undefined __fastcall FUN_1800419dc(longlong param_1)
 * Address ranges: 1800419dc-180041a15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800419dc(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))();
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))();
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

