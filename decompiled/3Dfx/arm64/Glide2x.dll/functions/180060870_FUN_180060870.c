/*
 * FUN_180060870 at 180060870
 * ulonglong __cdecl FUN_180060870(ulonglong param_1)
 * Address ranges: 180060870-18006088b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180060870(ulonglong param_1)

{
  if (((uint)param_1 - 0x61 & 0xffff) < 0x1a) {
    param_1 = (ulonglong)(((uint)param_1 & 0xffff) + 0xffe0);
  }
  return param_1;
}

