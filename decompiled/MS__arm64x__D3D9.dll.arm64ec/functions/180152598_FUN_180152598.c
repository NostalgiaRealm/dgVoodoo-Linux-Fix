/*
 * FUN_180152598 at 180152598
 * undefined FUN_180152598(void)
 * Address ranges: 180152598-1801525c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180152598(void)

{
  uint uVar1;
  longlong unaff_x19;
  longlong *unaff_x20;
  undefined8 unaff_x22;
  uint unaff_w25;
  
  FUN_18021c0c0(*unaff_x20);
  *unaff_x20 = unaff_x19;
  *(int *)(unaff_x20 + 1) = (int)unaff_x20[1] << 1;
  uVar1 = *(uint *)((longlong)unaff_x20 + 0xc);
  if (uVar1 <= unaff_w25) {
    *(undefined8 *)(*unaff_x20 + (ulonglong)unaff_w25 * 0x158) = unaff_x22;
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48((ulonglong)unaff_w25 * 0x158 + *unaff_x20 + 8);
  }
  if (3 < uVar1 - unaff_w25) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(*unaff_x20 + (ulonglong)uVar1 * 0x158,
                        *unaff_x20 + (ulonglong)(uVar1 - 1) * 0x158,0x158);
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_180101c48(*unaff_x20 + (ulonglong)uVar1 * 0x158,
                      *unaff_x20 + (ulonglong)(uVar1 - 1) * 0x158,0x158);
}

