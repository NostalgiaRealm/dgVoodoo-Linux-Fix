/*
 * FUN_100055fe at 100055fe
 * undefined4 __thiscall FUN_100055fe(void * this, int param_1, int param_2)
 * Address ranges: 100055fe-10005688
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100055fe(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10051220)[iVar1]) {
      iVar1 = 0;
      goto LAB_1000562a;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  iVar1 = *(int *)((int)this + 0x18);
  goto LAB_1000567d;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1000562a:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10051230)[iVar1]) {
      iVar1 = 0;
      goto LAB_10005647;
    }
  }
  iVar1 = *(int *)((int)this + 0x24);
  goto LAB_1000567d;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10005647:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10051240)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10051250)[iVar1]) {
          return 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      iVar1 = *(int *)((int)this + 0x3c);
      goto LAB_1000567d;
    }
  }
  iVar1 = *(int *)((int)this + 0x30);
LAB_1000567d:
  return *(undefined4 *)(iVar1 + param_2 * 4);
}

