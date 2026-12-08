/*
 * FUN_100d0231 at 100d0231
 * undefined4 __cdecl FUN_100d0231(undefined4 param_1)
 * Address ranges: 100d0231-100d025c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __cdecl FUN_100d0231(undefined4 param_1)

{
  if (DAT_100dfa48 < DAT_100dfa44) {
    *(undefined4 *)(DAT_100dfa40 + DAT_100dfa48 * 4) = param_1;
    DAT_100dfa48 = DAT_100dfa48 + 1;
    return 0;
  }
  return 0xffffffff;
}

