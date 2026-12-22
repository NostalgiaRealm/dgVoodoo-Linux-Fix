/*
 * FUN_1007ec60 at 1007ec60
 * undefined FUN_1007ec60(void)
 * Address ranges: 1007ec60-1007eccf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007ec60(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 1) {
    iVar1 = 0x1a10;
  }
  else if (param_3 == 2) {
    iVar1 = 0x1a70;
  }
  else if (param_3 == 3) {
    iVar1 = 0x1ad0;
  }
  else if (param_3 == 4) {
    iVar1 = 0x1b30;
  }
  else {
    if (param_3 != 5) {
      return 0;
    }
    iVar1 = 0x1b90;
  }
  return *(int *)(param_1 + 4) + param_2 * 0x1700 + iVar1;
}

