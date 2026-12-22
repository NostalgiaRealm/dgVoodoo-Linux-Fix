/*
 * FUN_1004cfc0 at 1004cfc0
 * undefined FUN_1004cfc0(void)
 * Address ranges: 1004cfc0-1004d003
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004cfc0(int param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  
  iVar1 = (*(code *)PTR_FUN_100aa05c)(*(undefined4 *)(param_1 + 4),&local_10);
  if ((iVar1 != 0) && (local_c == 0)) {
    return local_10;
  }
  return 0;
}

