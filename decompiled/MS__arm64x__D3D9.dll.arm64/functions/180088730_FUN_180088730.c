/*
 * FUN_180088730 at 180088730
 * undefined FUN_180088730(void)
 * Address ranges: 180088730-180088797
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180088730(longlong param_1)

{
  longlong lVar1;
  
  if ((*(char *)(param_1 + 0x249) == '\0') || (*(char *)(param_1 + 0x24a) == '\0')) {
    FUN_1800841b0(param_1,0);
    lVar1 = param_1 + 0x60;
  }
  else {
    lVar1 = param_1 + 0x180;
    if ((*(longlong *)(param_1 + 0x198) == 0) || (*(longlong *)(param_1 + 0x1d8) == 0)) {
      FUN_180086480(param_1);
    }
    if (*(longlong *)(param_1 + 0x198) == 0) {
      lVar1 = 0;
    }
  }
  return lVar1;
}

