/*
 * FUN_1005c7d0 at 1005c7d0
 * undefined FUN_1005c7d0(void)
 * Address ranges: 1005c7d0-1005c87b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005c7d0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = 0x88760835;
  if (*(char *)(param_1 + 0x224) == '\0') {
    uVar2 = 0x88760834;
    if (((param_2 != 0) && (param_2 <= *(uint *)(param_1 + 0x218))) &&
       (*(int *)(*(int *)(param_1 + 0x214) + param_2 * 4 + -4) != 0)) {
      FUN_10054ce0(param_1,param_2 - 1);
      uVar2 = 0;
    }
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

