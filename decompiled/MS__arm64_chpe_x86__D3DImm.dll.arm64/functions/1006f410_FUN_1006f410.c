/*
 * FUN_1006f410 at 1006f410
 * undefined FUN_1006f410(void)
 * Address ranges: 1006f410-1006f4b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006f410(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = 0;
  if (param_2 != 0) {
    iVar4 = *(int *)(param_2 + 4);
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar2 == 0) {
    FUN_1004f240(0);
  }
  uVar5 = 0x88760082;
  if ((iVar4 != 0) && (uVar5 = 0x80070057, param_3 != (undefined4 *)0x0)) {
    uVar3 = FUN_100576b0(iVar4,*(undefined4 *)(iVar1 + 0x60));
    uVar5 = 0;
    *param_3 = uVar3;
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar5;
}

