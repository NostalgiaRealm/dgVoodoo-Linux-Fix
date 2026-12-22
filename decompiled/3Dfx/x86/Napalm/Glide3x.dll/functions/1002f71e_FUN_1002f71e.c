/*
 * FUN_1002f71e at 1002f71e
 * undefined4 __thiscall FUN_1002f71e(void * this, int param_1, int param_2)
 * Address ranges: 1002f71e-1002f7a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1002f71e(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10057220)[iVar1]) {
      iVar1 = 0;
      goto LAB_1002f74a;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  iVar1 = *(int *)((int)this + 0x18);
  goto LAB_1002f79d;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1002f74a:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10057230)[iVar1]) {
      iVar1 = 0;
      goto LAB_1002f767;
    }
  }
  iVar1 = *(int *)((int)this + 0x24);
  goto LAB_1002f79d;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1002f767:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10057240)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10057250)[iVar1]) {
          return 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      iVar1 = *(int *)((int)this + 0x3c);
      goto LAB_1002f79d;
    }
  }
  iVar1 = *(int *)((int)this + 0x30);
LAB_1002f79d:
  return *(undefined4 *)(iVar1 + param_2 * 4);
}

