/*
 * FUN_100bed10 at 100bed10
 * undefined FUN_100bed10(void)
 * Address ranges: 100bed10-100bed9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100bed10(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int extraout_w1;
  
  uVar2 = FUN_100bd108(param_1,param_2,0,param_3);
  iVar1 = extraout_w1 * 0x2c;
  uVar2 = uVar2 & CONCAT31(CONCAT21(CONCAT11((&DAT_10156ee8)[iVar1],(&DAT_10156ee9)[iVar1]),
                                    (&DAT_10156eea)[iVar1]),(&DAT_10156eeb)[iVar1]);
  if (*(char *)(extraout_w1 + 0x1014bc20) == '\0') {
    uVar2 = uVar2 & 0xff;
  }
  if (*(char *)(extraout_w1 + 0x1014be00) == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}

