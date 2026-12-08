/*
 * FUN_180222c30 at 180222c30
 * undefined FUN_180222c30(void)
 * Address ranges: 180222c30-180222c47;180222c6c-180222c7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180222c30(undefined8 param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = thunk_FUN_180223e4c();
  if (lVar1 != 0) {
    uVar2 = thunk_FUN_180223e38(param_1,lVar1);
    return uVar2;
  }
  return 0;
}

