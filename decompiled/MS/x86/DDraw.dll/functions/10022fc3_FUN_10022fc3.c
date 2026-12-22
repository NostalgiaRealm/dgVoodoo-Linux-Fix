/*
 * FUN_10022fc3 at 10022fc3
 * int __thiscall FUN_10022fc3(void * this, int param_1, undefined4 * param_2, int * param_3)
 * Address ranges: 10022fc3-10023079
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10022fc3(void *this,int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_100230cb(this,param_1);
  if (iVar2 == 0) {
    return -0x7fffbffe;
  }
  iVar4 = 0;
  FUN_100229b8(this);
  if (*(int *)(iVar2 + 0x18) != 0) goto LAB_10023045;
  iVar4 = -0x7fffbffe;
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_10062570)[iVar3]) {
      iVar3 = 0;
      goto LAB_10023027;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_10023040;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10023027:
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_10062430)[iVar3]) goto LAB_10023045;
  }
LAB_10023040:
  *(uint *)(iVar2 + 0x18) = -(uint)(this != (void *)0x0) & (int)this - 4U;
  iVar4 = 0;
LAB_10023045:
  *(undefined4 *)this = 0;
  piVar1 = *(int **)(iVar2 + 0x10);
  iVar3 = *piVar1;
  if (-1 < iVar4) {
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    iVar3 = iVar3 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar2 + 0x18);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar3;
  }
  return iVar4;
}

