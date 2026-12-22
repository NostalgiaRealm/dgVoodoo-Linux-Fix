/*
 * FUN_100ae418 at 100ae418
 * undefined4 __cdecl FUN_100ae418(undefined4 param_1)
 * Address ranges: 100ae418-100ae443
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __cdecl FUN_100ae418(undefined4 param_1)

{
  if (DAT_100bc188 < DAT_100bc184) {
    *(undefined4 *)(DAT_100bc180 + DAT_100bc188 * 4) = param_1;
    DAT_100bc188 = DAT_100bc188 + 1;
    return 0;
  }
  return 0xffffffff;
}

