/*
 * FUN_1007531d at 1007531d
 * uint __fastcall FUN_1007531d(int * param_1, uint * param_2, uint param_3, uint param_4, int param_5, uint param_6)
 * Address ranges: 1007531d-100757d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall
FUN_1007531d(int *param_1,uint *param_2,uint param_3,uint param_4,int param_5,uint param_6)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_28;
  uint local_18;
  uint local_10;
  
  local_28 = 2;
  param_2[*(byte *)((int)param_2 + 0x61) + 0x1f] = (((byte)*param_2 & 0xf) == 4) + 4;
  local_18 = 0;
  local_10 = 0;
  bVar3 = 0;
  if (*(char *)((int)param_2 + 6) != '\0') {
    bVar3 = 2;
  }
  bVar3 = bVar3 | *(char *)((int)param_2 + 5) != '\0';
  if ((param_6 == 0) || (bVar1 = true, (*param_2 & 0x800) != 0)) {
    bVar1 = false;
  }
  if (((bVar3 != 0) || (FUN_100737b3((int)param_2,param_3,param_4), !bVar1)) ||
     (uVar2 = param_6, param_5 != 2)) {
    uVar2 = FUN_100a1397((int)(param_2 + 3),4,'\x01');
  }
  uVar6 = 0;
  if (uVar2 != param_6) {
    uVar6 = uVar2;
  }
  FUN_100750a7(param_1,param_2,0);
  uVar5 = 0;
  if (bVar3 != 0) {
    uVar5 = param_3;
  }
  uVar4 = 0;
  if (bVar3 != 0) {
    uVar4 = param_4;
  }
  if ((*param_2 & 0x800) != 0) {
    local_18 = FUN_100a1397((int)(param_2 + 3),4,'\x01');
    FUN_100751ba(param_1,(int)param_2);
  }
  if (*(char *)((int)param_2 + 5) != '\0') {
    if (bVar3 == 1) {
      FUN_100737b3((int)param_2,uVar5,0);
    }
    local_10 = FUN_100a1397((int)(param_2 + 3),4,'\x01');
    FUN_100750a7(param_1,param_2,1);
    if ((*param_2 & 0x800) != 0) {
      if (local_18 == 0) {
        local_18 = FUN_100a1397((int)(param_2 + 3),4,'\x01');
      }
      FUN_100751ba(param_1,(int)param_2);
    }
    FUN_100a213e((int *)(param_2 + 3),param_1,0x56);
    FUN_100a213e((int *)(param_2 + 3),param_1,0x56);
    local_28 = 1;
    if (((bVar3 != 1) || (!bVar1)) || (uVar2 = param_6, param_5 != 1)) {
      uVar2 = uVar6;
    }
    FUN_10073756(param_1,(int)param_2);
    if (bVar3 == 1) {
      FUN_100737b3((int)param_2,0,uVar4);
    }
  }
  if (*(char *)((int)param_2 + 6) == '\0') {
LAB_10075646:
    if (*(char *)((int)param_2 + 5) == '\0') goto LAB_10075756;
  }
  else {
    if (bVar3 == 2) {
      FUN_100737b3((int)param_2,uVar5,0);
    }
    if (local_10 == 0) {
      local_10 = FUN_100a1397((int)(param_2 + 3),4,'\x01');
    }
    FUN_100750a7(param_1,param_2,2);
    if ((*param_2 & 0x800) != 0) {
      if (local_18 == 0) {
        local_18 = FUN_100a1397((int)(param_2 + 3),4,'\x01');
      }
      FUN_100751ba(param_1,(int)param_2);
    }
    if (*(char *)((int)param_2 + 5) == '\0') {
      FUN_100a213e((int *)(param_2 + 3),param_1,0x56);
      FUN_100a213e((int *)(param_2 + 3),param_1,0x56);
      local_28 = 1;
      if ((!bVar1) || (uVar2 = param_6, param_5 != 1)) {
        uVar2 = uVar6;
      }
      FUN_10073756(param_1,(int)param_2);
      FUN_100737b3((int)param_2,0,uVar4);
      goto LAB_10075646;
    }
  }
  if (*(char *)((int)param_2 + 6) != '\0') {
    FUN_100737b3((int)param_2,uVar5,0);
    uVar2 = FUN_100a1397((int)(param_2 + 3),4,'\x01');
    FUN_100750a7(param_1,param_2,3);
    if ((*param_2 & 0x800) != 0) {
      FUN_100751ba(param_1,(int)param_2);
    }
    FUN_100a213e((int *)(param_2 + 3),param_1,0x56);
    FUN_100a213e((int *)(param_2 + 3),param_1,0x56);
    local_28 = 1;
    FUN_10073756(param_1,(int)param_2);
    FUN_100a1435((int)(param_2 + 3),uVar2);
    if ((!bVar1) || (uVar2 = param_6, param_5 != 1)) {
      uVar2 = uVar6;
    }
    FUN_10073756(param_1,(int)param_2);
    FUN_100737b3((int)param_2,0,uVar4);
  }
LAB_10075756:
  if ((*param_2 & 0x800) != 0) {
    FUN_10073b45(param_1,param_2,local_18,0,uVar4,local_18);
  }
  if ((uVar2 != param_6) && (local_28 != param_5)) {
    uVar2 = uVar6;
    if (param_6 != 0) {
      uVar2 = param_6;
    }
    FUN_10073595(param_1,(int)param_2);
  }
  if (uVar6 != uVar2) {
    FUN_100a1435((int)(param_2 + 3),uVar6);
  }
  FUN_100a1435((int)(param_2 + 3),local_10);
  FUN_100a1435((int)(param_2 + 3),local_18);
  return uVar2;
}

