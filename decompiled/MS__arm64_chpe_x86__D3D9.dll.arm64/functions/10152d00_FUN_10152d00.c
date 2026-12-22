/*
 * FUN_10152d00 at 10152d00
 * undefined FUN_10152d00(void)
 * Address ranges: 10152d00-10152db3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10152d00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x308);
  *(int *)(param_1 + 0x308) = iVar1 + 1;
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x758) = 0;
    DAT_1019ad58 = (*(code *)PTR_FUN_10191054)(0,0,0,0);
    if (DAT_1019ad58 != 0) {
      (*(code *)PTR_FUN_101910c0)(param_1 + 0x318);
      uVar2 = (*(code *)PTR_FUN_10191068)(0,0,FUN_10152ab0,param_1,0,param_1 + 0x30c);
      *(undefined4 *)(param_1 + 0x310) = uVar2;
      (*(code *)PTR_FUN_1019113c)(DAT_1019ad58,0xffffffff);
    }
  }
  return;
}

