/*
 * FUN_18000a5d8 at 18000a5d8
 * undefined1 __cdecl FUN_18000a5d8(longlong param_1)
 * Address ranges: 18000a5d8-18000a627
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18000a5d8(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x40);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return *(undefined1 *)(param_1 + 0x50);
    }
    if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
    pcVar1 = (char *)FUN_180009fb8(param_1);
    *(char **)(param_1 + 0x40) = pcVar1;
  }
  return 1;
}

