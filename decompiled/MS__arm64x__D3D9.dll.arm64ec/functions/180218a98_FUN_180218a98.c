/*
 * FUN_180218a98 at 180218a98
 * undefined FUN_180218a98(void)
 * Address ranges: 180218a98-180218ae7;180218af8-180218b07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180218a98(longlong param_1,ulonglong param_2)

{
  if (*(longlong *)(param_1 + 0x3b0) != 0) {
    *(undefined8 *)(param_1 + 0x3b0) = 0;
    *(undefined4 *)(param_1 + 0x3b8) = 0;
    thunk_FUN_18021cf04(*(undefined8 *)(param_1 + 0x3c0));
    thunk_FUN_18021cf04(*(undefined8 *)(param_1 + 0x3c8));
    *(undefined8 *)(param_1 + 0x3c0) = 0;
    *(undefined8 *)(param_1 + 0x3c8) = 0;
    if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(param_1 + 0x5dc,param_1 + 0x3d0,0x20c);
    }
  }
  return 0;
}

