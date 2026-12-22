/*
 * FUN_1801ec3b8 at 1801ec3b8
 * undefined FUN_1801ec3b8(void)
 * Address ranges: 1801ec3b8-1801ec407
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1801ec3b8(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x40);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return *(undefined1 *)(param_1 + 0x50);
    }
    if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
    pcVar1 = (char *)FUN_1801ebd20(param_1);
    *(char **)(param_1 + 0x40) = pcVar1;
  }
  return 1;
}

