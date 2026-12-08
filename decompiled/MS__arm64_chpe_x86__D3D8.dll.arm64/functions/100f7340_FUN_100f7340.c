/*
 * FUN_100f7340 at 100f7340
 * undefined FUN_100f7340(void)
 * Address ranges: 100f7340-100f73a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100f7340(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_3 - 1U < 5) {
    switch(param_3) {
    case 1:
      iVar1 = 0x1a10;
      break;
    case 2:
      iVar1 = 0x1a70;
      break;
    case 3:
      iVar1 = 0x1ad0;
      break;
    case 4:
      iVar1 = 0x1b30;
      break;
    case 5:
      iVar1 = 0x1b90;
    }
    iVar1 = *(int *)(param_1 + 4) + param_2 * 0x1700 + iVar1;
  }
  return iVar1;
}

