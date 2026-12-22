/*
 * FUN_1008241e at 1008241e
 * undefined __thiscall FUN_1008241e(void * this, uint param_1, int param_2)
 * Address ranges: 1008241e-10082506
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008241e(void *this,uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_1c [6];
  
  uVar2 = param_1;
  if (*(int *)((int)this + 0x24) != -1) {
    return;
  }
  iVar4 = *(int *)((int)this + 0x2c);
  if (iVar4 == 0x1c) {
    uVar6 = 0x1d;
  }
  else if (iVar4 == 0x47) {
    uVar6 = 0x48;
  }
  else if (iVar4 == 0x4a) {
    uVar6 = 0x4b;
  }
  else {
    if (iVar4 != 0x4d) {
      *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x18);
      return;
    }
    uVar6 = 0x4e;
  }
  uVar3 = FUN_100baa7f(*(void **)(*(int *)((int)this + 8) + 0x1618),1);
  *(uint *)((int)this + 0x24) = uVar3;
  if (uVar3 == 0xffffffff) {
    return;
  }
  local_24 = 0x1688;
  local_28 = (uVar2 & 0xff) * 4 + 5;
  puVar5 = local_1c;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (local_28 == 5) {
    local_1c[3] = 1;
    local_1c[4] = 0;
    local_1c[5] = 0;
  }
  else if (local_28 != 9) goto LAB_100824c7;
  local_1c[2] = 0;
  local_1c[1] = 0xffffffff;
LAB_100824c7:
  local_2c = uVar6;
  FUN_100bad8a(*(void **)(*(int *)((int)this + 8) + 0x1618),(int *)&param_1,uVar3,0);
  iVar4 = param_2;
  if (param_2 == 0) {
    iVar4 = *(int *)((int)this + 0xc);
  }
  piVar1 = *(int **)(*(int *)((int)this + 4) * 0x18 + 0x520 + *(int *)this);
  (**(code **)(*piVar1 + 0x48))(piVar1,iVar4,&local_2c,param_1);
  return;
}

