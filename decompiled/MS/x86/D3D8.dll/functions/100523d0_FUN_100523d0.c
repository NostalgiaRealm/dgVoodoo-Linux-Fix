/*
 * FUN_100523d0 at 100523d0
 * undefined __thiscall FUN_100523d0(void * this, uint * param_1, int * param_2, int param_3, uint param_4, uint param_5)
 * Address ranges: 100523d0-1005264e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100523d0(void *this,uint *param_1,int *param_2,int param_3,uint param_4,uint param_5)

{
  byte bVar1;
  float fVar2;
  void *this_00;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_EDX;
  uint *puVar5;
  undefined4 extraout_EDX_00;
  float *pfVar6;
  float *pfVar7;
  uint *puVar8;
  float *pfVar9;
  float local_64 [8];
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
  pfVar6 = (float *)(param_3 + 4);
  param_3 = 0;
  local_c = this;
LAB_100523ef:
  while (local_18 = param_3,
        (int)pfVar6 - local_1c >> 2 == *(int *)(param_1[0x39] + 0xd4 + param_3 * 4)) {
    local_10 = 0;
    bVar1 = *(byte *)(param_3 + 0x114 + param_1[0x39]);
    uVar3 = bVar1 & 0xf0;
    if ((bVar1 & 0xf0) == 0) {
LAB_1005255a:
      pfVar6 = FUN_100507b0(this,param_1,param_2,pfVar6,0,param_4,param_5);
LAB_10052576:
      puVar8 = param_1 + 0x90;
      local_18 = *puVar8;
      local_14 = param_1 + 0x8c;
      puVar5 = param_1 + 0x8d;
    }
    else {
      if (uVar3 == 0x10) {
        uVar4 = bVar1 & 0xf;
        pfVar7 = pfVar6;
        pfVar9 = local_64;
        for (uVar3 = uVar4; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pfVar9 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar9 = pfVar9 + 1;
        }
        pfVar6 = (float *)FUN_100523a4((uint *)(pfVar6 + uVar4));
        pfVar6 = FUN_100507b0(local_c,param_1,param_2,pfVar6,0,param_4,param_5);
        local_34 = param_1[0x90];
        local_30 = param_1[0x91];
        FUN_10052297(local_30,extraout_EDX,(int *)param_1,param_2,(int *)&local_34,local_34,
                     param_1[0x8c],param_1[0x8d],'\0');
        FUN_100507b0(local_c,param_1,param_2,local_64,0,param_4,param_5);
        goto LAB_10052576;
      }
      if (uVar3 != 0x20) goto LAB_1005255a;
      fVar2 = pfVar6[1];
      local_10 = FUN_100a1397((int)param_1,4,'\x01');
      this_00 = local_c;
      pfVar6 = FUN_100507b0(local_c,param_1,param_2,pfVar6,local_10,param_4,param_5);
      pfVar6 = (float *)FUN_100523a4((uint *)pfVar6);
      pfVar6 = FUN_100507b0(this_00,param_1,param_2,pfVar6,0,param_4,param_5);
      local_20 = param_1 + 0x90;
      local_2c = *local_20;
      local_28 = param_1[0x91];
      local_24 = param_1 + 0x8d;
      local_14 = param_1 + 0x8c;
      FUN_10052297(local_24,local_14,(int *)param_1,param_2,(int *)&local_2c,*local_20,*local_14,
                   *local_24,'\0');
      FUN_1004fcfe((int)param_1,(uint)fVar2,0);
      if (local_10 == 0) goto LAB_10052576;
      local_18 = local_10;
      puVar5 = local_24;
      puVar8 = local_20;
    }
    uVar3 = local_10;
    local_3c = *puVar8;
    local_38 = puVar8[1];
    FUN_10052297(local_38,puVar5,(int *)param_1,param_2,(int *)&local_3c,local_18,*local_14,*puVar5,
                 local_10 != 0);
    FUN_100a1435((int)param_1,uVar3);
    this = local_c;
    param_3 = param_3 + 1;
  }
  uVar3 = (uint)*pfVar6 & 0xffff;
  if (uVar3 != 0) {
    if (uVar3 == 0x51) {
      pfVar6 = pfVar6 + 6;
      goto LAB_100523ef;
    }
    if (uVar3 != 0xfffd) {
      if (uVar3 != 0xfffe) {
        if (uVar3 == 0xffff) {
          return;
        }
        pfVar6 = FUN_100507b0(this,param_1,param_2,pfVar6,0,param_4,param_5);
        local_40 = param_1[0x91];
        local_44 = param_1[0x90];
        FUN_10052297(local_40,extraout_EDX_00,(int *)param_1,param_2,(int *)&local_44,local_44,
                     param_1[0x8c],param_1[0x8d],'\0');
        goto LAB_100523ef;
      }
      pfVar6 = pfVar6 + ((uint)*pfVar6 >> 0x10);
    }
  }
  pfVar6 = pfVar6 + 1;
  goto LAB_100523ef;
}

