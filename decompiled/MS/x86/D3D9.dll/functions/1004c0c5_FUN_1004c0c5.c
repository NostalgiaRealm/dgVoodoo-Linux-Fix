/*
 * FUN_1004c0c5 at 1004c0c5
 * undefined __thiscall FUN_1004c0c5(void * this, int * param_1)
 * Address ranges: 1004c0c5-1004c190
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004c0c5(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *this_00;
  
  iVar5 = *(int *)((int)this + 0xf6b8);
  iVar1 = *param_1;
  this_00 = (int *)(iVar5 + 0x11c0);
  iVar2 = param_1[1];
  iVar3 = param_1[2];
  iVar4 = param_1[3];
  FUN_100cf2d0(this_00);
  if (*(char *)(iVar5 + 0x1328) != '\0') {
    puVar6 = (undefined4 *)FUN_100cf1d0(this_00,0x14);
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar5 + 0x1200) = *(int *)(iVar5 + 0x1200) + 1;
      UNLOCK();
      puVar6[1] = 0x14;
      puVar6[2] = this;
      puVar6[3] = iVar1;
      puVar7 = (undefined4 *)((int)puVar6 + 0x1fU & 0xfffffffc);
      puVar6[4] = iVar2;
      puVar6[5] = iVar3;
      puVar6[6] = iVar4;
      *puVar7 = 0;
      *puVar6 = FUN_1004c191;
      this_00[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = (int)puVar7;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar5 + 0x1260));
        return;
      }
      goto LAB_1004c184;
    }
    FUN_10039243(this_00);
  }
  puVar6 = *(undefined4 **)(iVar5 + 0x1310);
  *puVar6 = this;
  puVar6[1] = iVar1;
  puVar6[2] = iVar2;
  puVar6[3] = iVar3;
  puVar6[4] = iVar4;
  FUN_1004c191(puVar6);
LAB_1004c184:
  *this_00 = 0;
  return;
}

