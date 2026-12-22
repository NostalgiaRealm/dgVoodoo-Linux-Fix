/*
 * FUN_100291ca at 100291ca
 * int __thiscall FUN_100291ca(void * this, byte * param_1, undefined4 * param_2, int * param_3)
 * Address ranges: 100291ca-10029275
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_100291ca(void *this,byte *param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_100230cb(this,(int)param_1);
  iVar4 = -0x7fffbffe;
  if (iVar2 != 0) {
    iVar4 = 0;
    FUN_100229b8(this);
    if (*(int *)(iVar2 + 0x18) == 0) {
      iVar4 = 0;
      do {
        if (*(int *)(param_1 + iVar4 * 4) != (&DAT_10062570)[iVar4]) {
          iVar3 = FUN_10061a8d(param_1,(byte *)&DAT_10062580,0x10);
          iVar4 = -0x7fffbffe;
          if (iVar3 != 0) goto LAB_10029241;
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 4);
      iVar4 = 0;
      *(uint *)(iVar2 + 0x18) = -(uint)(this != (void *)0x0) & (int)this - 4U;
    }
LAB_10029241:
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
  }
  return iVar4;
}

