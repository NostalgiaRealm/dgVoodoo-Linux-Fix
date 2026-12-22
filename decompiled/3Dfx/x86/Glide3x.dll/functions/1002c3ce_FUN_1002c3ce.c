/*
 * FUN_1002c3ce at 1002c3ce
 * undefined4 __thiscall FUN_1002c3ce(void * this, int param_1, int param_2)
 * Address ranges: 1002c3ce-1002c458
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1002c3ce(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10054220)[iVar1]) {
      iVar1 = 0;
      goto LAB_1002c3fa;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  iVar1 = *(int *)((int)this + 0x18);
  goto LAB_1002c44d;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1002c3fa:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10054230)[iVar1]) {
      iVar1 = 0;
      goto LAB_1002c417;
    }
  }
  iVar1 = *(int *)((int)this + 0x24);
  goto LAB_1002c44d;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1002c417:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10054240)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10054250)[iVar1]) {
          return 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      iVar1 = *(int *)((int)this + 0x3c);
      goto LAB_1002c44d;
    }
  }
  iVar1 = *(int *)((int)this + 0x30);
LAB_1002c44d:
  return *(undefined4 *)(iVar1 + param_2 * 4);
}

