/*
 * FUN_100e2238 at 100e2238
 * undefined FUN_100e2238(void)
 * Address ranges: 100e2238-100e229b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100e2238(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x24);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return *(undefined1 *)(param_1 + 0x2c);
    }
    if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
    pcVar1 = (char *)FUN_100e1998(param_1);
    *(char **)(param_1 + 0x24) = pcVar1;
  }
  return 1;
}

