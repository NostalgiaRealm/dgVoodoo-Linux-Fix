/*
 * FUN_10066950 at 10066950
 * undefined FUN_10066950(void)
 * Address ranges: 10066950-100669b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10066950(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x24);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return *(undefined1 *)(param_1 + 0x2c);
    }
    if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
    pcVar1 = (char *)FUN_10065ff8(param_1);
    *(char **)(param_1 + 0x24) = pcVar1;
  }
  return 1;
}

