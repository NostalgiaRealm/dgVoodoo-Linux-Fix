/*
 * FUN_100110e0 at 100110e0
 * undefined __thiscall FUN_100110e0(void * this, undefined4 * param_1, int * param_2)
 * Address ranges: 100110e0-1001117d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100110e0(void *this,undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_20 [6];
  int local_8;
  
  uVar1 = FUN_10011085(this);
  if (((char)uVar1 == '\0') && (uVar1 = FUN_10011085(param_2), (char)uVar1 == '\0')) {
    local_8 = *(int *)this;
    iVar3 = *(int *)((int)this + 0x14);
    if (param_2[5] < *(int *)((int)this + 0x14)) {
      iVar3 = param_2[5];
    }
    iVar2 = *(int *)((int)this + 0x10);
    if (param_2[4] < *(int *)((int)this + 0x10)) {
      iVar2 = param_2[4];
    }
    iVar4 = *(int *)((int)this + 0xc);
    if (param_2[3] < *(int *)((int)this + 0xc)) {
      iVar4 = param_2[3];
    }
    iVar6 = *(int *)((int)this + 8);
    if (*(int *)((int)this + 8) < param_2[2]) {
      iVar6 = param_2[2];
    }
    iVar8 = *(int *)((int)this + 4);
    if (*(int *)((int)this + 4) < param_2[1]) {
      iVar8 = param_2[1];
    }
    iVar5 = local_8;
    if (local_8 < *param_2) {
      iVar5 = *param_2;
    }
    FUN_1001103d(local_20,iVar5,iVar8,iVar6,iVar4,iVar2,iVar3);
    puVar7 = local_20;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *puVar7;
      puVar7 = puVar7 + 1;
      param_1 = param_1 + 1;
    }
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  return;
}

