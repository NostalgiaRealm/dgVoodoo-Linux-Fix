/*
 * FUN_180222acc at 180222acc
 * undefined FUN_180222acc(void)
 * Address ranges: 180222acc-180222b4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180222acc(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  iVar1 = thunk_FUN_180223e38(in_stack_00000010,param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_180222c88(iVar1);
    lVar3 = thunk_FUN_180223e4c(in_stack_00000010,in_stack_00000018,in_stack_00000020);
    if (lVar3 != 0) {
      iVar1 = thunk_FUN_180223e38(in_stack_00000010,lVar3);
      if (((iVar1 != 0) && (lVar3 = thunk_FUN_180223e24(in_stack_00000010,lVar3), lVar3 != 0)) &&
         (lVar3 = thunk_FUN_180223e10(), lVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180104c48(uVar2,lVar3,iVar1);
      }
    }
    FUN_180222cb8(uVar2);
  }
  return 0;
}

