/*
 * FUN_1011ad40 at 1011ad40
 * undefined FUN_1011ad40(void)
 * Address ranges: 1011ad40-1011adf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011ad40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x308);
  *(int *)(param_1 + 0x308) = iVar1 + 1;
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x758) = 0;
    DAT_1015d388 = (*(code *)PTR_FUN_10154050)(0,0,0,0);
    if (DAT_1015d388 != 0) {
      (*(code *)PTR_FUN_101540bc)(param_1 + 0x318);
      uVar2 = (*(code *)PTR_FUN_10154064)(0,0,FUN_1011aaf0,param_1,0,param_1 + 0x30c);
      *(undefined4 *)(param_1 + 0x310) = uVar2;
      (*(code *)PTR_FUN_1015413c)(DAT_1015d388,0xffffffff);
    }
  }
  return;
}

