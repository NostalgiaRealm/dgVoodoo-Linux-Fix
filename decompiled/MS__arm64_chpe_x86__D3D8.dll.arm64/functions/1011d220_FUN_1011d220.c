/*
 * FUN_1011d220 at 1011d220
 * undefined FUN_1011d220(void)
 * Address ranges: 1011d220-1011d263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1011d220(int param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  
  iVar1 = (*(code *)PTR_FUN_1015408c)(*(undefined4 *)(param_1 + 4),&local_10);
  if ((iVar1 != 0) && (local_c == 0)) {
    return local_10;
  }
  return 0;
}

