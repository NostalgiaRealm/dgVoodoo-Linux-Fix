/*
 * FUN_100d0b41 at 100d0b41
 * undefined4 __cdecl FUN_100d0b41(undefined4 param_1)
 * Address ranges: 100d0b41-100d0b6c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __cdecl FUN_100d0b41(undefined4 param_1)

{
  if (DAT_100e0a48 < DAT_100e0a44) {
    *(undefined4 *)(DAT_100e0a40 + DAT_100e0a48 * 4) = param_1;
    DAT_100e0a48 = DAT_100e0a48 + 1;
    return 0;
  }
  return 0xffffffff;
}

