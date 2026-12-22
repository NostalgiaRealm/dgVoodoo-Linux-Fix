/*
 * FUN_1002dbf8 at 1002dbf8
 * uint __thiscall FUN_1002dbf8(void * this, void * param_1, RECT * param_2, int param_3, int param_4, uint * param_5)
 * Address ranges: 1002dbf8-1002dec1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_1002dbf8(void *this,void *param_1,RECT *param_2,int param_3,int param_4,uint *param_5)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  RECT local_54;
  RECT local_44;
  int local_34;
  void *local_30;
  uint *local_2c;
  uint *local_28;
  int *local_24;
  int *local_20;
  uint local_1c;
  int *local_18;
  int local_14;
  uint local_10;
  byte local_9;
  
  local_18 = (int *)((int)this + 4);
  local_20 = (int *)((int)this + 0x15c);
  local_10 = CONCAT31(local_10._1_3_,1);
  puVar1 = param_5 + 5;
  local_28 = puVar1;
  if (param_5[4] == 0) {
    local_44.right = *local_20;
    local_44.bottom = *(int *)((int)this + 0x158);
    local_44.left = 0;
    local_44.top = 0;
    local_30 = this;
    BVar4 = EqualRect(&local_44,param_2);
    FUN_1000651f((void *)*local_18);
    uVar5 = FUN_1003240c(local_30,2,
                         CONCAT31((int3)((uint)-(BVar4 + -1) >> 8),-(BVar4 + -1 != 0)) + 1,
                         (int *)(param_5 + 4),(int *)puVar1,'\0');
    local_10 = uVar5 >> 0x1f ^ 1;
    if ((char)local_10 == '\0') {
      return local_10;
    }
  }
  local_34 = *local_18;
  local_9 = *(byte *)(local_34 + 0x1e);
  local_14 = param_2->right - param_2->left;
  local_30 = (void *)(param_2->bottom - param_2->top);
  local_18 = (int *)(*puVar1 * param_2->top + (uint)local_9 * param_2->left + param_5[4]);
  local_1c = param_5[6];
  local_24 = (int *)((int)param_1 + 0x15c);
  if (local_1c == 0) {
    local_54.right = *local_24;
    local_54.bottom = *(LONG *)((int)param_1 + 0x158);
    local_44.left = param_3;
    local_44.right = param_3 + local_14;
    local_44.bottom = (int)local_30 + param_4;
    local_44.top = param_4;
    local_54.left = local_1c;
    local_54.top = local_1c;
    BVar4 = EqualRect(&local_54,&local_44);
    FUN_1000651f(*(void **)((int)param_1 + 4));
    local_2c = param_5 + 7;
    uVar5 = FUN_1003240c(param_1,1,CONCAT31((int3)((uint)-(BVar4 + -1) >> 8),-(BVar4 + -1 != 0)) + 1
                         ,(int *)(param_5 + 6),(int *)local_2c,'\0');
    local_10 = uVar5 >> 0x1f ^ 1;
    if ((char)local_10 == '\0') {
      return local_10;
    }
    local_1c = param_5[6];
    local_9 = *(byte *)(local_34 + 0x1e);
  }
  else {
    local_2c = param_5 + 7;
  }
  cVar2 = *(char *)((int)param_5 + 5);
  uVar5 = param_5[7];
  if (cVar2 != '\0') {
    param_4 = param_4 + -1;
    uVar5 = -uVar5;
  }
  uVar6 = (uint)local_9;
  puVar7 = (undefined4 *)(param_5[7] * param_4 + uVar6 * param_3 + local_1c);
  uVar3 = param_5[3];
  local_9 = cVar2;
  if (uVar3 == 0) {
    if ((((local_14 == *local_20) && (local_14 == *local_24)) && (uVar6 * local_14 - *local_28 == 0)
        ) && ((uint)*(byte *)(*(int *)((int)param_1 + 4) + 0x1e) * local_14 - *local_2c == 0)) {
      FUN_10061af0(local_18,puVar7,*local_28 * (int)local_30);
      return local_10;
    }
  }
  else {
    if (uVar3 != 1) {
      if (uVar3 != 2) {
        return local_10;
      }
      if (uVar6 == 1) {
        FUN_1002d585(&param_2->left,0,0,param_5,(int)puVar7,uVar5,(int)local_18);
        return local_10;
      }
      if (uVar6 == 2) {
        FUN_1002d7c3(&param_2->left,0,0,param_5,(int)puVar7,uVar5,(int)local_18);
        return local_10;
      }
      if (uVar6 != 4) {
        return local_10;
      }
      FUN_1002d9eb(&param_2->left,0,0,param_5,(int)puVar7,uVar5,(int)local_18);
      return local_10;
    }
    if ((cVar2 == '\0') || ((char)param_5[1] != '\0')) {
      if (uVar6 == 1) {
        FUN_1002d294(&param_2->left,0,0,(int)param_5,(int)puVar7,uVar5,(int)local_18);
        return local_10;
      }
      if (uVar6 != 2) {
        if (uVar6 != 4) {
          return local_10;
        }
        FUN_1002d49e(&param_2->left,0,0,(int)param_5,(int)puVar7,uVar5,(int)local_18);
        return local_10;
      }
      FUN_1002d3ae(&param_2->left,0,0,(int)param_5,(int)puVar7,uVar5,(int)local_18);
      return local_10;
    }
  }
  FUN_1002d20c((int)param_2,(int)param_5,puVar7,uVar5,local_18,uVar6 * local_14);
  return local_10;
}

