/*
 * FUN_18009a2b8 at 18009a2b8
 * undefined FUN_18009a2b8(void)
 * Address ranges: 18009a2b8-18009a337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18009a2b8(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  
  if ((*(char *)(param_1 + 0x24d) == '\0') || (*(char *)(param_1 + 0x24e) == '\0')) {
    FUN_180095dc0(param_1,0);
    lVar1 = param_1 + 0x60;
  }
  else {
    if ((*(longlong *)(param_1 + 0x1b8) == 0) || (*(longlong *)(param_1 + 0x208) == 0)) {
      if ((param_2 & 1) != 0) {
        FUN_1800fe980(*(longlong *)(param_1 + 0x58) + 0x12c0);
      }
      FUN_1800980c0(param_1);
    }
    lVar1 = param_1 + 0x1a4;
    if (*(longlong *)(param_1 + 0x1b8) == 0) {
      lVar1 = 0;
    }
  }
  return lVar1;
}

