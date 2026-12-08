/*
 * FUN_100ab290 at 100ab290
 * undefined1 __fastcall FUN_100ab290(int param_1)
 * Address ranges: 100ab290-100ab2b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_100ab290(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x24);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return *(undefined1 *)(param_1 + 0x2c);
    }
    if ((*pcVar1 != ' ') && (*pcVar1 != '\t')) break;
    pcVar1 = (char *)FUN_100ab11e(param_1);
    *(char **)(param_1 + 0x24) = pcVar1;
  }
  return 1;
}

