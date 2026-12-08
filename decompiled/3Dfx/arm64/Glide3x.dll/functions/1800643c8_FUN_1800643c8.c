/*
 * FUN_1800643c8 at 1800643c8
 * ulonglong __cdecl FUN_1800643c8(ulonglong param_1)
 * Address ranges: 1800643c8-1800643e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800643c8(ulonglong param_1)

{
  if (((uint)param_1 - 0x61 & 0xffff) < 0x1a) {
    param_1 = (ulonglong)(((uint)param_1 & 0xffff) + 0xffe0);
  }
  return param_1;
}

