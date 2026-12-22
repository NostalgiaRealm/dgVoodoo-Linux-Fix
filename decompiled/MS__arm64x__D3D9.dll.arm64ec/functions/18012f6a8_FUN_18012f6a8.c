/*
 * FUN_18012f6a8 at 18012f6a8
 * undefined FUN_18012f6a8(void)
 * Address ranges: 18012f6a8-18012f6fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18012f6a8(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_180246958;
  *param_1 = &PTR_FUN_180223828;
  DAT_180246950 = param_1;
  if (lVar1 != 0) {
    thunk_FUN_18021d5f8();
    DAT_180246958 = 0;
  }
  if (param_1[7] != 0) {
    FUN_18021c0c0(param_1[7],0x10);
  }
  return;
}

