/*
 * FUN_18003ac48 at 18003ac48
 * undefined1 __cdecl FUN_18003ac48(longlong param_1)
 * Address ranges: 18003ac48-18003ac97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18003ac48(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x40);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return *(undefined1 *)(param_1 + 0x50);
    }
    if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
    pcVar1 = (char *)FUN_18003a628(param_1);
    *(char **)(param_1 + 0x40) = pcVar1;
  }
  return 1;
}

