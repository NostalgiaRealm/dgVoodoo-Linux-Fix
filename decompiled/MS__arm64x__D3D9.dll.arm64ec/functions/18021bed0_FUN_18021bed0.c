/*
 * FUN_18021bed0 at 18021bed0
 * undefined FUN_18021bed0(void)
 * Address ranges: 18021bed0-18021bef3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18021bed0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = thunk_FUN_18021d24c();
  if ((lVar2 != 0) && (iVar1 = thunk_FUN_18021d238(param_1,lVar2), iVar1 != 0)) {
    uVar3 = FUN_18021c090(iVar1);
    lVar2 = thunk_FUN_18021d24c(param_1,param_2,param_3);
    if (lVar2 != 0) {
      iVar1 = thunk_FUN_18021d238(param_1,lVar2);
      if (((iVar1 != 0) && (lVar2 = thunk_FUN_18021d224(param_1,lVar2), lVar2 != 0)) &&
         (lVar2 = thunk_FUN_18021d210(), lVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(uVar3,lVar2,iVar1);
      }
    }
    FUN_18021c0c0(uVar3);
  }
  return 0;
}

