/*
 * FUN_180222b90 at 180222b90
 * undefined FUN_180222b90(void)
 * Address ranges: 180222b90-180222ba7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180222b90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = thunk_FUN_180223e4c();
  if (lVar2 != 0) {
    iVar1 = thunk_FUN_180223e38(param_1,lVar2);
    if (((iVar1 != 0) && (lVar2 = thunk_FUN_180223e24(param_1,lVar2), lVar2 != 0)) &&
       (lVar2 = thunk_FUN_180223e10(), lVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180104c48(param_4,lVar2,iVar1);
    }
  }
  return 0;
}

