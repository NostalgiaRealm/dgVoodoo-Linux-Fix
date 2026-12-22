/*
 * FUN_100615fc at 100615fc
 * undefined __thiscall FUN_100615fc(void * this, uint * param_1, int * param_2, int param_3, undefined4 param_4, uint param_5)
 * Address ranges: 100615fc-1006187a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100615fc(void *this,uint *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  void *this_00;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_EDX;
  uint *puVar4;
  undefined4 extraout_EDX_00;
  uint *puVar5;
  uint *puVar6;
  uint local_64 [8];
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint *local_24;
  uint *local_20;
  int local_1c;
  uint local_18;
  uint *local_14;
  uint local_10;
  void *local_c;
  
  local_1c = param_3;
  puVar5 = (uint *)(param_3 + 4);
  param_3 = 0;
  local_c = this;
LAB_1006161b:
  while (local_18 = param_3,
        (int)puVar5 - local_1c >> 2 == *(int *)(param_1[0x3d] + 0x121c + param_3 * 4)) {
    local_10 = 0;
    bVar1 = *(byte *)(param_3 + 0x125c + param_1[0x3d]);
    uVar2 = bVar1 & 0xf0;
    if ((bVar1 & 0xf0) == 0) {
LAB_10061786:
      puVar5 = FUN_1005f9d4(this,param_1,param_2,puVar5,0,param_4,param_5);
LAB_100617a2:
      puVar6 = param_1 + 0xcc;
      local_18 = *puVar6;
      local_14 = param_1 + 200;
      puVar4 = param_1 + 0xc9;
    }
    else {
      if (uVar2 == 0x10) {
        uVar3 = bVar1 & 0xf;
        puVar4 = puVar5;
        puVar6 = local_64;
        for (uVar2 = uVar3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar5 = FUN_100615d0(puVar5 + uVar3);
        puVar5 = FUN_1005f9d4(local_c,param_1,param_2,puVar5,0,param_4,param_5);
        local_34 = param_1[0xcc];
        local_30 = param_1[0xcd];
        FUN_100614c3(local_30,extraout_EDX,(int *)param_1,param_2,(int *)&local_34,local_34,
                     param_1[200],param_1[0xc9],'\0');
        FUN_1005f9d4(local_c,param_1,param_2,local_64,0,param_4,param_5);
        goto LAB_100617a2;
      }
      if (uVar2 != 0x20) goto LAB_10061786;
      uVar2 = puVar5[1];
      local_10 = FUN_100c3a43((int)param_1,4,'\x01');
      this_00 = local_c;
      puVar5 = FUN_1005f9d4(local_c,param_1,param_2,puVar5,local_10,param_4,param_5);
      puVar5 = FUN_100615d0(puVar5);
      puVar5 = FUN_1005f9d4(this_00,param_1,param_2,puVar5,0,param_4,param_5);
      local_20 = param_1 + 0xcc;
      local_2c = *local_20;
      local_28 = param_1[0xcd];
      local_24 = param_1 + 0xc9;
      local_14 = param_1 + 200;
      FUN_100614c3(local_24,local_14,(int *)param_1,param_2,(int *)&local_2c,*local_20,*local_14,
                   *local_24,'\0');
      FUN_1005eeca((int)param_1,uVar2,0);
      if (local_10 == 0) goto LAB_100617a2;
      local_18 = local_10;
      puVar4 = local_24;
      puVar6 = local_20;
    }
    uVar2 = local_10;
    local_3c = *puVar6;
    local_38 = puVar6[1];
    FUN_100614c3(local_38,puVar4,(int *)param_1,param_2,(int *)&local_3c,local_18,*local_14,*puVar4,
                 local_10 != 0);
    FUN_100c3ae1((int)param_1,uVar2);
    this = local_c;
    param_3 = param_3 + 1;
  }
  uVar2 = *puVar5 & 0xffff;
  if (uVar2 != 0) {
    if (uVar2 == 0x51) {
      puVar5 = puVar5 + 6;
      goto LAB_1006161b;
    }
    if (uVar2 != 0xfffd) {
      if (uVar2 != 0xfffe) {
        if (uVar2 == 0xffff) {
          return;
        }
        puVar5 = FUN_1005f9d4(this,param_1,param_2,puVar5,0,param_4,param_5);
        local_40 = param_1[0xcd];
        local_44 = param_1[0xcc];
        FUN_100614c3(local_40,extraout_EDX_00,(int *)param_1,param_2,(int *)&local_44,local_44,
                     param_1[200],param_1[0xc9],'\0');
        goto LAB_1006161b;
      }
      puVar5 = puVar5 + (*puVar5 >> 0x10);
    }
  }
  puVar5 = puVar5 + 1;
  goto LAB_1006161b;
}

