/*
 * FUN_1003d5aa at 1003d5aa
 * undefined __thiscall FUN_1003d5aa(void * this, int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 1003d5aa-1003d68f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003d5aa(void *this,int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *this_00;
  
  iVar1 = *(int *)((int)this + 0xd9b8);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_100abff0(this_00);
  uVar4 = (param_2 - param_1) * 0x10;
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar3 = (undefined4 *)FUN_100abef0(this_00,uVar4 + 0x10);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = uVar4 + 0x10;
      puVar3[3] = this;
      puVar3[4] = param_1;
      puVar5 = (undefined4 *)((int)puVar3 + 0x1bU & 0xfffffffc);
      puVar3[5] = param_2;
      puVar3[2] = puVar5;
      FUN_100ade20(puVar5,param_3,uVar4);
      puVar5[(param_2 - param_1) * 4] = 0;
      *puVar3 = FUN_1003d690;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)(puVar5 + (param_2 - param_1) * 4);
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_1003d683;
    }
    FUN_1002f9ad(this_00);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  *piVar2 = (int)param_3;
  piVar2[1] = (int)this;
  piVar2[2] = param_1;
  piVar2[3] = param_2;
  FUN_1003d690(piVar2);
LAB_1003d683:
  *this_00 = 0;
  return;
}

