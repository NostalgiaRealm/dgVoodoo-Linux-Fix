/*
 * FUN_18019dbf8 at 18019dbf8
 * undefined FUN_18019dbf8(void)
 * Address ranges: 18019dbf8-18019dc5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18019dbf8(longlong param_1)

{
  longlong lVar1;
  
  if ((*(char *)(param_1 + 0x249) == '\0') || (*(char *)(param_1 + 0x24a) == '\0')) {
    FUN_180198a50(param_1,0);
    lVar1 = param_1 + 0x60;
  }
  else {
    if ((*(longlong *)(param_1 + 0x198) == 0) || (*(longlong *)(param_1 + 0x1d8) == 0)) {
      FUN_18019b828(param_1);
    }
    lVar1 = param_1 + 0x180;
    if (*(longlong *)(param_1 + 0x198) == 0) {
      lVar1 = 0;
    }
  }
  return lVar1;
}

