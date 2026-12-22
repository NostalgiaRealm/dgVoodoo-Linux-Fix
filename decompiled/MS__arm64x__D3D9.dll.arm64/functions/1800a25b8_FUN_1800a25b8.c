/*
 * FUN_1800a25b8 at 1800a25b8
 * undefined FUN_1800a25b8(void)
 * Address ranges: 1800a25b8-1800a26e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a25b8(longlong param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                  uint param_6,char param_7,char param_8,byte param_9)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int extraout_w1;
  uint extraout_w1_00;
  undefined4 uVar4;
  undefined4 extraout_s17;
  undefined4 extraout_s18;
  
  uVar4 = 0x3f800000;
  if (param_7 == '\0') {
    uVar4 = 0;
  }
  *(undefined4 *)(param_1 + 0x1ce98) = uVar4;
  uVar4 = 0x3f800000;
  if (param_8 == '\0') {
    uVar4 = 0;
  }
  *(undefined4 *)(param_1 + 0x1ce9c) = uVar4;
  *(uint *)(param_1 + 0x1ced4) = param_5 & 0xff;
  *(uint *)(param_1 + 0x1cf18) = param_6 & 0xff;
  *(uint *)(param_1 + 0x1cf10) = param_4;
  *(uint *)(param_1 + 0x1cf08) = param_3 & param_4;
  uVar3 = FUN_1800a1f00((int)param_1,param_2,0);
  lVar2 = (longlong)extraout_w1 * 0x2c;
  uVar1 = uVar3 & CONCAT31(CONCAT21(CONCAT11((&DAT_180243978)[lVar2],(&DAT_180243979)[lVar2]),
                                    (&DAT_18024397a)[lVar2]),(&DAT_18024397b)[lVar2]);
  if ((&DAT_18022a658)[extraout_w1] == '\0') {
    uVar1 = uVar1 & 0xff;
  }
  if ((&DAT_18022a318)[extraout_w1] == '\0') {
    uVar1 = uVar1 & 0xffffff00;
  }
  *(uint *)(param_1 + 0x1cf14) = uVar1;
  uVar3 = FUN_1800a1f00(uVar3,extraout_w1,0,param_3);
  *(uint *)(param_1 + 0x1cf0c) = uVar3 & uVar1;
  *(uint *)(param_1 + 0x1ced8) = (uint)param_9;
  *(undefined4 *)(param_1 + 0x1cee8) = 0;
  *(undefined8 *)(param_1 + 0x1cee0) = 0;
  uVar4 = extraout_s17;
  if ((&DAT_18022a318)[extraout_w1_00] == '\0') {
    uVar4 = extraout_s18;
  }
  *(undefined4 *)(param_1 + 0x1ceec) = uVar4;
  return;
}

