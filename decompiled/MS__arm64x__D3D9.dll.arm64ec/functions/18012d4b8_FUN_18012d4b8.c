/*
 * FUN_18012d4b8 at 18012d4b8
 * undefined FUN_18012d4b8(void)
 * Address ranges: 18012d4b8-18012d50b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18012d4b8(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_18024d980;
  *param_1 = &PTR_FUN_18022a818;
  DAT_18024d978 = param_1;
  if (lVar1 != 0) {
    thunk_FUN_1802241f8();
    DAT_18024d980 = 0;
  }
  if (param_1[7] != 0) {
    FUN_180222cb8(param_1[7],0x10);
  }
  return;
}

