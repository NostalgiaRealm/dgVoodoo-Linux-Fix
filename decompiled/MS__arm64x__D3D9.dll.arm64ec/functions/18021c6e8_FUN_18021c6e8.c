/*
 * FUN_18021c6e8 at 18021c6e8
 * undefined FUN_18021c6e8(void)
 * Address ranges: 18021c6e8-18021c703
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18021c6e8(ulonglong param_1)

{
  if (((uint)param_1 - 0x61 & 0xffff) < 0x1a) {
    param_1 = (ulonglong)(((uint)param_1 & 0xffff) + 0xffe0);
  }
  return param_1;
}

