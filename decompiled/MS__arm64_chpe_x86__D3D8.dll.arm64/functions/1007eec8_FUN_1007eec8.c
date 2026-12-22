/*
 * FUN_1007eec8 at 1007eec8
 * undefined FUN_1007eec8(void)
 * Address ranges: 1007eec8-1007f193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_1007eec8(undefined4 param_1,int param_2,undefined8 param_3,undefined1 param_4,undefined1 param_5
            ,uint param_6,undefined4 param_7,undefined4 param_8,uint param_9,undefined4 param_10,
            int *param_11,undefined4 param_12,undefined8 *param_13)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined2 local_860;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined2 local_840;
  uint local_830;
  undefined8 local_828;
  undefined8 uStack_820;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined8 local_808;
  undefined4 local_800;
  undefined1 auStack_7f0 [8];
  undefined8 local_7e8;
  ulonglong local_7d8;
  undefined8 local_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 local_7b0;
  undefined8 local_7a8;
  undefined1 local_78c;
  undefined1 auStack_78a [66];
  undefined8 local_748;
  undefined4 local_740;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined4 local_720;
  undefined8 uStack_6cc;
  undefined8 uStack_6c4;
  undefined2 local_6bc;
  undefined8 uStack_6ba;
  undefined8 uStack_6b2;
  undefined2 local_6aa;
  undefined4 local_6a8;
  uint uStack_658;
  int iStack_654;
  undefined1 *local_650;
  undefined1 local_641;
  undefined1 local_640;
  undefined8 local_370;
  int local_364;
  undefined2 local_352;
  undefined1 local_350;
  undefined1 local_34f;
  
  local_830 = param_6;
  uVar9 = FUN_1011ec60(auStack_7f0,0,0x7b0);
  local_7d0 = 0;
  uStack_7c0 = 0;
  uStack_7c8 = 0;
  local_7b0 = 0;
  uStack_7b8 = 0;
  local_641 = 0;
  local_7d8 = (ulonglong)param_9;
  local_7a8._0_6_ = CONCAT24(0x40,auStack_78a);
  local_7a8 = (ulonglong)(uint6)local_7a8;
  local_352 = 0;
  local_350 = 1;
  uStack_728 = 0x11080000210800;
  local_730 = 0x31080000410800;
  uStack_658 = *(uint *)(param_2 + 0x44) & 0x77fff;
  local_650 = auStack_7f0;
  local_720 = 0x410802;
  local_748 = 0x41040000110400;
  local_740 = 0x20000d00;
  local_7e8 = param_3;
  local_78c = param_5;
  iStack_654 = param_2;
  local_370 = param_3;
  local_34f = param_4;
  FUN_1007e0e0(uVar9,auStack_7f0);
  local_808 = 0;
  local_828 = 0x43425844;
  uStack_820 = 0;
  local_800 = 0;
  local_818 = 0x100000000;
  uStack_810 = 0x300000000;
  bVar2 = false;
  FUN_1010baf8(param_11,&local_828,0x2c);
  local_640 = 1;
  uStack_868 = CONCAT35(uStack_868._5_3_,0x100000000);
  uStack_868 = CONCAT44(uStack_868._4_4_,0x800);
  uVar9 = FUN_1011e290(0x800);
  local_870 = CONCAT44((int)uVar9,(int)uVar9);
  local_364 = FUN_10080528(uVar9,&local_870,auStack_7f0);
  uVar4 = local_870;
  iVar3 = (int)local_870;
  if (local_364 != 0) {
    uStack_848 = CONCAT35(uStack_848._5_3_,0x100000800);
    uVar8 = FUN_1011e290(0x800);
    local_850 = CONCAT44(uVar8,uVar8);
    uVar10 = FUN_1007e9c0(param_1,&local_850,auStack_7f0);
    uVar6 = local_850;
    iVar5 = (int)local_850;
    if ((uVar10 & 1) != 0) {
      piVar1 = param_11 + 1;
      *(int *)(*param_11 + 0x20) = *piVar1 - *param_11;
      uVar10 = FUN_10081410(uVar10,param_11,auStack_7f0);
      if ((uVar10 & 1) != 0) {
        *(int *)(*param_11 + 0x24) = *piVar1 - *param_11;
        FUN_1010baf8(param_11,uVar4 & 0xffffffff,local_870._4_4_ - iVar3);
        *(int *)(*param_11 + 0x28) = *piVar1 - *param_11;
        FUN_1010baf8(param_11,uVar6 & 0xffffffff,local_850._4_4_ - iVar5);
        FUN_1010bca8(param_11);
        if (param_13 != (undefined8 *)0x0) {
          param_13[1] = uStack_7c8;
          *param_13 = local_7d0;
          param_13[3] = uStack_7b8;
          param_13[2] = uStack_7c0;
          param_13[4] = local_7b0;
        }
        bVar2 = true;
      }
    }
    FUN_1011e2b0(uVar6 & 0xffffffff);
  }
  FUN_1011e2b0(uVar4 & 0xffffffff);
  uVar7 = 0;
  if (bVar2) {
    local_7d0 = 0;
    uStack_7c0 = 0;
    uStack_7c8 = 0;
    local_7b0 = 0;
    uStack_7b8 = 0;
    local_7a8._0_6_ = CONCAT24(0x40,auStack_78a);
    local_7a8 = (ulonglong)(uint6)local_7a8;
    local_7d8 = (ulonglong)local_830;
    uStack_848 = uStack_6c4;
    local_850 = uStack_6cc;
    local_78c = 0;
    local_840 = local_6bc;
    uStack_868 = uStack_6b2;
    local_870 = uStack_6ba;
    local_860 = local_6aa;
    uVar7 = FUN_1007eb70(0,auStack_7f0,param_7,&local_870,&local_850,local_6a8,param_8);
  }
  return uVar7;
}

