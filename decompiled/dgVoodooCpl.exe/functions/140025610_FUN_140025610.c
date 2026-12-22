/*
 * FUN_140025610 at 140025610
 * undefined8 __fastcall FUN_140025610(undefined8 param_1)
 * Address ranges: 140025610-14002563b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140025610(undefined8 param_1)

{
  if (DAT_14002c2c4 < DAT_14002c2c0) {
    *(undefined8 *)(DAT_14002c2b8 + (ulonglong)DAT_14002c2c4 * 8) = param_1;
    DAT_14002c2c4 = DAT_14002c2c4 + 1;
    return 0;
  }
  return 0xffffffff;
}

