/*
 * FUN_180132cb0 at 180132cb0
 * undefined FUN_180132cb0(void)
 * Address ranges: 180132cb0-180132d1b;180132d20-180132d43;180132d64-180132d7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180132cb0(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  uVar1 = FUN_180132c70();
  if ((uVar1 & 1) == 0) {
    if (((*(char *)(param_1 + 0xed) != '\0') && (lVar2 = *(longlong *)(param_1 + 0xd0), lVar2 != 0))
       && (*(char *)(param_1 + 0xec) == '\0')) {
      if (*(int *)(param_1 + 0xe8) == *(int *)(param_1 + 0xd8)) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar2,*(undefined8 *)(param_1 + 0xe0),
                            (*(uint *)(param_1 + 0xa8) >> 3) * *(int *)(param_1 + 0x90) *
                            *(int *)(param_1 + 0x8c));
      }
      if (*(int *)(param_1 + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar2,*(undefined8 *)(param_1 + 0xe0),
                            (uint)(*(int *)(param_1 + 0x8c) * *(int *)(param_1 + 0xa8)) >> 3);
      }
    }
    *(undefined1 *)(param_1 + 0xed) = 0;
  }
  *(undefined1 *)(param_1 + 0xee) = 0;
  return;
}

