/*
 * FUN_100222ee at 100222ee
 * undefined __thiscall FUN_100222ee(void * this, int param_1, int param_2, int param_3, int param_4, undefined4 * param_5, int param_6)
 * Address ranges: 100222ee-100223f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100222ee(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,
            int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *this_00;
  undefined4 *puVar6;
  
  FUN_10021302((int)this + 0x3440);
  iVar1 = *(int *)((int)this + 0x3188);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_10036580(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar3 = (undefined4 *)FUN_10036480(this_00,0xac);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = 0xac;
      puVar3[3] = this;
      puVar3[4] = param_1;
      puVar3[5] = param_2;
      puVar3[6] = param_3;
      puVar3[7] = param_4;
      puVar3[8] = param_6;
      puVar4 = (undefined4 *)((int)puVar3 + 0x27U & 0xfffffffc);
      puVar3[2] = puVar4;
      puVar6 = puVar4;
      for (iVar5 = 0x24; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *param_5;
        param_5 = param_5 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar4[0x24] = 0;
      *puVar3 = FUN_100223f8;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)(puVar4 + 0x24);
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_100223eb;
    }
    FUN_100220f8(this_00);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  *piVar2 = (int)param_5;
  piVar2[1] = (int)this;
  piVar2[2] = param_1;
  piVar2[3] = param_2;
  piVar2[4] = param_3;
  piVar2[5] = param_4;
  piVar2[6] = param_6;
  FUN_100223f8(piVar2);
LAB_100223eb:
  *this_00 = 0;
  return;
}

