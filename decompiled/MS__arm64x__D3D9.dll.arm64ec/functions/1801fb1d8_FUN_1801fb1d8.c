/*
 * FUN_1801fb1d8 at 1801fb1d8
 * undefined FUN_1801fb1d8(void)
 * Address ranges: 1801fb1d8-1801fb21b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801fb1d8(longlong param_1,undefined8 param_2,longlong param_3)

{
  bool bVar1;
  longlong lVar2;
  
  thunk_FUN_18021cdd8(param_1 + 0x620);
  if (param_3 == 0) {
    bVar1 = false;
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0x618);
    *(longlong *)(param_1 + 0x618) = param_3;
    bVar1 = lVar2 != param_3;
  }
  return bVar1;
}

