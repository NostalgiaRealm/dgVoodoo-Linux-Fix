/*
 * FUN_1801af070 at 1801af070
 * undefined FUN_1801af070(void)
 * Address ranges: 1801af070-1801af0ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801af070(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  
  if ((*(char *)(param_1 + 0x24d) == '\0') || (*(char *)(param_1 + 0x24e) == '\0')) {
    FUN_1801aa750(param_1,0);
    lVar1 = param_1 + 0x60;
  }
  else {
    if ((*(longlong *)(param_1 + 0x1b8) == 0) || (*(longlong *)(param_1 + 0x208) == 0)) {
      if ((param_2 & 1) != 0) {
        FUN_18021b5b0(*(longlong *)(param_1 + 0x58) + 0x12c0);
      }
      FUN_1801ace38(param_1);
    }
    lVar1 = param_1 + 0x1a4;
    if (*(longlong *)(param_1 + 0x1b8) == 0) {
      lVar1 = 0;
    }
  }
  return lVar1;
}

