/*
 * FUN_1001521d at 1001521d
 * undefined __thiscall FUN_1001521d(void * this, int param_1, int param_2, int param_3, int param_4, undefined4 * param_5, int param_6)
 * Address ranges: 1001521d-1001532b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001521d(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,
            int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *this_00;
  undefined4 *puVar6;
  
  FUN_100141d1((int)this + 0x35c0);
  iVar1 = *(int *)((int)this + 0x3308);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002ae60(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar3 = (undefined4 *)FUN_1002ad60(this_00,0xac);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = 0xac;
      puVar5 = (undefined4 *)((int)puVar3 + 0x27U & 0xfffffffc);
      puVar3[3] = this;
      puVar3[4] = param_1;
      puVar3[5] = param_2;
      puVar3[6] = param_3;
      puVar3[7] = param_4;
      puVar3[8] = param_6;
      puVar3[2] = puVar5;
      puVar6 = puVar5;
      for (iVar4 = 0x24; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *param_5;
        param_5 = param_5 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar5[0x24] = 0;
      *puVar3 = FUN_1001532c;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)(puVar5 + 0x24);
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_1001531f;
    }
    FUN_10014fcd(this_00);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  *piVar2 = (int)param_5;
  piVar2[1] = (int)this;
  piVar2[2] = param_1;
  piVar2[3] = param_2;
  piVar2[4] = param_3;
  piVar2[5] = param_4;
  piVar2[6] = param_6;
  FUN_1001532c(piVar2);
LAB_1001531f:
  *this_00 = 0;
  return;
}

