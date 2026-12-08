/*
 * FUN_10029bf6 at 10029bf6
 * undefined __stdcall FUN_10029bf6(void)
 * Address ranges: 10029bf6-10029c34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029bf6(void)

{
  if (DAT_100dfa70 != (int *)0x0) {
    (**(code **)(*DAT_100dfa70 + 0x30))();
    if (DAT_100dfa70 != (int *)0x0) {
      (**(code **)*DAT_100dfa70)(1);
    }
    DAT_100dfa70 = (int *)0x0;
    FUN_100cc6dd(DAT_100dfa74);
    DAT_100dfa74 = (undefined4 *)0x0;
  }
  return;
}

