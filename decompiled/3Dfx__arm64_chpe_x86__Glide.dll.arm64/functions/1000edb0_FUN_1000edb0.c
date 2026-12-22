/*
 * FUN_1000edb0 at 1000edb0
 * undefined FUN_1000edb0(void)
 * Address ranges: 1000edb0-1000ee13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1000edb0(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x24);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return *(undefined1 *)(param_1 + 0x2c);
    }
    if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
    pcVar1 = (char *)FUN_1000e458(param_1);
    *(char **)(param_1 + 0x24) = pcVar1;
  }
  return 1;
}

