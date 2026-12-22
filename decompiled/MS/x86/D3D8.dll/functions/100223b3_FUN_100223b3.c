/*
 * FUN_100223b3 at 100223b3
 * undefined __stdcall FUN_100223b3(void)
 * Address ranges: 100223b3-100223f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100223b3(void)

{
  if (DAT_100bc2b0 != (int *)0x0) {
    (**(code **)(*DAT_100bc2b0 + 0x30))();
    if (DAT_100bc2b0 != (int *)0x0) {
      (**(code **)*DAT_100bc2b0)(1);
    }
    DAT_100bc2b0 = (int *)0x0;
    FUN_100aa86c(DAT_100bc2b4);
    DAT_100bc2b4 = (undefined4 *)0x0;
  }
  return;
}

