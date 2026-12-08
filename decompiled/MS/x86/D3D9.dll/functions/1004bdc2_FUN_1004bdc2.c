/*
 * FUN_1004bdc2 at 1004bdc2
 * undefined4 __thiscall FUN_1004bdc2(void * this, void * param_1, uint param_2, uint param_3)
 * Address ranges: 1004bdc2-1004bf61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004bdc2(void *this,void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  int *piVar7;
  int local_14;
  undefined4 local_10 [3];
  
  cVar6 = '\0';
  if ((param_3 & 2) == 0) {
    cVar2 = FUN_1004c3c7((int)param_1);
    if ((param_2 == 8) && (*(char *)((int)param_1 + 0x3c) != '\0')) {
      cVar6 = '\x01';
    }
    else {
      cVar6 = '\0';
    }
  }
  else {
    uVar3 = FUN_1004c378((int)param_1);
    cVar2 = (char)uVar3;
  }
  if (cVar2 == '\0') {
    return 0x80004005;
  }
  if (param_2 == 0xc) {
    piVar7 = *(int **)(*(int *)(*(int *)((int)this + 0xf6b8) + 0x1340) + 8);
    (**(code **)(*piVar7 + 0x40))(piVar7,local_10);
    FUN_1004c2d0(param_1,(uint)this,local_14,*(int *)((int)param_1 + 0x20),
                 *(int *)((int)param_1 + 0x24),'\x01');
    return 0;
  }
  if (cVar6 != '\0') {
    LOCK();
    if (*(int *)((int)param_1 + 0x34) == 2) {
      *(int *)((int)param_1 + 0x34) = 3;
    }
    UNLOCK();
  }
  uVar3 = *(undefined4 *)((int)param_1 + 0x20);
  local_10[0] = *(undefined4 *)((int)param_1 + 0x24);
  iVar1 = *(int *)((int)this + 0xf6b8);
  piVar7 = (int *)(iVar1 + 0x11c0);
  FUN_100ce9a0(piVar7);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar4 = (undefined4 *)FUN_100ce8a0(piVar7,0x1c);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar4[1] = 0x1c;
      puVar4[2] = this;
      puVar4[3] = param_1;
      puVar4[4] = param_2;
      puVar4[5] = param_3;
      puVar4[6] = uVar3;
      puVar4[7] = local_10[0];
      *(char *)(puVar4 + 8) = cVar6;
      puVar5 = (undefined4 *)((int)puVar4 + 0x27U & 0xfffffffc);
      *puVar5 = 0;
      *puVar4 = FUN_1004bf62;
      piVar7[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *piVar7 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return 0;
      }
      goto LAB_1004bf18;
    }
    FUN_1003982e(piVar7);
  }
  puVar4 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar4 = this;
  puVar4[1] = param_1;
  puVar4[2] = param_2;
  puVar4[3] = param_3;
  puVar4[4] = uVar3;
  puVar4[5] = local_10[0];
  *(char *)(puVar4 + 6) = cVar6;
  FUN_1004bf62(puVar4);
LAB_1004bf18:
  *piVar7 = 0;
  return 0;
}

