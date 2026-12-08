/*
 * FUN_100114d2 at 100114d2
 * undefined __thiscall FUN_100114d2(void * this, int * param_1, int * param_2)
 * Address ranges: 100114d2-1001154d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100114d2(void *this,int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *extraout_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_20 [24];
  int *local_8;
  
  local_8 = this;
  uVar1 = FUN_10011085(this);
  if ((char)uVar1 == '\0') {
    iVar3 = *(int *)((int)this + 0x14);
    if (*(int *)((int)this + 0x14) < param_2[5]) {
      iVar3 = param_2[5];
    }
    iVar4 = *(int *)((int)this + 0x10);
    if (*(int *)((int)this + 0x10) < param_2[4]) {
      iVar4 = param_2[4];
    }
    iVar6 = *(int *)((int)this + 0xc);
    if (*(int *)((int)this + 0xc) < param_2[3]) {
      iVar6 = param_2[3];
    }
    iVar7 = *(int *)((int)this + 8);
    if (param_2[2] < *(int *)((int)this + 8)) {
      iVar7 = param_2[2];
    }
    iVar5 = *(int *)((int)this + 4);
    if (param_2[1] < *(int *)((int)this + 4)) {
      iVar5 = param_2[1];
    }
    iVar2 = *local_8;
    if (*param_2 < *local_8) {
      iVar2 = *param_2;
    }
    FUN_1001103d(local_20,iVar2,iVar5,iVar7,iVar6,iVar4,iVar3);
    param_2 = extraout_ECX;
  }
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

