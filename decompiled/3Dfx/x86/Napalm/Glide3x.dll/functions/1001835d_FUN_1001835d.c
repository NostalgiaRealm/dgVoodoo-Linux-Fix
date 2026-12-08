/*
 * FUN_1001835d at 1001835d
 * undefined __thiscall FUN_1001835d(void * this, int param_1, int param_2)
 * Address ranges: 1001835d-10018471
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001835d(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *this_00;
  undefined4 local_54 [20];
  
  FUN_100157e7((int)this + 0x3940);
  *(int *)((int)this + 0x4610) = param_1;
  iVar3 = FUN_10018286((void *)((int)this + 0x42e8),param_2,local_54);
  iVar1 = *(int *)((int)this + 0x3688);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002e280(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar4 = (undefined4 *)FUN_1002e180(this_00,iVar3 * 4 + 0x10);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar4[1] = iVar3 * 4 + 0x10;
      puVar4[3] = this;
      puVar4[4] = iVar3;
      puVar5 = (undefined4 *)((int)puVar4 + 0x1bU & 0xfffffffc);
      puVar4[5] = param_1;
      puVar4[2] = puVar5;
      FUN_10056020(puVar5,local_54,iVar3 * 4);
      puVar5[iVar3] = 0;
      *puVar4 = FUN_10018472;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)(puVar5 + iVar3);
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10018465;
    }
    FUN_1001666e(this_00);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  *piVar2 = (int)local_54;
  piVar2[1] = (int)this;
  piVar2[2] = iVar3;
  piVar2[3] = param_1;
  FUN_10018472(piVar2);
LAB_10018465:
  *this_00 = 0;
  return;
}

