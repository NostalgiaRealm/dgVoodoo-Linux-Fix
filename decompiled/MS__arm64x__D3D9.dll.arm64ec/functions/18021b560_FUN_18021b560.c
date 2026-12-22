/*
 * FUN_18021b560 at 18021b560
 * undefined FUN_18021b560(void)
 * Address ranges: 18021b560-18021b59f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18021b560(longlong param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x240) != '\0') &&
     (iVar1 = thunk_FUN_18021d06c(), *(int *)(param_1 + 0x234) != iVar1)) {
    return 0;
  }
  return 1;
}

