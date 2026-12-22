/*
 * FUN_18000d670 at 18000d670
 * undefined FUN_18000d670(void)
 * Address ranges: 18000d670-18000d6b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000d670(longlong param_1)

{
  if (((*(uint *)(param_1 + 0x24) < *(uint *)(param_1 + 0x28)) && (*(longlong *)(param_1 + 8) != 0))
     && (*(longlong **)(param_1 + 0x60) != (longlong *)0x0)) {
    (**(code **)(**(longlong **)(param_1 + 0x60) + 0x28))();
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}

