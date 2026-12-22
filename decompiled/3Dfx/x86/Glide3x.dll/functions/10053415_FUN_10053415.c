/*
 * FUN_10053415 at 10053415
 * undefined1 __cdecl FUN_10053415(char param_1)
 * Address ranges: 10053415-10053432
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __cdecl FUN_10053415(char param_1)

{
  if ((((param_1 != ' ') && (param_1 != '\t')) && (param_1 != '\r')) && (param_1 != '\n')) {
    return 0;
  }
  return 1;
}

