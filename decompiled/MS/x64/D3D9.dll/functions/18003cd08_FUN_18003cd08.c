/*
 * FUN_18003cd08 at 18003cd08
 * undefined __fastcall FUN_18003cd08(longlong param_1)
 * Address ranges: 18003cd08-18003cd4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003cd08(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x18) != 0) {
    if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))();
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
    FUN_1800d9dfc(*(longlong *)(param_1 + 8),*(uint *)(param_1 + 0x28),
                  *(longlong **)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}

