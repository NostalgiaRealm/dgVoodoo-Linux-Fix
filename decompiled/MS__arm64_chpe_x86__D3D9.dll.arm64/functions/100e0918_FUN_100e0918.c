/*
 * FUN_100e0918 at 100e0918
 * undefined FUN_100e0918(void)
 * Address ranges: 100e0918-100e0a8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e0918(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6
                 ,char param_7,char param_8,byte param_9)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int extraout_w1;
  undefined4 uVar5;
  undefined4 extraout_s17;
  undefined4 extraout_s18;
  
  uVar5 = 0x3f800000;
  if (param_7 == '\0') {
    uVar5 = 0;
  }
  *(undefined4 *)(param_1 + 0x1ce58) = uVar5;
  uVar5 = 0x3f800000;
  if (param_8 == '\0') {
    uVar5 = 0;
  }
  *(undefined4 *)(param_1 + 0x1ce5c) = uVar5;
  *(uint *)(param_1 + 0x1ce94) = param_5 & 0xff;
  *(uint *)(param_1 + 0x1ced8) = param_6 & 0xff;
  *(uint *)(param_1 + 0x1ced0) = param_4;
  *(uint *)(param_1 + 0x1cec8) = param_3 & param_4;
  uVar4 = FUN_100dff68(param_1,param_2,0,param_4);
  iVar3 = extraout_w1 * 0x2c;
  uVar1 = uVar4 & CONCAT31(CONCAT21(CONCAT11((&DAT_10194238)[iVar3],(&DAT_10194239)[iVar3]),
                                    (&DAT_1019423a)[iVar3]),(&DAT_1019423b)[iVar3]);
  if (*(char *)(extraout_w1 + 0x10187a58) == '\0') {
    uVar1 = uVar1 & 0xff;
  }
  cVar2 = *(char *)(extraout_w1 + 0x10187730);
  if (cVar2 == '\0') {
    uVar1 = uVar1 & 0xffffff00;
  }
  *(uint *)(param_1 + 0x1ced4) = uVar1;
  uVar4 = FUN_100dff68(uVar4,extraout_w1,0,param_3);
  *(uint *)(param_1 + 0x1cecc) = uVar4 & uVar1;
  *(uint *)(param_1 + 0x1ce98) = (uint)param_9;
  *(undefined4 *)(param_1 + 0x1cea8) = 0;
  *(undefined8 *)(param_1 + 0x1cea0) = 0;
  uVar5 = extraout_s17;
  if (cVar2 == '\0') {
    uVar5 = extraout_s18;
  }
  *(undefined4 *)(param_1 + 0x1ceac) = uVar5;
  return;
}

