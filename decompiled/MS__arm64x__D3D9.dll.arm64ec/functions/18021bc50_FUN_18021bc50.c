/*
 * FUN_18021bc50 at 18021bc50
 * undefined FUN_18021bc50(void)
 * Address ranges: 18021bc50-18021bc87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18021bc50(longlong param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  
  iVar1 = thunk_FUN_18021d1e8(*(undefined8 *)(param_1 + 8),&local_10);
  if ((iVar1 != 0) && (local_c == 0)) {
    return local_10;
  }
  return 0;
}

