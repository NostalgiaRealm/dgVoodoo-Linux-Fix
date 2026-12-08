/*
 * FUN_180222ba8 at 180222ba8
 * undefined FUN_180222ba8(void)
 * Address ranges: 180222ba8-180222bf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180222ba8(undefined8 param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  
  iVar1 = thunk_FUN_180223e38(in_stack_00000010,param_1);
  if (((iVar1 != 0) && (lVar2 = thunk_FUN_180223e24(in_stack_00000010,param_1), lVar2 != 0)) &&
     (lVar2 = thunk_FUN_180223e10(), lVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180104c48(in_stack_00000018,lVar2,iVar1);
  }
  return 0;
}

