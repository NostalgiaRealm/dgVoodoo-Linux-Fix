/*
 * FUN_1007a4e0 at 1007a4e0
 * undefined FUN_1007a4e0(void)
 * Address ranges: 1007a4e0-1007a567
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007a4e0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  if (param_4 == 1) {
    iVar3 = 0x1a10;
  }
  else if (param_4 == 2) {
    iVar3 = 0x1a70;
  }
  else {
    if (param_4 != 3) {
      iVar3 = 0;
      goto LAB_1007a534;
    }
    iVar3 = 0x1ad0;
  }
  iVar3 = iVar2 + param_2 * 0x1700 + iVar3;
LAB_1007a534:
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2 + 0x520;
  }
  iVar3 = FUN_1005de50(iVar1,param_2,iVar3,param_3,0);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = iVar3 + 0x38;
  }
  return iVar2;
}

