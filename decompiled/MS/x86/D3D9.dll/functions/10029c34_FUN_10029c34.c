/*
 * FUN_10029c34 at 10029c34
 * undefined __stdcall FUN_10029c34(void)
 * Address ranges: 10029c34-10029c72
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029c34(void)

{
  if (DAT_100e0a70 != (int *)0x0) {
    (**(code **)(*DAT_100e0a70 + 0x30))();
    if (DAT_100e0a70 != (int *)0x0) {
      (**(code **)*DAT_100e0a70)(1);
    }
    DAT_100e0a70 = (int *)0x0;
    FUN_100ccf99(DAT_100e0a74);
    DAT_100e0a74 = (undefined4 *)0x0;
  }
  return;
}

