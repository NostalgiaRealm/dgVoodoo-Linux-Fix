/*
 * FUN_10101be0 at 10101be0
 * undefined FUN_10101be0(void)
 * Address ranges: 10101be0-10101c9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10101be0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  do {
    piVar1 = (int *)(param_2 + uVar5 * 0x24 + 0x1c);
    iVar3 = *piVar1;
    if (iVar3 != -1) {
      iVar4 = *(int *)(param_1 + 0xc);
      iVar2 = iVar4 + 0x1c;
      (*(code *)PTR_FUN_10154074)(iVar2);
      FUN_100f8ed0(iVar4,iVar3,1);
      (*(code *)PTR_FUN_101540c0)(iVar2);
      FUN_10103388(*(undefined4 *)(param_1 + 0x10),piVar1);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x14);
  FUN_1011e240(param_2,0x2d0);
  return;
}

