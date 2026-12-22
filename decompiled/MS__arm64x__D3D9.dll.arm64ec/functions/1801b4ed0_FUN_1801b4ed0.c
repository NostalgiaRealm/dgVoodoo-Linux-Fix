/*
 * FUN_1801b4ed0 at 1801b4ed0
 * undefined FUN_1801b4ed0(void)
 * Address ranges: 1801b4ed0-1801b555f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801b4ed0(undefined8 param_1,uint *param_2,uint param_3,uint param_4,int param_5,int param_6
                 ,uint param_7)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_90 [2];
  int local_88;
  undefined4 local_80;
  undefined8 local_78;
  int local_44;
  
  uVar10 = (param_7 ^ 1) << 3;
  uVar3 = uVar10 | 7;
  bVar2 = *(byte *)((longlong)param_2 + 0x6d);
  uVar8 = 4;
  if ((*param_2 & 0xf) == 4) {
    uVar8 = 5;
  }
  param_2[(ulonglong)bVar2 + 0x22] = uVar8;
  uVar8 = bVar2 | 0x410700;
  local_44 = 2;
  iVar6 = 0;
  iVar7 = 0;
  bVar2 = *(char *)((longlong)param_2 + 5) != '\0' | (*(char *)((longlong)param_2 + 6) != '\0') << 1
  ;
  if ((param_6 == 0) || ((*param_2 >> 0xb & 1) != 0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((bVar2 != 0) ||
     (FUN_1801b2390(param_2,param_3,param_4), iVar5 = param_6, !bVar4 || param_5 != 2)) {
    iVar5 = FUN_18020bf88(param_2 + 4,4,1);
  }
  iVar1 = iVar5;
  if (iVar5 == param_6) {
    iVar1 = 0;
  }
  FUN_1801b4a48(param_1,param_2,0,iVar5,uVar3,param_3,uVar8);
  if (bVar2 == 0) {
    param_3 = 0;
    param_4 = 0;
  }
  if ((*param_2 >> 0xb & 1) != 0) {
    iVar6 = FUN_18020bf88(param_2 + 4,4,1);
    FUN_1801b4be0(param_1,param_2,iVar1,iVar6,1,0,iVar6);
  }
  if (*(char *)((longlong)param_2 + 5) != '\0') {
    if ((bVar2 == 1 && param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
      FUN_18020c028(param_2 + 4,param_3);
    }
    iVar7 = FUN_18020bf88(param_2 + 4,4,1);
    FUN_1801b4a48(param_1,param_2,1,iVar7,uVar3,param_3,uVar8);
    if ((*param_2 >> 0xb & 1) != 0) {
      if (iVar6 == 0) {
        iVar6 = FUN_18020bf88(param_2 + 4,4,1);
      }
      FUN_1801b4be0(param_1,param_2,iVar7,iVar6,2,0x55,0);
    }
    local_78 = 0;
    local_80 = 0xe4;
    uVar9 = uVar10 & 0xff | 7;
    local_90[0] = uVar9;
    local_88 = iVar1;
    FUN_18020d408(param_2 + 4,param_1,0x56,iVar1,local_90,0x20);
    local_78 = 0;
    local_80 = 0xe4;
    local_90[0] = uVar9;
    local_88 = iVar7;
    FUN_18020d408(param_2 + 4,param_1,0x56,iVar7,local_90,0x20);
    local_44 = 1;
    local_90[0] = local_90[0] & 0xffffff00;
    iVar5 = param_6;
    if ((bVar2 != 1 || !bVar4) || param_5 != 1) {
      iVar5 = iVar1;
    }
    FUN_1801b22b8(param_1,param_2,iVar5,uVar3,iVar7,iVar1,iVar7,param_4);
    if ((bVar2 == 1 && param_4 != 0) && ((param_4 & 0x3f00) == 0)) {
      FUN_18020c028(param_2 + 4,param_4);
    }
  }
  if (*(char *)((longlong)param_2 + 6) != '\0') {
    if ((bVar2 == 2 && param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
      FUN_18020c028(param_2 + 4,param_3);
    }
    if (iVar7 == 0) {
      iVar7 = FUN_18020bf88(param_2 + 4,4,1);
    }
    FUN_1801b4a48(param_1,param_2,2,iVar7,uVar3,param_3,uVar8);
    if ((*param_2 >> 0xb & 1) != 0) {
      if (iVar6 == 0) {
        iVar6 = FUN_18020bf88(param_2 + 4,4,1);
      }
      FUN_1801b4be0(param_1,param_2,iVar7,iVar6,4,0xaa,0);
    }
    if (*(char *)((longlong)param_2 + 5) == '\0') {
      local_78 = 0;
      local_80 = 0xe4;
      uVar10 = uVar10 & 0xff | 7;
      local_90[0] = uVar10;
      local_88 = iVar1;
      FUN_18020d408(param_2 + 4,param_1,0x56,iVar1,local_90,0x20);
      local_78 = 0;
      local_80 = 0xe4;
      local_90[0] = uVar10;
      local_88 = iVar7;
      FUN_18020d408(param_2 + 4,param_1,0x56,iVar7,local_90,0x20);
      local_44 = 1;
      local_90[0] = local_90[0] & 0xffffff00;
      iVar5 = param_6;
      if (!bVar4 || param_5 != 1) {
        iVar5 = iVar1;
      }
      FUN_1801b22b8(param_1,param_2,iVar1,0xf,iVar7,iVar1,iVar7,param_4);
      if ((param_4 != 0) && ((param_4 & 0x3f00) == 0)) {
        FUN_18020c028(param_2 + 4,param_4);
      }
    }
  }
  if ((*(char *)((longlong)param_2 + 5) != '\0') && (*(char *)((longlong)param_2 + 6) != '\0')) {
    if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
      FUN_18020c028(param_2 + 4,param_3);
    }
    iVar5 = FUN_18020bf88(param_2 + 4,4,1);
    FUN_1801b4a48(param_1,param_2,3,iVar5,uVar3,param_3,uVar8);
    if ((*param_2 >> 0xb & 1) != 0) {
      FUN_1801b4be0(param_1,param_2,iVar5,iVar6,8,0xff,0);
    }
    local_78 = 0;
    local_80 = 0xe4;
    local_90[0] = 0xf;
    local_88 = iVar7;
    FUN_18020d408(param_2 + 4,param_1,0x56,iVar7,local_90,0x20);
    local_78 = 0;
    local_80 = 0xe4;
    local_90[0] = 0xf;
    local_88 = iVar5;
    FUN_18020d408(param_2 + 4,param_1,0x56,iVar5,local_90,0x20);
    local_44 = 1;
    local_90[0] = local_90[0] & 0xffffff00;
    FUN_1801b22b8(param_1,param_2,iVar7,0xf,iVar5,iVar7,iVar5,param_4);
    FUN_18020c028(param_2 + 4,iVar5);
    local_90[0] = CONCAT31(local_90[0]._1_3_,0x55);
    iVar5 = param_6;
    if (!bVar4 || param_5 != 1) {
      iVar5 = iVar1;
    }
    FUN_1801b22b8(param_1,param_2,iVar1,0xf,iVar7,iVar1,iVar7,param_4);
    if ((param_4 != 0) && ((param_4 & 0x3f00) == 0)) {
      FUN_18020c028(param_2 + 4,param_4);
    }
  }
  if ((*param_2 >> 0xb & 1) != 0) {
    FUN_1801b2700(param_1,param_2,iVar6,0,param_4,iVar6);
  }
  if ((iVar5 != param_6) && (local_44 != param_5)) {
    iVar5 = param_6;
    if (param_6 == 0) {
      iVar5 = iVar1;
    }
    FUN_1801b2058(param_1,param_2,iVar5,uVar3,iVar1,local_44,param_5);
  }
  if (iVar1 != iVar5) {
    FUN_18020c028(param_2 + 4,iVar1);
  }
  FUN_18020c028(param_2 + 4,iVar7);
  FUN_18020c028(param_2 + 4,iVar6);
  return iVar5;
}

