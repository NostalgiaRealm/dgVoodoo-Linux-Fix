/*
 * FUN_1001401e at 1001401e
 * undefined4 __thiscall FUN_1001401e(void * this, int * param_1, int * param_2)
 * Address ranges: 1001401e-100141b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1001401e(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  void *local_8;
  
  local_c = *param_1;
  iVar1 = *(int *)(local_c + 4);
  *(undefined1 *)((int)this + 0xfc) = 0;
  if (param_2 != (int *)0x0) {
    iVar7 = param_2[1];
    if ((*(uint *)(iVar7 + 100) < *(uint *)(iVar1 + 100)) ||
       (*(uint *)(iVar7 + 0x68) < *(uint *)(iVar1 + 0x68))) {
      param_2 = (int *)0x0;
    }
    else {
      *(undefined1 *)((int)this + 0xfc) = *(undefined1 *)(iVar7 + 0x7d);
    }
  }
  local_28 = *(int *)(*(int *)(*param_1 + 4) + 0x50);
  if (param_1[1] == 0) {
    local_24 = 0;
  }
  else {
    local_24 = *(undefined4 *)(*(int *)(param_1[1] + 4) + 0x50);
  }
  if (param_1[2] == 0) {
    local_20 = 0;
  }
  else {
    local_20 = *(undefined4 *)(*(int *)(param_1[2] + 4) + 0x50);
  }
  if (param_1[3] == 0) {
    local_1c = 0;
  }
  else {
    local_1c = *(undefined4 *)(*(int *)(param_1[3] + 4) + 0x50);
  }
  if (param_2 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_2[1] + 0x50);
  }
  local_8 = this;
  uVar6 = (**(code **)(**(int **)((int)this + 0x14) + 0x40))(&local_28,uVar5);
  if ((char)uVar6 == '\0') {
    uVar6 = uVar6 & 0xffffff00;
  }
  else {
    if (param_2 == (int *)0x0) {
      iVar7 = 0;
    }
    else {
      cVar4 = (**(code **)(*param_2 + 4))(local_28);
      if (cVar4 == '\0') {
        (**(code **)(**(int **)((int)this + 0x14) + 0x14))();
      }
      iVar7 = (**(code **)(*param_2 + 8))(local_28,*(undefined4 *)(param_2[1] + 0x50));
    }
    iVar2 = local_28;
    local_58 = local_28;
    FUN_100aedcc(&local_54,0,0x2c);
    pvVar3 = local_8;
    if (iVar2 != 0) {
      local_54 = *(int *)(iVar1 + 0x6c);
      local_50 = *(undefined4 *)(iVar1 + 0x70);
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    if (iVar7 != 0) {
      iVar2 = param_2[1];
      local_18 = iVar7;
      if (iVar7 == *(int *)(iVar2 + 0x50)) {
        local_14 = *(undefined4 *)(iVar2 + 0x6c);
        local_10 = *(undefined4 *)(iVar2 + 0x70);
      }
    }
    (**(code **)(**(int **)((int)local_8 + 0x14) + 0x44))
              (1,*(undefined4 *)(iVar1 + 0x74),&local_58,&local_18);
    *(undefined4 *)((int)pvVar3 + 0xf4) = *(undefined4 *)(iVar1 + 0x6c);
    *(undefined4 *)((int)pvVar3 + 0xf8) = *(undefined4 *)(iVar1 + 0x70);
    uVar6 = CONCAT31((int3)((uint)local_c >> 8),1);
    *(undefined1 *)((int)pvVar3 + 0xfd) = *(undefined1 *)(*(int *)(local_c + 4) + 0x7e);
    *(undefined2 *)((int)pvVar3 + 0xfe) = 0x100;
  }
  return uVar6;
}

