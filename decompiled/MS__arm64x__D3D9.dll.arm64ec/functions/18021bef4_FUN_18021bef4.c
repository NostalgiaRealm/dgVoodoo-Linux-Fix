/*
 * FUN_18021bef4 at 18021bef4
 * undefined FUN_18021bef4(void)
 * Address ranges: 18021bef4-18021bf67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18021bef4(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  iVar1 = thunk_FUN_18021d238();
  if (iVar1 != 0) {
    uVar2 = FUN_18021c090(iVar1);
    lVar3 = thunk_FUN_18021d24c();
    if (lVar3 != 0) {
      iVar1 = thunk_FUN_18021d238();
      if (((iVar1 != 0) && (lVar3 = thunk_FUN_18021d224(), lVar3 != 0)) &&
         (lVar3 = thunk_FUN_18021d210(), lVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(uVar2,lVar3,iVar1);
      }
    }
    FUN_18021c0c0(uVar2);
  }
  return 0;
}

