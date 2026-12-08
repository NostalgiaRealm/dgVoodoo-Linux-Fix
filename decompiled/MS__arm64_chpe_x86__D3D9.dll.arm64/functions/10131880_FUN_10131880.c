/*
 * FUN_10131880 at 10131880
 * undefined FUN_10131880(void)
 * Address ranges: 10131880-101318c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10131880(int param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  
  iVar1 = (*(code *)PTR_FUN_1016d08c)(*(undefined4 *)(param_1 + 4),&local_10);
  if ((iVar1 != 0) && (local_c == 0)) {
    return local_10;
  }
  return 0;
}

