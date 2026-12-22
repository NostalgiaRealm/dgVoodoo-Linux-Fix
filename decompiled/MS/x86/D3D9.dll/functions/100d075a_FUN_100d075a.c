/*
 * FUN_100d075a at 100d075a
 * undefined4 __thiscall FUN_100d075a(void * this, int param_1, int param_2)
 * Address ranges: 100d075a-100d07e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100d075a(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100d22c0)[iVar1]) {
      iVar1 = 0;
      goto LAB_100d0786;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  iVar1 = *(int *)((int)this + 0x18);
  goto LAB_100d07d9;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_100d0786:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100d22d0)[iVar1]) {
      iVar1 = 0;
      goto LAB_100d07a3;
    }
  }
  iVar1 = *(int *)((int)this + 0x24);
  goto LAB_100d07d9;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_100d07a3:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100d22e0)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100d22f0)[iVar1]) {
          return 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      iVar1 = *(int *)((int)this + 0x3c);
      goto LAB_100d07d9;
    }
  }
  iVar1 = *(int *)((int)this + 0x30);
LAB_100d07d9:
  return *(undefined4 *)(iVar1 + param_2 * 4);
}

