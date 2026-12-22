/*
 * FUN_1800d3510 at 1800d3510
 * undefined FUN_1800d3510(void)
 * Address ranges: 1800d3510-1800d355f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800d3510(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x40);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return *(undefined1 *)(param_1 + 0x50);
    }
    if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
    pcVar1 = (char *)FUN_1800d2f10(param_1);
    *(char **)(param_1 + 0x40) = pcVar1;
  }
  return 1;
}

