/*
 * FUN_10092090 at 10092090
 * undefined FUN_10092090(void)
 * Address ranges: 10092090-100920ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10092090(int param_1,int param_2,int param_3)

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

