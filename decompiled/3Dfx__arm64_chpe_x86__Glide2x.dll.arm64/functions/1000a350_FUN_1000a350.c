/*
 * FUN_1000a350 at 1000a350
 * undefined FUN_1000a350(void)
 * Address ranges: 1000a350-1000a393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_1000a350(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xd4);
  if (iVar2 != 0) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0xd0) + iVar2 * 0x58 + -0x58);
      if (*piVar1 == param_2) {
        return piVar1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return (int *)0x0;
}

