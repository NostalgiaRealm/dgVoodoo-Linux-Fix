/*
 * FUN_180222840 at 180222840
 * undefined FUN_180222840(void)
 * Address ranges: 180222840-180222877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180222840(longlong param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  
  iVar1 = thunk_FUN_180223de8(*(undefined8 *)(param_1 + 8),&local_10);
  if ((iVar1 != 0) && (local_c == 0)) {
    return local_10;
  }
  return 0;
}

