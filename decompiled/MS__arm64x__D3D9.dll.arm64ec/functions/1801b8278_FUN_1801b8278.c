/*
 * FUN_1801b8278 at 1801b8278
 * undefined FUN_1801b8278(void)
 * Address ranges: 1801b8278-1801b83ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b8278(longlong param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                  uint param_6,char param_7,char param_8,byte param_9)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int extraout_w1;
  uint extraout_w1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar4 = 0x3f800000;
  uVar6 = 0;
  uVar5 = 0x3f800000;
  if (param_7 == '\0') {
    uVar5 = 0;
  }
  *(undefined4 *)(param_1 + 0x1ce98) = uVar5;
  uVar5 = 0x3f800000;
  if (param_8 == '\0') {
    uVar5 = 0;
  }
  *(undefined4 *)(param_1 + 0x1ce9c) = uVar5;
  *(uint *)(param_1 + 0x1ced4) = param_5 & 0xff;
  *(uint *)(param_1 + 0x1cf18) = param_6 & 0xff;
  *(uint *)(param_1 + 0x1cf10) = param_4;
  *(uint *)(param_1 + 0x1cf08) = param_3 & param_4;
  uVar3 = FUN_1801b7998((int)param_1,param_2,0);
  lVar2 = (longlong)extraout_w1 * 0x2c;
  uVar1 = uVar3 & CONCAT31(CONCAT21(CONCAT11((&DAT_180241468)[lVar2],(&DAT_180241469)[lVar2]),
                                    (&DAT_18024146a)[lVar2]),(&DAT_18024146b)[lVar2]);
  if ((&DAT_180226dd8)[extraout_w1] == '\0') {
    uVar1 = uVar1 & 0xff;
  }
  if ((&DAT_180226aa8)[extraout_w1] == '\0') {
    uVar1 = uVar1 & 0xffffff00;
  }
  *(uint *)(param_1 + 0x1cf14) = uVar1;
  uVar3 = FUN_1801b7998(uVar3,extraout_w1,0,param_3);
  *(uint *)(param_1 + 0x1cf0c) = uVar3 & uVar1;
  *(uint *)(param_1 + 0x1ced8) = (uint)param_9;
  *(undefined4 *)(param_1 + 0x1cee8) = 0;
  *(undefined8 *)(param_1 + 0x1cee0) = 0;
  if ((&DAT_180226aa8)[extraout_w1_00] == '\0') {
    uVar6 = uVar4;
  }
  *(undefined4 *)(param_1 + 0x1ceec) = uVar6;
  return;
}

