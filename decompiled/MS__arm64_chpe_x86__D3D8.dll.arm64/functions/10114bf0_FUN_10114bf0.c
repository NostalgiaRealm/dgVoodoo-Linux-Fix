/*
 * FUN_10114bf0 at 10114bf0
 * undefined FUN_10114bf0(void)
 * Address ranges: 10114bf0-10114c77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10114bf0(int param_1,int param_2,undefined4 param_3,int param_4)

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
      goto LAB_10114c44;
    }
    iVar3 = 0x1ad0;
  }
  iVar3 = iVar2 + param_2 * 0x1700 + iVar3;
LAB_10114c44:
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2 + 0x520;
  }
  iVar3 = FUN_10103c78(iVar1,param_2,iVar3,param_3,0);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = iVar3 + 0x38;
  }
  return iVar2;
}

