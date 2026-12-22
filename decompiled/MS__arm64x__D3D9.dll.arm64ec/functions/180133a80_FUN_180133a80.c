/*
 * FUN_180133a80 at 180133a80
 * undefined FUN_180133a80(void)
 * Address ranges: 180133a80-180133ae3;180133ae8-180133b0b;180133b2c-180133b3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180133a80(longlong param_1)

{
  longlong lVar1;
  
  if (((*(char *)(param_1 + 0xed) != '\0') && (lVar1 = *(longlong *)(param_1 + 0xd0), lVar1 != 0))
     && (*(char *)(param_1 + 0xec) == '\0')) {
    if (*(int *)(param_1 + 0xe8) == *(int *)(param_1 + 0xd8)) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(lVar1,*(undefined8 *)(param_1 + 0xe0),
                          (*(uint *)(param_1 + 0xa8) >> 3) * *(int *)(param_1 + 0x90) *
                          *(int *)(param_1 + 0x8c));
    }
    if (*(int *)(param_1 + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(lVar1,*(undefined8 *)(param_1 + 0xe0),
                          (uint)(*(int *)(param_1 + 0xa8) * *(int *)(param_1 + 0x8c)) >> 3);
    }
  }
  *(undefined1 *)(param_1 + 0xed) = 0;
  return;
}

