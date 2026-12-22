/*
 * FUN_18021bfb0 at 18021bfb0
 * undefined FUN_18021bfb0(void)
 * Address ranges: 18021bfb0-18021bfcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18021bfb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = thunk_FUN_18021d24c();
  if (lVar2 != 0) {
    iVar1 = thunk_FUN_18021d238(param_1,lVar2);
    if (((iVar1 != 0) && (lVar2 = thunk_FUN_18021d224(param_1,lVar2), lVar2 != 0)) &&
       (lVar2 = thunk_FUN_18021d210(), lVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(param_4,lVar2,iVar1);
    }
  }
  return 0;
}

