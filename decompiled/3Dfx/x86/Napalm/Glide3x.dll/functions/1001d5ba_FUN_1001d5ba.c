/*
 * FUN_1001d5ba at 1001d5ba
 * undefined4 __thiscall FUN_1001d5ba(void * this, int param_1, undefined4 param_2, int param_3, int param_4, int * param_5, uint * param_6, uint * param_7)
 * Address ranges: 1001d5ba-1001d7c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_1001d5ba(void *this,int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
            uint *param_6,uint *param_7)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  int *piVar7;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80 [6];
  undefined4 local_68 [2];
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20 [7];
  
  local_60 = 0;
  if (((char)param_4 == '\0') ||
     (cVar2 = FUN_10016536((int)this), local_60 = extraout_EDX, cVar2 != '\0')) {
    local_48 = 0x2c;
    cVar2 = (char)local_60;
    param_4 = 0x2d;
  }
  else {
    local_48 = 0x35;
    cVar2 = '\x01';
    param_4 = 0x37;
  }
  local_58 = param_1;
  local_50 = param_2;
  *(undefined4 *)((int)this + 0xd8) = local_48;
  local_4c = 1;
  local_4a = 1;
  local_44 = param_3;
  local_68[0] = 3;
  local_38 = 2;
  local_5c = local_60;
  local_54 = local_60;
  local_40 = local_60;
  local_3c = local_60;
  iVar3 = FUN_10042210((void *)(*(int *)((int)this + 0xa4) + 0x520),*(int *)this,local_68);
  piVar7 = param_5;
  *param_5 = iVar3;
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = FUN_10042a27(*(void **)(*(int *)((int)this + 0xa8) + 0x1620),1);
    *param_7 = uVar4;
    if (uVar4 != 0xffffffff) {
      if (cVar2 != '\0') {
LAB_1001d763:
        *(int *)((int)this + 0xd8) = param_4;
        local_20[0] = param_4;
        local_20[2] = 0;
        local_20[1] = 5;
        local_20[3] = 0;
        local_20[4] = 0;
        local_20[5] = 0;
        FUN_10042d32(*(void **)(*(int *)((int)this + 0xa8) + 0x1620),&param_4,*param_7,0);
        piVar1 = *(int **)(*(int *)this * 0x18 + 0x520 + *(int *)((int)this + 0xa4));
        uVar6 = (**(code **)(*piVar1 + 0x54))(piVar1,*piVar7,local_20,param_4);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      uVar4 = FUN_10042a27(*(void **)(*(int *)((int)this + 0xa8) + 0x1618),1);
      *param_6 = uVar4;
      if (uVar4 != 0xffffffff) {
        local_90 = 0x2f;
        local_30 = 0x2f;
        local_28 = 0x1249;
        local_88 = 0x1249;
        local_8c = 6;
        puVar5 = local_80;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        local_20[3] = 0;
        local_2c = 4;
        local_20[4] = 0;
        local_20[5] = 0;
        local_20[1] = 0xffffffff;
        local_20[0] = 0;
        local_20[2] = 1;
        FUN_10042d32(*(void **)(*(int *)((int)this + 0xa8) + 0x1618),&param_1,uVar4,0);
        piVar7 = param_5;
        puVar5 = &local_90;
        if (param_3 == 1) {
          puVar5 = &local_30;
        }
        FUN_10042105((void *)(*(int *)((int)this + 0xa4) + 0x520),*(int *)this,*param_5,puVar5,
                     param_1);
        goto LAB_1001d763;
      }
      FUN_10042b64(*(void **)(*(int *)((int)this + 0xa8) + 0x1620),*param_7,1,(int *)0x0,0,0);
    }
    uVar4 = (**(code **)(*(int *)*piVar7 + 8))((int *)*piVar7);
  }
  return uVar4 & 0xffffff00;
}

