/*
 * FUN_1011bce8 at 1011bce8
 * undefined FUN_1011bce8(void)
 * Address ranges: 1011bce8-1011bd43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1011bce8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 == 0) || (*(char *)(param_2 + -1 + param_1 + 0x1c) == '\0')) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x18) + (param_2 + -1) * 0x120;
    iVar2 = 0x80;
    if (*(int *)(iVar1 + 4) == 0) {
      iVar2 = 0;
    }
    iVar1 = iVar2 + DAT_1015505c + iVar1 + 0x20;
  }
  return iVar1;
}

