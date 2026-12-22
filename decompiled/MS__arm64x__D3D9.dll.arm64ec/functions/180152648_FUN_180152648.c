/*
 * FUN_180152648 at 180152648
 * undefined FUN_180152648(void)
 * Address ranges: 180152648-18015264f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180152648(void)

{
  uint unaff_w19;
  longlong *unaff_x20;
  undefined8 unaff_x22;
  uint unaff_w25;
  
  if (unaff_w25 < unaff_w19) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(*unaff_x20 + (ulonglong)unaff_w19 * 0x158,
                        *unaff_x20 + (ulonglong)(unaff_w19 - 1) * 0x158,0x158);
  }
  *(undefined8 *)(*unaff_x20 + (ulonglong)unaff_w25 * 0x158) = unaff_x22;
                    /* WARNING: Subroutine does not return */
  thunk_FUN_180101c48((ulonglong)unaff_w25 * 0x158 + *unaff_x20 + 8);
}

