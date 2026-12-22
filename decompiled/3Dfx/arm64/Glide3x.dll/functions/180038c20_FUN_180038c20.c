/*
 * FUN_180038c20 at 180038c20
 * undefined1 __cdecl FUN_180038c20(longlong param_1)
 * Address ranges: 180038c20-180038c6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_180038c20(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x40);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return *(undefined1 *)(param_1 + 0x50);
    }
    if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
    pcVar1 = (char *)FUN_180038610(param_1);
    *(char **)(param_1 + 0x40) = pcVar1;
  }
  return 1;
}

