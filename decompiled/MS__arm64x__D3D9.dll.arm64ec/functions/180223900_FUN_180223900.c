/*
 * FUN_180223900 at 180223900
 * undefined FUN_180223900(void)
 * Address ranges: 180223900-18022391b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180223900(ulonglong param_1)

{
  if (((uint)param_1 - 0x61 & 0xffff) < 0x1a) {
    param_1 = (ulonglong)(((uint)param_1 & 0xffff) + 0xffe0);
  }
  return param_1;
}

