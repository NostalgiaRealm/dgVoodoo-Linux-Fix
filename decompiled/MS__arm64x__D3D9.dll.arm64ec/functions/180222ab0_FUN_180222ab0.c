/*
 * FUN_180222ab0 at 180222ab0
 * undefined FUN_180222ab0(void)
 * Address ranges: 180222ab0-180222acb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180222ab0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = thunk_FUN_180223e4c();
  if ((lVar2 != 0) && (iVar1 = thunk_FUN_180223e38(param_1,lVar2), iVar1 != 0)) {
    uVar3 = FUN_180222c88(iVar1);
    lVar2 = thunk_FUN_180223e4c(param_1,param_2,param_3);
    if (lVar2 != 0) {
      iVar1 = thunk_FUN_180223e38(param_1,lVar2);
      if (((iVar1 != 0) && (lVar2 = thunk_FUN_180223e24(param_1,lVar2), lVar2 != 0)) &&
         (lVar2 = thunk_FUN_180223e10(), lVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180104c48(uVar3,lVar2,iVar1);
      }
    }
    FUN_180222cb8(uVar3);
  }
  return 0;
}

