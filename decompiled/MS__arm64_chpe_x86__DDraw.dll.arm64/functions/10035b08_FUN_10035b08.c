/*
 * FUN_10035b08 at 10035b08
 * undefined FUN_10035b08(void)
 * Address ranges: 10035b08-10035c2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035b08(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6
                 ,char param_7,char param_8,byte param_9)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int extraout_w1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_s18;
  undefined4 extraout_s19;
  
  uVar6 = 0x3f800000;
  if (param_7 == '\0') {
    uVar6 = 0;
  }
  *(uint *)(param_1 + 0xced0) = param_4;
  uVar5 = 0x3f800000;
  if (param_8 == '\0') {
    uVar5 = 0;
  }
  *(undefined4 *)(param_1 + 0xce58) = uVar6;
  *(undefined4 *)(param_1 + 0xce5c) = uVar5;
  *(uint *)(param_1 + 0xce94) = param_5 & 0xff;
  *(uint *)(param_1 + 0xced8) = param_6 & 0xff;
  *(uint *)(param_1 + 0xcec8) = param_3 & param_4;
  uVar4 = FUN_100351d8(param_1,param_2,0,param_4);
  iVar3 = extraout_w1 * 0x2c;
  uVar1 = uVar4 & CONCAT31(CONCAT21(CONCAT11((&DAT_100ca7a8)[iVar3],(&DAT_100ca7a9)[iVar3]),
                                    (&DAT_100ca7aa)[iVar3]),(&DAT_100ca7ab)[iVar3]);
  if (*(char *)(extraout_w1 + 0x100c1880) == '\0') {
    uVar1 = uVar1 & 0xff;
  }
  cVar2 = *(char *)(extraout_w1 + 0x100c1600);
  if (cVar2 == '\0') {
    uVar1 = uVar1 & 0xffffff00;
  }
  *(uint *)(param_1 + 0xced4) = uVar1;
  uVar4 = FUN_100351d8(uVar4,extraout_w1,0,param_3);
  *(undefined4 *)(param_1 + 0xcea8) = 0;
  *(uint *)(param_1 + 0xcecc) = uVar4 & uVar1;
  uVar6 = extraout_s18;
  if (cVar2 == '\0') {
    uVar6 = extraout_s19;
  }
  *(uint *)(param_1 + 0xce98) = (uint)param_9;
  *(undefined4 *)(param_1 + 0xceac) = uVar6;
  *(undefined8 *)(param_1 + 0xcea0) = 0;
  return;
}

