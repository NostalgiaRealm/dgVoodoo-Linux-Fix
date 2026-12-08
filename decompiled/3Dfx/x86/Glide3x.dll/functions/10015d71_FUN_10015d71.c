/*
 * FUN_10015d71 at 10015d71
 * undefined __thiscall FUN_10015d71(void * this, int param_1, int param_2)
 * Address ranges: 10015d71-10015e85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10015d71(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *this_00;
  undefined4 local_54 [20];
  
  FUN_100141d1((int)this + 0x35c0);
  *(int *)((int)this + 0x4278) = param_1;
  iVar3 = FUN_10015c9a((void *)((int)this + 0x3f50),param_2,local_54);
  iVar1 = *(int *)((int)this + 0x3308);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002ae60(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar4 = (undefined4 *)FUN_1002ad60(this_00,iVar3 * 4 + 0x10);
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
      FUN_10052c10(puVar5,local_54,iVar3 * 4);
      puVar5[iVar3] = 0;
      *puVar4 = FUN_10015e86;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)(puVar5 + iVar3);
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10015e79;
    }
    FUN_10014fcd(this_00);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  *piVar2 = (int)local_54;
  piVar2[1] = (int)this;
  piVar2[2] = iVar3;
  piVar2[3] = param_1;
  FUN_10015e86(piVar2);
LAB_10015e79:
  *this_00 = 0;
  return;
}

