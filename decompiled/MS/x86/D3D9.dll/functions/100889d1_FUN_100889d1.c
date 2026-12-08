/*
 * FUN_100889d1 at 100889d1
 * undefined __thiscall FUN_100889d1(void * this, void * param_1, uint param_2)
 * Address ranges: 100889d1-10088ae5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100889d1(void *this,void *param_1,uint param_2)

{
  int *this_00;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(*(int *)((int)this + 0x30) + 0x1cf00) +
          *(int *)(*(int *)((int)this + 0x30) + 0x14) * 0x1700 + 0x6c0;
  this_00 = (int *)(iVar5 + 0x11c0);
  uVar2 = FUN_100cf3f0((int)this_00);
  if ((char)uVar2 != '\0') {
    FUN_100ba2bc(param_1,param_2,2,*(int **)(*(int *)(iVar5 + 0x1340) + 0xc),
                 *(uint *)(*(int *)(iVar5 + 0x1344) + 0x938),
                 *(undefined4 *)(*(int *)(iVar5 + 0x1344) + 0x93c));
    return;
  }
  FUN_100ce9a0(this_00);
  if (*(char *)(iVar5 + 0x1328) != '\0') {
    puVar3 = (undefined4 *)FUN_100ce8a0(this_00,0x10);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar5 + 0x1200) = *(int *)(iVar5 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = 0x10;
      puVar3[2] = iVar5;
      puVar3[3] = param_1;
      puVar3[4] = param_2;
      puVar3[5] = 2;
      puVar4 = (undefined4 *)((int)puVar3 + 0x1bU & 0xfffffffc);
      *puVar4 = 0;
      *puVar3 = FUN_10081896;
      this_00[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = (int)puVar4;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar5 + 0x1260));
        return;
      }
      goto LAB_10088aae;
    }
    FUN_1003982e(this_00);
  }
  piVar1 = *(int **)(iVar5 + 0x1310);
  *piVar1 = iVar5;
  piVar1[1] = (int)param_1;
  piVar1[2] = param_2;
  piVar1[3] = 2;
  FUN_10081896(piVar1);
LAB_10088aae:
  *this_00 = 0;
  return;
}

