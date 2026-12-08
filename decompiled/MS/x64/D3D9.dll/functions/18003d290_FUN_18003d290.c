/*
 * FUN_18003d290 at 18003d290
 * undefined __fastcall FUN_18003d290(longlong param_1)
 * Address ranges: 18003d290-18003d2d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003d290(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x18) != 0) {
    if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))();
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
    FUN_1800dc074(*(longlong *)(param_1 + 8),(ulonglong)*(uint *)(param_1 + 0x28),
                  *(longlong **)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}

