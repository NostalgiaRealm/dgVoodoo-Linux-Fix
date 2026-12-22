/*
 * FUN_101551e0 at 101551e0
 * undefined FUN_101551e0(void)
 * Address ranges: 101551e0-10155223
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_101551e0(int param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  
  iVar1 = (*(code *)PTR_FUN_10191090)(*(undefined4 *)(param_1 + 4),&local_10);
  if ((iVar1 != 0) && (local_c == 0)) {
    return local_10;
  }
  return 0;
}

