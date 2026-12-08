/*
 * FUN_18019e6f0 at 18019e6f0
 * undefined FUN_18019e6f0(void)
 * Address ranges: 18019e6f0-18019e757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18019e6f0(longlong param_1)

{
  longlong lVar1;
  
  if ((*(char *)(param_1 + 0x249) == '\0') || (*(char *)(param_1 + 0x24a) == '\0')) {
    FUN_180199cd0(param_1,0);
    lVar1 = param_1 + 0x60;
  }
  else {
    lVar1 = param_1 + 0x180;
    if ((*(longlong *)(param_1 + 0x198) == 0) || (*(longlong *)(param_1 + 0x1d8) == 0)) {
      FUN_18019c340(param_1);
    }
    if (*(longlong *)(param_1 + 0x198) == 0) {
      lVar1 = 0;
    }
  }
  return lVar1;
}

