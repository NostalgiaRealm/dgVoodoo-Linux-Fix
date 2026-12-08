/*
 * FUN_100cd870 at 100cd870
 * undefined FUN_100cd870(void)
 * Address ranges: 100cd870-100cd8ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100cd870(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int extraout_w1;
  
  uVar2 = FUN_100cb528(param_1,param_2,0,param_3);
  iVar1 = extraout_w1 * 0x2c;
  uVar2 = uVar2 & CONCAT31(CONCAT21(CONCAT11((&DAT_10170238)[iVar1],(&DAT_10170239)[iVar1]),
                                    (&DAT_1017023a)[iVar1]),(&DAT_1017023b)[iVar1]);
  if (*(char *)(extraout_w1 + 0x10163958) == '\0') {
    uVar2 = uVar2 & 0xff;
  }
  if (*(char *)(extraout_w1 + 0x10163cd8) == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}

