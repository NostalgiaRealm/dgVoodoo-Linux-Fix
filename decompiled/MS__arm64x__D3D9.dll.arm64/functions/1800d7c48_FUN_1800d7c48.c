/*
 * FUN_1800d7c48 at 1800d7c48
 * undefined FUN_1800d7c48(void)
 * Address ranges: 1800d7c48-1800d7c97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800d7c48(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x40);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return *(undefined1 *)(param_1 + 0x50);
    }
    if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
    pcVar1 = (char *)FUN_1800d7638(param_1);
    *(char **)(param_1 + 0x40) = pcVar1;
  }
  return 1;
}

