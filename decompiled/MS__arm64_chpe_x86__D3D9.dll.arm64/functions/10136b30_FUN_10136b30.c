/*
 * FUN_10136b30 at 10136b30
 * undefined FUN_10136b30(void)
 * Address ranges: 10136b30-10136f17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_10136b30(int param_1,undefined4 param_2,ulonglong param_3,undefined4 param_4,int *param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int local_130;
  int local_120 [2];
  longlong local_118;
  undefined4 uStack_110;
  int iStack_10c;
  int local_108;
  int iStack_104;
  ulonglong uStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  int iStack_ec;
  int local_e8;
  int iStack_e4;
  undefined1 auStack_e0 [4];
  int local_dc;
  longlong local_d8;
  longlong lStack_d0;
  undefined4 local_c8;
  uint local_c4;
  undefined4 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 local_b0 [2];
  undefined4 local_a0;
  undefined4 uStack_9c;
  ulonglong local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  int local_60 [8];
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  param_3 = param_3 & 0xffffffff;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar3 = (*extraout_w11)(param_2,local_60,auStack_b8);
  if (iVar3 < 0) {
    return 0;
  }
  (*pcVar1)();
  iVar3 = (*extraout_w11_00)(param_2,&local_a0);
  if ((local_60[0] == 4) && (1 < *(int *)(iVar3 + 0x20) - 0x2cU)) {
    local_b0[0] = 0;
    (*pcVar1)();
    iVar3 = (*extraout_w11_01)(param_2,param_3,local_b0,0);
    if (-1 < iVar3) {
      bVar2 = FUN_1013f208(*(undefined4 *)(param_1 + 0x8e4),param_2,0);
      if ((bVar2 & 1) != 0) {
        (*pcVar1)();
        (*extraout_w11_02)(param_2,param_3,param_5,param_6,param_7,param_8);
      }
      (*pcVar1)();
      (*extraout_w11_03)(param_2,param_3,0);
      if ((bVar2 & 1) != 0) {
        return bVar2;
      }
    }
    FUN_10136748(param_1,auStack_e0,param_2,param_4,param_5,param_6,param_7,param_8,0);
    local_130 = local_dc;
    if (local_dc == 0) {
      return 0;
    }
    FUN_1013ebe8(*(undefined4 *)(param_1 + 0x8e4),local_dc,0,1,*(int *)(param_1 + 0x8e0),param_1,
                 0x800,*(undefined8 *)(param_1 + 0x938));
    FUN_10132788(param_1,param_2,param_3,0,0x400);
    FUN_1013d740(param_4,local_c8,local_d8,lStack_d0,
                 *(undefined4 *)(*(int *)(param_1 + 0x8e0) + 0xc),*(undefined8 *)(param_1 + 0x938));
  }
  else {
    FUN_10136748(param_1,auStack_e0,param_2,param_4,param_5,param_6,param_7,param_8,0);
    local_130 = local_dc;
    if (local_dc == 0) {
      return 0;
    }
    FUN_1013ebe8(*(undefined4 *)(param_1 + 0x8e4),local_dc,0,1,*(int *)(param_1 + 0x8e0),param_1,
                 0x800,*(undefined8 *)(param_1 + 0x938));
    FUN_10132788(param_1,param_2,param_3,0,0x400);
    FUN_1013d740(param_4,local_c8,local_d8,lStack_d0,
                 *(undefined4 *)(*(int *)(param_1 + 0x8e0) + 0xc),*(undefined8 *)(param_1 + 0x938));
  }
  uStack_9c = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_120[0] = local_130;
  local_120[1] = 1;
  local_118 = local_d8 - lStack_d0;
  local_80 = 0;
  local_f8 = 0;
  iStack_ec = param_5[3] - *param_5;
  local_f0 = 0;
  _uStack_110 = CONCAT44(iStack_ec,uStack_c0);
  uStack_100 = (ulonglong)local_c4;
  local_e8 = param_5[4] - param_5[1];
  iStack_e4 = param_5[5] - param_5[2];
  _local_108 = CONCAT44(iStack_e4,local_e8);
  local_a0 = param_2;
  local_98 = param_3;
  FUN_10131620(param_1);
  FUN_10131708(param_1);
  uVar4 = (*pcVar1)();
  (*extraout_w11_04)(uVar4,&local_a0,*param_5,param_5[1],param_5[2],local_120,&local_f8);
  FUN_101316a0(param_1);
  return 1;
}

