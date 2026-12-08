/*
 * FUN_18015179c at 18015179c
 * undefined FUN_18015179c(void)
 * Address ranges: 18015179c-1801517c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015179c(void)

{
  undefined8 unaff_x20;
  longlong *unaff_x21;
  ulonglong unaff_x22;
  longlong lVar1;
  
  lVar1 = (unaff_x22 & 0xffffffff) * 0x158;
  *(undefined8 *)(*unaff_x21 + lVar1) = unaff_x20;
                    /* WARNING: Subroutine does not return */
  thunk_FUN_180104c48(lVar1 + *unaff_x21 + 8);
}

