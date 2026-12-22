/*
 * FUN_10058910 at 10058910
 * undefined FUN_10058910(void)
 * Address ranges: 10058910-100589b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10058910(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = 0x80070057;
  if ((param_3 != 0) && (uVar2 = 0x88760307, *(int *)(param_1 + 0x1520) != 0)) {
    FUN_1006b8e0(*(undefined4 *)(param_1 + 0x151c),param_2,param_3);
    uVar2 = 0;
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

