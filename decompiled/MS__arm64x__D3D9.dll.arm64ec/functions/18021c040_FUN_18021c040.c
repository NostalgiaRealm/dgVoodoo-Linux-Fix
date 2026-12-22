/*
 * FUN_18021c040 at 18021c040
 * undefined FUN_18021c040(void)
 * Address ranges: 18021c040-18021c07f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18021c040(undefined8 param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = thunk_FUN_18021d24c();
  if (lVar1 != 0) {
    uVar2 = thunk_FUN_18021d238(param_1,lVar1);
    return uVar2;
  }
  return 0;
}

