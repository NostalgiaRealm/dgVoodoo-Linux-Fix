/*
 * FUN_10007390 at 10007390
 * undefined FUN_10007390(void)
 * Address ranges: 10007390-100073e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10007390(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0x4c)) && (param_3 != 0)) {
    FUN_10005550(param_1,*(undefined4 *)(*(int *)(param_1 + 0x48) + param_2 * 4),param_3);
    uVar1 = 0;
  }
  return uVar1;
}

