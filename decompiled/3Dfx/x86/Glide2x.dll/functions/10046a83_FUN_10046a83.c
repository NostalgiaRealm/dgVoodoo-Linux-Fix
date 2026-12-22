/*
 * FUN_10046a83 at 10046a83
 * undefined __thiscall FUN_10046a83(void * this, int param_1, int * param_2, undefined4 param_3, undefined4 param_4, float param_5, float param_6, float param_7, float param_8, float param_9, float param_10)
 * Address ranges: 10046a83-10046d94
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10046a83(void *this,int param_1,int *param_2,undefined4 param_3,undefined4 param_4,float param_5
            ,float param_6,float param_7,float param_8,float param_9,float param_10)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  float *local_68 [2];
  int local_60 [2];
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_40 [8];
  int iStack_38;
  int iStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar6 = param_1 * 0x1700;
  piVar1 = (int *)(*(int *)(iVar6 + 0x1a04 + (int)this) + 0x634);
  *piVar1 = *piVar1 + 1;
  iVar2 = *(int *)(iVar6 + 0x1a04 + (int)this);
  uVar4 = *(undefined4 *)(iVar2 + 0x938);
  uVar3 = *(undefined4 *)(iVar2 + 0x93c);
  *(undefined4 *)(iVar6 + 0x754 + (int)this) = uVar3;
  *(undefined4 *)(iVar6 + 0x750 + (int)this) = uVar4;
  FUN_100394be((void *)(*(int *)(iVar6 + 0x6c8 + (int)this) + 0x38),(int *)local_68,2,
               *(int *)(*(int *)(iVar6 + 0x1a00 + (int)this) + 0xc),uVar4,uVar3);
  if (local_60[0] != 0) {
    *(void **)(*(int *)(iVar6 + 0x1a04 + (int)this) + 0x948) = this;
    (**(code **)(*param_2 + 0x28))(param_2,local_40);
    *(undefined4 *)(iVar6 + 0x708 + (int)this) = 1;
    *(undefined4 *)(iVar6 + 0x70c + (int)this) = param_4;
    *(undefined4 *)(iVar6 + 0x730 + (int)this) = uStack_24;
    *(undefined4 *)(iVar6 + 0x734 + (int)this) = uStack_20;
    uVar4 = FUN_100179e2((void *)(iVar6 + 0x1d00 + (int)this),(int *)&DAT_10052ce0);
    *(undefined4 *)(iVar6 + 0x6ec + (int)this) = uVar4;
    uVar4 = FUN_10017a91((void *)(iVar6 + 0x1cf0 + (int)this),(int *)&DAT_10052c7c);
    *(undefined4 *)(iVar6 + 0x6f8 + (int)this) = uVar4;
    uVar4 = FUN_100178d0((void *)(iVar6 + 0x1d20 + (int)this),(uint *)&DAT_10052cb0);
    *(undefined4 *)(iVar6 + 0x6f4 + (int)this) = uVar4;
    FUN_10039508(*(int *)(iVar6 + 0x6c8 + (int)this) + 0x38);
    FUN_1003d9be(*(void **)(iVar6 + 0x1a04 + (int)this),(uint)param_2,0,0,4);
    puVar7 = (uint *)(iVar6 + 0x6d0 + (int)this);
    FUN_1003d994(*(void **)(iVar6 + 0x1a04 + (int)this),*puVar7);
    FUN_1003de3a(*(int *)(iVar6 + 0x1a04 + (int)this),*puVar7);
    FUN_1003deff(*(int *)(iVar6 + 0x1a04 + (int)this),5);
    FUN_1003e26a(*(int *)(iVar6 + 0x1a04 + (int)this),0,1,(int)&stack0xffffff70);
    *(undefined4 *)(iVar6 + 0x6d8 + (int)this) = *(undefined4 *)(iVar6 + 0x1854 + (int)this);
    *(undefined4 *)(iVar6 + 0x6d4 + (int)this) = *(undefined4 *)(iVar6 + 0x1860 + (int)this);
    *(undefined4 *)(iVar6 + 0x6fc + (int)this) = *(undefined4 *)(iVar6 + 0x1868 + (int)this);
    uVar5 = FUN_10038752((void *)(iVar6 + 0x1d40 + (int)this),puVar7);
    FUN_1003dec4(*(int *)(iVar6 + 0x1a04 + (int)this),uVar5);
    FUN_1003d994(*(void **)(iVar6 + 0x1a04 + (int)this),uVar5);
    FUN_1003e505(*(int *)(iVar6 + 0x1a04 + (int)this),1,&param_3,0,(int *)0x0);
    local_60[0] = 0;
    local_60[1] = 0;
    uStack_50 = 0;
    uStack_4c = 0x3f800000;
    uStack_80 = 0;
    uStack_7c = 0;
    iStack_78 = iStack_38;
    iStack_74 = iStack_30;
    fStack_58 = (float)((double)iStack_38 + (double)(&DAT_10055130)[-(iStack_38 >> 0x1f)]);
    fStack_54 = (float)((double)iStack_30 + (double)(&DAT_10055130)[-(iStack_30 >> 0x1f)]);
    FUN_1003e721(*(uint *)(iVar6 + 0x1a04 + (int)this),1,(int)local_60);
    FUN_1003e696(*(int *)(iVar6 + 0x1a04 + (int)this),1,(int)&uStack_80);
    FUN_10043e4c(local_68[0],iStack_38,iStack_30,param_5,param_6,param_7,param_8,param_9,param_10);
    FUN_1003e951(*(int *)(iVar6 + 0x1a04 + (int)this),10,1,0,0);
    FUN_1003d93f((void *)(*(int *)(iVar6 + 0x1a04 + (int)this) + 4),'\0');
  }
  return;
}

