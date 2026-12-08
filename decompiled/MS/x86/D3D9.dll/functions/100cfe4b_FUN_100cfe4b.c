/*
 * FUN_100cfe4b at 100cfe4b
 * undefined4 __thiscall FUN_100cfe4b(void * this, int param_1, int param_2)
 * Address ranges: 100cfe4b-100cfed5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100cfe4b(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100d22c0)[iVar1]) {
      iVar1 = 0;
      goto LAB_100cfe77;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  iVar1 = *(int *)((int)this + 0x18);
  goto LAB_100cfeca;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_100cfe77:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100d22d0)[iVar1]) {
      iVar1 = 0;
      goto LAB_100cfe94;
    }
  }
  iVar1 = *(int *)((int)this + 0x24);
  goto LAB_100cfeca;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_100cfe94:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100d22e0)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100d22f0)[iVar1]) {
          return 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      iVar1 = *(int *)((int)this + 0x3c);
      goto LAB_100cfeca;
    }
  }
  iVar1 = *(int *)((int)this + 0x30);
LAB_100cfeca:
  return *(undefined4 *)(iVar1 + param_2 * 4);
}

