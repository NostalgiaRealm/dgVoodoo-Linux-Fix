/*
 * FUN_1007cacd at 1007cacd
 * undefined4 __thiscall FUN_1007cacd(void * this, int param_1, int param_2, int * param_3)
 * Address ranges: 1007cacd-1007cccb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1007cacd(void *this,int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *extraout_ECX;
  undefined4 *puVar13;
  int *this_00;
  undefined1 local_50 [76];
  
  LOCK();
  *(int *)((int)this + 0x1d07c) = *(int *)((int)this + 0x1d07c) + 1;
  UNLOCK();
  iVar9 = param_1 + -0xc0;
  if (param_1 == 0) {
    iVar9 = 0;
  }
  FUN_1007c7a1(local_50,this,*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0xe0));
  piVar10 = FUN_100b91fc(*(void **)((int)this + 0x1cf20),extraout_ECX);
  iVar9 = *(int *)((int)this + 0x1cf24);
  this_00 = (int *)(iVar9 + 0x11c0);
  iVar8 = param_3[8];
  iVar12 = param_3[7];
  iVar1 = param_3[6];
  iVar2 = param_3[5];
  iVar3 = param_3[4];
  iVar4 = param_3[3];
  iVar5 = param_3[2];
  iVar6 = param_3[1];
  iVar7 = *param_3;
  FUN_100cf2d0(this_00);
  if (*(char *)(iVar9 + 0x1328) == '\0') {
LAB_1007cc29:
    puVar11 = *(undefined4 **)(iVar9 + 0x1310);
    *puVar11 = this;
    puVar11[1] = param_1;
    puVar11[2] = param_2;
    puVar11[3] = iVar7;
    puVar11[4] = iVar6;
    puVar11[5] = iVar5;
    puVar11[6] = iVar4;
    puVar11[7] = iVar3;
    puVar11[8] = iVar2;
    puVar11[9] = iVar1;
    puVar11[10] = iVar12;
    *(char *)(puVar11 + 0xb) = (char)iVar8;
    iVar12 = FUN_1007cccc(puVar11);
  }
  else {
    puVar11 = (undefined4 *)FUN_100cf1d0(this_00,0x30);
    if (puVar11 == (undefined4 *)0x0) {
      FUN_10039243(this_00);
      goto LAB_1007cc29;
    }
    LOCK();
    *(int *)(iVar9 + 0x1200) = *(int *)(iVar9 + 0x1200) + 1;
    UNLOCK();
    puVar11[1] = 0x30;
    puVar11[2] = this;
    puVar11[3] = param_1;
    puVar11[4] = param_2;
    puVar11[5] = iVar7;
    puVar11[6] = iVar6;
    puVar11[7] = iVar5;
    puVar11[8] = iVar4;
    puVar11[9] = iVar3;
    puVar11[10] = iVar2;
    puVar11[0xb] = iVar1;
    puVar11[0xc] = iVar12;
    *(char *)(puVar11 + 0xd) = (char)iVar8;
    puVar13 = (undefined4 *)((int)puVar11 + 0x3bU & 0xfffffffc);
    *puVar13 = 0;
    *puVar11 = FUN_1007cccc;
    iVar12 = *(int *)(iVar9 + 0x1324) * 0x14;
    this_00[*(int *)(iVar9 + 0x1324) * 5 + 0x2a] = (int)puVar13;
    if (*(char *)(iVar9 + 0x1329) != '\0') {
      *this_00 = 0;
      iVar12 = SetEvent(*(HANDLE *)(iVar9 + 0x1260));
      goto LAB_1007cc8b;
    }
  }
  *this_00 = 0;
LAB_1007cc8b:
  if (param_2 != 0) {
    iVar12 = FUN_100cfca0(*(int *)((int)this + 0x1cf24) + 0x11c0);
  }
  if (piVar10 != (int *)0x0) {
    FUN_100ba16d(*(void **)((int)this + 0x1cf20),(int)piVar10);
    iVar12 = FUN_100b97f6(*(void **)((int)this + 0x1cf20),*piVar10,0);
  }
  return CONCAT31((int3)((uint)iVar12 >> 8),1);
}

