/*
 * FUN_100b8ea8 at 100b8ea8
 * undefined FUN_100b8ea8(void)
 * Address ranges: 100b8ea8-100b9183
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100b8ea8(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,undefined8 param_5,
                int param_6,int param_7,byte param_8,byte param_9)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  int local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
  uint local_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  uint local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  uint local_60;
  int iStack_5c;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  
  local_60 = (uint)param_8;
  iVar1 = param_2 + 0xc;
  uVar11 = param_9 ^ 1;
  uVar5 = uVar11 << 3;
  uVar9 = *(byte *)(param_2 + 0x5c) | 0x410700;
  *(undefined4 *)(param_2 + (uint)*(byte *)(param_2 + 0x5c) * 4 + 0x7c) = 5;
  local_54 = *(byte *)(param_2 + 0x5d) | 0x410700;
  *(undefined4 *)(param_2 + (uint)*(byte *)(param_2 + 0x5d) * 4 + 0x7c) = 5;
  iStack_5c = param_2;
  local_58 = param_6;
  local_50 = uVar9;
  local_4c = param_3;
  local_48 = param_4;
  iVar7 = FUN_1010a3b8(iVar1,4,1);
  uVar8 = FUN_1010a3b8(iVar1,uVar11 + 3,0);
  local_80 = 0;
  puVar2 = (undefined4 *)(param_2 + 0x54);
  uStack_84 = 0xe4;
  local_90 = 0xe4;
  uStack_8c = 0;
  local_94 = *puVar2;
  param_3 = param_3 | 0x10000000;
  uVar11 = uVar5 & 0xff | 7;
  local_98 = 0;
  local_a8 = 0xa7;
  local_b0 = iVar1;
  uStack_ac = param_1;
  uStack_a4 = iVar7;
  local_a0 = uVar11;
  uStack_9c = param_3;
  local_88 = uVar9;
  FUN_1010b750(&local_b0,0x34);
  local_80 = 0;
  local_98 = 1;
  if (local_60 == 1) {
    local_98 = 2;
  }
  local_88 = local_54;
  uStack_84 = 0xe4;
  local_90 = 0xe4;
  uStack_8c = 0;
  local_94 = *puVar2;
  local_a8 = 0xa7;
  local_b0 = iVar1;
  uStack_ac = param_1;
  uStack_a4 = uVar8;
  local_a0 = uVar11;
  uStack_9c = param_3;
  FUN_1010b750(&local_b0,0x34);
  local_90 = 0x1e4;
  uStack_8c = 0;
  local_98 = 0x1e4;
  uVar11 = uVar5 & 0xff | 7;
  local_a8 = 0;
  local_b0 = iVar1;
  uStack_ac = param_1;
  uStack_a4 = uVar8;
  local_a0 = uVar11;
  uStack_9c = iVar7;
  local_94 = uVar8;
  FUN_1010b750(&local_b0,0x28);
  local_80 = 0;
  local_98 = 1;
  if (local_60 != 1) {
    local_98 = 2;
  }
  local_88 = local_50;
  uStack_84 = 0xe4;
  local_90 = 0xe4;
  uStack_8c = 0;
  local_94 = *puVar2;
  local_a8 = 0xa7;
  local_b0 = iVar1;
  uStack_ac = param_1;
  uStack_a4 = iVar7;
  local_a0 = uVar11;
  uStack_9c = param_3;
  FUN_1010b750(&local_b0,0x34);
  uVar9 = local_4c;
  local_90 = 0xe4;
  uStack_8c = 0;
  local_80 = 0;
  local_88 = local_54;
  uStack_84 = 0xe4;
  local_94 = *puVar2;
  local_98 = 3;
  local_a8 = 0xa7;
  uStack_a4 = local_4c;
  local_b0 = iVar1;
  uStack_ac = param_1;
  local_a0 = uVar11;
  uStack_9c = param_3;
  FUN_1010b750(&local_b0,0x34);
  local_90 = 0x1e4;
  uStack_8c = 0;
  local_98 = 0x1e4;
  local_94 = uVar9;
  local_a8 = 0;
  local_b0 = iVar1;
  uStack_ac = param_1;
  uStack_a4 = iVar7;
  local_a0 = uVar11;
  uStack_9c = iVar7;
  FUN_1010b750(&local_b0,0x28);
  iVar6 = iStack_5c;
  iVar3 = param_7;
  if (param_7 == 0 || local_58 != 1) {
    iVar3 = iVar7;
  }
  uVar10 = 0x55;
  if (local_60 != 2) {
    uVar10 = 0;
  }
  local_b0 = CONCAT31(local_b0._1_3_,uVar10);
  FUN_100b7918(param_1,iStack_5c,iVar3,(byte)uVar5 | 7,iVar7,uVar8,iVar7,local_48);
  if (local_58 != 3 && iVar3 == iVar7) {
    iVar4 = param_7;
    if (param_7 == 0) {
      iVar4 = iVar7;
    }
    FUN_100b7700(param_1,iVar6,iVar4,uVar5 & 0xff | 7,iVar7,1,local_58);
  }
  FUN_1010a478(iVar1,uVar8);
  if (iVar3 == param_7) {
    FUN_1010a478(iVar1,iVar7);
    iVar7 = param_7;
  }
  return iVar7;
}

