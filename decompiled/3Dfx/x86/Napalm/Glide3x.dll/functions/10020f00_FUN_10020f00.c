/*
 * FUN_10020f00 at 10020f00
 * undefined4 __thiscall FUN_10020f00(void * this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6, undefined4 * param_7, undefined4 * param_8, undefined4 param_9)
 * Address ranges: 10020f00-100210ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_10020f00(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined4 param_9)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50 [7];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [7];
  
  local_5c = 0x28;
  cVar1 = *(char *)((int)this + 0x48);
  local_20[5] = ((cVar1 != '\0') - 1 & 0xfffffff5) + 0x29;
  local_7c = param_1;
  local_78 = param_2;
  iVar5 = ((cVar1 != '\0') - 1 & 0xfffffff3) + 0x29;
  local_74 = 1;
  local_70 = 1;
  local_64 = 0;
  local_60 = 0;
  local_6c = ((cVar1 != '\0') - 1 & 0xfffffff4) + 0x27;
  local_58 = 0;
  local_68 = param_3;
  local_54 = 0;
  uVar3 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xa8) + 0x14))
                    ((int *)**(undefined4 **)((int)this + 0xa8),&local_7c,0,param_4);
  if ((int)uVar3 < 0) goto LAB_100210c6;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[1] = 6;
  local_20[2] = 0;
  local_20[0] = iVar5;
  iVar4 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xa8) + 0x24))
                    ((int *)**(undefined4 **)((int)this + 0xa8),*param_4,local_20,param_6);
  if (-1 < iVar4) {
    piVar2 = (int *)*param_6;
    *param_5 = piVar2;
    (**(code **)(*piVar2 + 4))(piVar2);
    if (param_3 == 1) {
      piVar2 = (int *)*param_4;
      *param_7 = piVar2;
      (**(code **)(*piVar2 + 4))(piVar2);
LAB_10021015:
      local_50[6] = local_20[5];
      local_28 = 0;
      local_24 = 0;
      local_34 = 4;
      local_30 = 0;
      local_2c = 0xffffffff;
      iVar4 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xa8) + 0x1c))
                        ((int *)**(undefined4 **)((int)this + 0xa8),*param_7,local_50 + 6,param_8);
      if (-1 < iVar4) {
        local_50[4] = 0;
        local_50[5] = 0;
        local_50[1] = 4;
        local_50[2] = 0;
        local_50[3] = 0xffffffff;
        local_50[0] = iVar5;
        iVar5 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xa8) + 0x1c))
                          ((int *)**(undefined4 **)((int)this + 0xa8),*param_7,local_50,param_9);
        if (-1 < iVar5) {
          return CONCAT31((int3)((uint)iVar5 >> 8),1);
        }
        (**(code **)(*(int *)*param_8 + 8))((int *)*param_8);
      }
      (**(code **)(*(int *)*param_7 + 8))((int *)*param_7);
    }
    else {
      local_68 = 1;
      iVar4 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xa8) + 0x14))
                        ((int *)**(undefined4 **)((int)this + 0xa8),&local_7c,0,param_7);
      if (-1 < iVar4) goto LAB_10021015;
    }
    (**(code **)(*(int *)*param_6 + 8))((int *)*param_6);
    (**(code **)(*(int *)*param_5 + 8))((int *)*param_5);
  }
  uVar3 = (**(code **)(*(int *)*param_4 + 8))((int *)*param_4);
LAB_100210c6:
  return uVar3 & 0xffffff00;
}

