/*
 * FUN_10119f40 at 10119f40
 * undefined FUN_10119f40(void)
 * Address ranges: 10119f40-10119ffb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10119f40(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  do {
    piVar2 = (int *)(param_2 + 0x1c + uVar5 * 0x24);
    iVar3 = *piVar2;
    if (iVar3 != -1) {
      iVar4 = *(int *)(param_1 + 0xc);
      iVar1 = iVar4 + 0x1c;
      (*(code *)PTR_FUN_1016d074)(iVar1);
      FUN_10111e88(iVar4,iVar3,1);
      (*(code *)PTR_FUN_1016d0c0)(iVar1);
      FUN_1011b948(*(undefined4 *)(param_1 + 0x10),piVar2);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x14);
  FUN_101326d0(param_2,0x2d0);
  return;
}

