/*
 * FUN_1008178d at 1008178d
 * undefined __thiscall FUN_1008178d(void * this, void * param_1, uint param_2, int param_3)
 * Address ranges: 1008178d-10081895
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008178d(void *this,void *param_1,uint param_2,int param_3)

{
  int *this_00;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 == 0xffffffff) {
    return;
  }
  uVar3 = FUN_100cf3f0(*(int *)((int)this + 8) + 0x11c0);
  iVar1 = *(int *)((int)this + 8);
  if ((char)uVar3 != '\0') {
    FUN_100ba2bc(param_1,param_2,param_3,*(int **)(*(int *)(iVar1 + 0x1340) + 0xc),
                 *(uint *)(*(int *)(iVar1 + 0x1344) + 0x938),
                 *(undefined4 *)(*(int *)(iVar1 + 0x1344) + 0x93c));
    return;
  }
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_100ce9a0(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar4 = (undefined4 *)FUN_100ce8a0(this_00,0x10);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar4[1] = 0x10;
      puVar4[2] = iVar1;
      puVar4[3] = param_1;
      puVar4[4] = param_2;
      puVar4[5] = param_3;
      puVar5 = (undefined4 *)((int)puVar4 + 0x1bU & 0xfffffffc);
      *puVar5 = 0;
      *puVar4 = FUN_10081896;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10081860;
    }
    FUN_1003982e(this_00);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  *piVar2 = iVar1;
  piVar2[1] = (int)param_1;
  piVar2[2] = param_2;
  piVar2[3] = param_3;
  FUN_10081896(piVar2);
LAB_10081860:
  *this_00 = 0;
  return;
}

