/*
 * FUN_180222150 at 180222150
 * undefined FUN_180222150(void)
 * Address ranges: 180222150-18022218f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180222150(longlong param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x240) != '\0') &&
     (iVar1 = thunk_FUN_180223c58(), *(int *)(param_1 + 0x234) != iVar1)) {
    return 0;
  }
  return 1;
}

