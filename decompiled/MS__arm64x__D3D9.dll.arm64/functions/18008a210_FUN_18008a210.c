/*
 * FUN_18008a210 at 18008a210
 * undefined FUN_18008a210(void)
 * Address ranges: 18008a210-18008a277
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18008a210(longlong param_1)

{
  longlong lVar1;
  
  if ((*(char *)(param_1 + 0x249) == '\0') || (*(char *)(param_1 + 0x24a) == '\0')) {
    FUN_180085598(param_1,0);
    lVar1 = param_1 + 0x60;
  }
  else {
    if ((*(longlong *)(param_1 + 0x198) == 0) || (*(longlong *)(param_1 + 0x1d8) == 0)) {
      FUN_180087f28(param_1);
    }
    lVar1 = param_1 + 0x180;
    if (*(longlong *)(param_1 + 0x198) == 0) {
      lVar1 = 0;
    }
  }
  return lVar1;
}

