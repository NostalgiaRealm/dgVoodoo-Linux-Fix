/*
 * FUN_100ae01d at 100ae01d
 * undefined4 __thiscall FUN_100ae01d(void * this, int param_1, int param_2)
 * Address ranges: 100ae01d-100ae0a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100ae01d(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100b02c0)[iVar1]) {
      iVar1 = 0;
      goto LAB_100ae049;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  iVar1 = *(int *)((int)this + 0x18);
  goto LAB_100ae09c;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_100ae049:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100b02d0)[iVar1]) {
      iVar1 = 0;
      goto LAB_100ae066;
    }
  }
  iVar1 = *(int *)((int)this + 0x24);
  goto LAB_100ae09c;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_100ae066:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100b02e0)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100b02f0)[iVar1]) {
          return 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      iVar1 = *(int *)((int)this + 0x3c);
      goto LAB_100ae09c;
    }
  }
  iVar1 = *(int *)((int)this + 0x30);
LAB_100ae09c:
  return *(undefined4 *)(iVar1 + param_2 * 4);
}

