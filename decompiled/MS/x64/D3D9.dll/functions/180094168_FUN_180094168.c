/*
 * FUN_180094168 at 180094168
 * undefined __fastcall FUN_180094168(longlong param_1)
 * Address ranges: 180094168-1800941b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180094168(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x40) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x10))();
    if (*(longlong **)(param_1 + 0x50) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x50) + 0x10))();
      *(undefined8 *)(param_1 + 0x50) = 0;
    }
    *(undefined8 *)(param_1 + 0x48) = 0;
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x10))();
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return;
}

