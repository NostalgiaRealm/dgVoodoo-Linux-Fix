/*
 * FUN_10054b20 at 10054b20
 * undefined FUN_10054b20(void)
 * Address ranges: 10054b20-10054b83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10054b20(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x24);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return *(undefined1 *)(param_1 + 0x2c);
    }
    if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
    pcVar1 = (char *)FUN_100541c8(param_1);
    *(char **)(param_1 + 0x24) = pcVar1;
  }
  return 1;
}

