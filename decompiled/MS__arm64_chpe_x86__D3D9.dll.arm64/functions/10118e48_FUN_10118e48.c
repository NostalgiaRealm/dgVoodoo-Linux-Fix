/*
 * FUN_10118e48 at 10118e48
 * undefined FUN_10118e48(void)
 * Address ranges: 10118e48-10118eab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10118e48(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x24);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return *(undefined1 *)(param_1 + 0x2c);
    }
    if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
    pcVar1 = (char *)FUN_101185a8(param_1);
    *(char **)(param_1 + 0x24) = pcVar1;
  }
  return 1;
}

