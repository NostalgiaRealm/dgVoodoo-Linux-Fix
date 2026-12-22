/*
 * FUN_1000593e at 1000593e
 * undefined4 __thiscall FUN_1000593e(void * this, int param_1, int param_2)
 * Address ranges: 1000593e-100059c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000593e(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10052220)[iVar1]) {
      iVar1 = 0;
      goto LAB_1000596a;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  iVar1 = *(int *)((int)this + 0x18);
  goto LAB_100059bd;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1000596a:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10052230)[iVar1]) {
      iVar1 = 0;
      goto LAB_10005987;
    }
  }
  iVar1 = *(int *)((int)this + 0x24);
  goto LAB_100059bd;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10005987:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10052240)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10052250)[iVar1]) {
          return 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      iVar1 = *(int *)((int)this + 0x3c);
      goto LAB_100059bd;
    }
  }
  iVar1 = *(int *)((int)this + 0x30);
LAB_100059bd:
  return *(undefined4 *)(iVar1 + param_2 * 4);
}

