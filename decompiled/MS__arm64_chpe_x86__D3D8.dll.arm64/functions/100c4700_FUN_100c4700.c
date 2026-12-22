/*
 * FUN_100c4700 at 100c4700
 * undefined FUN_100c4700(void)
 * Address ranges: 100c4700-100c4797
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c4700(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = **(int **)(param_1 + 0xad0);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar2 + -8;
  }
  if (iVar3 != 0) {
    pcVar1 = &DAT_000000bd;
    if (iVar2 != 0) {
      pcVar1 = (char *)(iVar2 + 0xb5);
    }
    if (*pcVar1 == '\0') {
      return iVar3;
    }
    if (*(uint *)(param_1 + 0xb34) != 0) {
      uVar4 = 0;
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0xb30) + uVar4 * 4);
        pcVar1 = &DAT_000000bd;
        if (iVar3 != 0) {
          pcVar1 = (char *)(iVar3 + 0xb5);
        }
        if (*pcVar1 == '\0') {
          if (iVar3 != 0) {
            return iVar3 + -8;
          }
          return 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0xb34));
    }
  }
  return 0;
}

