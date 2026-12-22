/*
 * FUN_100610f6 at 100610f6
 * undefined4 __cdecl FUN_100610f6(undefined4 param_1)
 * Address ranges: 100610f6-10061121
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __cdecl FUN_100610f6(undefined4 param_1)

{
  if (DAT_1006c1e8 < DAT_1006c1e4) {
    *(undefined4 *)(DAT_1006c1e0 + DAT_1006c1e8 * 4) = param_1;
    DAT_1006c1e8 = DAT_1006c1e8 + 1;
    return 0;
  }
  return 0xffffffff;
}

