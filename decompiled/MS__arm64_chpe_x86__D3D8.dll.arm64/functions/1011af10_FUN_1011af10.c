/*
 * FUN_1011af10 at 1011af10
 * undefined FUN_1011af10(void)
 * Address ranges: 1011af10-1011af53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_1011af10(int param_1,int param_2)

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

