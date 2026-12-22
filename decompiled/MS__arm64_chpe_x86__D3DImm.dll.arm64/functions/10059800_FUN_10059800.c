/*
 * FUN_10059800 at 10059800
 * undefined FUN_10059800(void)
 * Address ranges: 10059800-100598af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10059800(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [16];
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_40);
  uVar2 = 0x80070057;
  if ((param_2 != 0 && param_2 < 9) && (*(char *)(*(int *)(param_1 + 0xa5c) + param_2 * 8) != '\0'))
  {
    FUN_100565a0(param_1,param_2,param_3);
    uVar2 = 0;
  }
  FUN_1009e1e0(auStack_40);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

