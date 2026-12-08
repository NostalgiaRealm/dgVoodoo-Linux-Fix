/*
 * FUN_10130a80 at 10130a80
 * undefined FUN_10130a80(void)
 * Address ranges: 10130a80-10130adb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10130a80(int param_1,int param_2)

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
    iVar1 = iVar2 + iVar1 + DAT_1016e05c + 0x20;
  }
  return iVar1;
}

