/*
 * FUN_10084e15 at 10084e15
 * uint __thiscall FUN_10084e15(void * this, int param_1, int param_2, int param_3, uint param_4, int * param_5)
 * Address ranges: 10084e15-10084f6e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_10084e15(void *this,int param_1,int param_2,int param_3,uint param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *this_00;
  tagRECT local_2c;
  int local_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *local_c;
  byte local_6;
  char local_5;
  
  local_5 = '\0';
  local_c = this;
  if (*(char *)((int)this + -0x83) == '\x01') {
    FUN_100cf390(*(int *)((int)this + -0x7c) + 0x11c0);
  }
  pvVar4 = (void *)(**(code **)(*(int *)((int)this + -0xc0) + 0x60))(1);
  iVar7 = 0;
  if (pvVar4 == (void *)0x0) goto LAB_10084f66;
  local_6 = 0;
  uVar5 = FUN_10083726((int *)((int)this + -0xc0),pvVar4,param_1,param_2,param_3,param_4,param_5,
                       &local_2c,&local_6);
  bVar3 = local_6;
  pvVar4 = local_c;
  local_5 = (char)uVar5;
  if (local_5 == '\0') {
    return uVar5;
  }
  local_1c = local_2c.left;
  iVar7 = param_1 + *(int *)((int)this + -0x94) * param_2;
  iStack_18 = local_2c.top;
  iStack_14 = local_2c.right;
  iStack_10 = local_2c.bottom;
  iVar1 = *(int *)((int)local_c + -0x7c);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_100ce9a0(this_00);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10084f34:
    piVar2 = *(int **)(iVar1 + 0x1310);
    *piVar2 = (int)pvVar4 + -0xc0;
    piVar2[1] = iVar7;
    piVar2[2] = local_1c;
    piVar2[3] = iStack_18;
    piVar2[4] = iStack_14;
    piVar2[5] = iStack_10;
    *(byte *)(piVar2 + 6) = bVar3;
    iVar7 = FUN_10084f6f(piVar2);
  }
  else {
    puVar6 = (undefined4 *)FUN_100ce8a0(this_00,0x1c);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_1003982e(this_00);
      goto LAB_10084f34;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar6[1] = 0x1c;
    puVar6[2] = (int)pvVar4 + -0xc0;
    puVar6[3] = iVar7;
    puVar6[4] = local_1c;
    puVar6[5] = iStack_18;
    puVar6[6] = iStack_14;
    puVar6[7] = iStack_10;
    *(byte *)(puVar6 + 8) = bVar3;
    puVar8 = (undefined4 *)((int)puVar6 + 0x27U & 0xfffffffc);
    *puVar8 = 0;
    *puVar6 = FUN_10084f6f;
    iVar7 = *(int *)(iVar1 + 0x1324) * 0x14;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar8;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      iVar7 = SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10084f66;
    }
  }
  *this_00 = 0;
LAB_10084f66:
  return CONCAT31((int3)((uint)iVar7 >> 8),local_5);
}

