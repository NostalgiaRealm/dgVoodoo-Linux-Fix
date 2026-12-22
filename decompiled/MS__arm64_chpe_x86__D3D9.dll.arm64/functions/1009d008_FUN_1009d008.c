/*
 * FUN_1009d008 at 1009d008
 * undefined FUN_1009d008(void)
 * Address ranges: 1009d008-1009d2df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_1009d008(undefined4 param_1,int param_2,undefined8 param_3,undefined1 param_4,undefined1 param_5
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
  undefined8 local_900;
  undefined8 uStack_8f8;
  undefined2 local_8f0;
  undefined8 local_8e0;
  undefined8 uStack_8d8;
  undefined2 local_8d0;
  uint local_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined8 uStack_8a0;
  undefined8 local_898;
  undefined4 local_890;
  undefined1 auStack_880 [8];
  undefined8 local_878;
  ulonglong local_868;
  undefined8 local_860;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined8 local_838;
  undefined1 local_81c;
  undefined1 auStack_81a [66];
  undefined8 local_7d8;
  undefined4 local_7d0;
  undefined8 local_7c0;
  undefined8 uStack_7b8;
  undefined4 local_7b0;
  undefined8 uStack_75c;
  undefined8 uStack_754;
  undefined2 local_74c;
  undefined8 uStack_74a;
  undefined8 uStack_742;
  undefined2 local_73a;
  undefined4 local_738;
  uint uStack_6e4;
  int iStack_6e0;
  undefined1 *local_6dc;
  undefined1 local_6cd;
  undefined1 local_6cc;
  undefined8 local_370;
  int local_364;
  undefined2 local_352;
  undefined1 local_350;
  undefined1 local_34f;
  
  local_8c0 = param_6;
  uVar9 = FUN_10156570(auStack_880,0,0x840);
  local_860 = 0;
  uStack_850 = 0;
  uStack_858 = 0;
  local_840 = 0;
  uStack_848 = 0;
  local_6cd = 0;
  local_868 = (ulonglong)param_9;
  local_838._0_6_ = CONCAT24(0x40,auStack_81a);
  local_838 = (ulonglong)(uint6)local_838;
  local_352 = 0;
  uStack_7b8 = 0x11080000210800;
  local_7c0 = 0x31080000410800;
  uStack_6e4 = *(uint *)(param_2 + 0x44) & 0x77fff;
  local_6dc = auStack_880;
  local_7b0 = 0x410802;
  local_7d8 = 0x41040000110400;
  local_7d0 = 0x20000d00;
  local_350 = 1;
  local_878 = param_3;
  local_81c = param_5;
  iStack_6e0 = param_2;
  local_370 = param_3;
  local_34f = param_4;
  FUN_1009c1e8(uVar9,auStack_880);
  local_8b8 = 0x43425844;
  uStack_8b0 = 0;
  local_898 = 0;
  local_8a8 = 0x100000000;
  uStack_8a0 = 0x300000000;
  local_890 = 0;
  bVar2 = false;
  FUN_10143a88(param_11,&local_8b8,0x2c);
  local_6cc = 1;
  uStack_8f8 = CONCAT35(uStack_8f8._5_3_,0x100000000);
  uStack_8f8 = CONCAT44(uStack_8f8._4_4_,0x800);
  uVar9 = FUN_10156250(0x800);
  local_900 = CONCAT44((int)uVar9,(int)uVar9);
  local_364 = FUN_1009f290(uVar9,&local_900,auStack_880);
  uVar4 = local_900;
  iVar3 = (int)local_900;
  if (local_364 != 0) {
    uStack_8d8 = CONCAT35(uStack_8d8._5_3_,0x100000800);
    uVar8 = FUN_10156250(0x800);
    local_8e0 = CONCAT44(uVar8,uVar8);
    uVar10 = FUN_1009cae8(param_1,&local_8e0,auStack_880);
    uVar6 = local_8e0;
    iVar5 = (int)local_8e0;
    if ((uVar10 & 1) != 0) {
      piVar1 = param_11 + 1;
      *(int *)(*param_11 + 0x20) = *piVar1 - *param_11;
      uVar10 = FUN_100a2ad0(uVar10,param_11,auStack_880,1);
      if ((uVar10 & 1) != 0) {
        *(int *)(*param_11 + 0x24) = *piVar1 - *param_11;
        FUN_10143a88(param_11,uVar4 & 0xffffffff,local_900._4_4_ - iVar3);
        *(int *)(*param_11 + 0x28) = *piVar1 - *param_11;
        FUN_10143a88(param_11,uVar6 & 0xffffffff,local_8e0._4_4_ - iVar5);
        FUN_10143c38(param_11);
        if (param_13 != (undefined8 *)0x0) {
          param_13[1] = uStack_858;
          *param_13 = local_860;
          param_13[3] = uStack_848;
          param_13[2] = uStack_850;
          param_13[4] = local_840;
        }
        bVar2 = true;
      }
    }
    FUN_10156270(uVar6 & 0xffffffff);
  }
  FUN_10156270(uVar4 & 0xffffffff);
  uVar7 = 0;
  if (bVar2) {
    local_860 = 0;
    uStack_850 = 0;
    uStack_858 = 0;
    local_840 = 0;
    uStack_848 = 0;
    local_838._0_6_ = CONCAT24(0x40,auStack_81a);
    local_838 = (ulonglong)(uint6)local_838;
    local_868 = (ulonglong)local_8c0;
    uStack_8d8 = uStack_754;
    local_8e0 = uStack_75c;
    local_81c = 0;
    local_8d0 = local_74c;
    uStack_8f8 = uStack_742;
    local_900 = uStack_74a;
    local_8f0 = local_73a;
    uVar7 = FUN_1009cc98(param_1,auStack_880,param_7,&local_900,&local_8e0,local_738,param_8);
  }
  return uVar7;
}

