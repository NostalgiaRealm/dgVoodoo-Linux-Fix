/*
 * FUN_10008e20 at 10008e20
 * undefined FUN_10008e20(void)
 * Address ranges: 10008e20-10008e63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10008e20(int param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  
  iVar1 = (*(code *)PTR_FUN_1009d05c)(*(undefined4 *)(param_1 + 4),&local_10);
  if ((iVar1 != 0) && (local_c == 0)) {
    return local_10;
  }
  return 0;
}

