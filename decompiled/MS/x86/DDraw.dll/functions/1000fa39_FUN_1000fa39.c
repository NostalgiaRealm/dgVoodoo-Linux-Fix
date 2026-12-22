/*
 * FUN_1000fa39 at 1000fa39
 * bool __thiscall FUN_1000fa39(void * this, undefined4 param_1, undefined4 param_2, uint * param_3, uint param_4)
 * Address ranges: 1000fa39-1000fc1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_1000fa39(void *this,undefined4 param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int local_84 [5];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40 [2];
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  piVar1 = (int *)((int)this + 0xcf20);
  if (*(int *)((int)this + 0xd064) != 0) {
    FUN_100507e8(*(void **)(*piVar1 + 0x176c0),*(int *)((int)this + 0xd064),0);
    FUN_1004b633((void *)*piVar1,*(int **)((int)this + 0xd064));
  }
  piVar5 = (int *)((int)this + 0xcf24);
  if (*(int *)((int)this + 0xd068) == -1) {
    uVar3 = FUN_1004be9c(*(void **)(*piVar5 + 0x1618),1);
    *(uint *)((int)this + 0xd068) = uVar3;
    if (uVar3 == 0xffffffff) goto LAB_1000fc09;
  }
  local_30 = param_1;
  local_28 = param_2;
  local_2c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_40[0] = 3;
  local_38 = 0;
  local_24 = 1;
  local_22 = 1;
  local_20 = 0x1c;
  local_1c = 1;
  piVar4 = (int *)FUN_1004b9d5((void *)(*piVar1 + 0x520),*(int *)((int)this + 0x34),local_40);
  *(int **)((int)this + 0xd064) = piVar4;
  if (piVar4 != (int *)0x0) {
    local_84[1] = 0;
    local_84[2] = 0;
    local_84[3] = 0;
    local_84[4] = param_1;
    local_70 = param_2;
    local_6c = 1;
    bVar2 = FUN_10054ed2(piVar4,0,(void *)(*piVar5 + 0x1470),local_84 + 1,param_3,param_4,0);
    if (bVar2) {
      FUN_10052c07((void *)(*(int *)(*piVar5 + 0x1344) + 4),'\0');
      local_58 = 0;
      local_50 = 0;
      local_4c = 0;
      local_68 = 0x1c;
      local_64 = 4;
      local_60 = 0x1688;
      local_48 = 0;
      local_54 = 0xffffffff;
      piVar5 = FUN_1004c1a7(*(void **)(*piVar5 + 0x1618),local_84,*(uint *)((int)this + 0xd068),0);
      piVar1 = *(int **)(*(int *)((int)this + 0x34) * 0x18 + 0x520 + *piVar1);
      (**(code **)(*piVar1 + 0x48))(piVar1,*(undefined4 *)((int)this + 0xd064),&local_68,*piVar5);
    }
    else {
      (**(code **)(**(int **)((int)this + 0xd064) + 8))(*(int **)((int)this + 0xd064));
      *(undefined4 *)((int)this + 0xd064) = 0;
    }
  }
LAB_1000fc09:
  return *(int *)((int)this + 0xd064) != 0;
}

