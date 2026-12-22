/*
 * FUN_10036c80 at 10036c80
 * undefined FUN_10036c80(void)
 * Address ranges: 10036c80-10036d0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10036c80(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int extraout_w1;
  
  uVar2 = FUN_100351d8(param_1,param_2,0,param_3);
  iVar1 = extraout_w1 * 0x2c;
  uVar2 = uVar2 & CONCAT31(CONCAT21(CONCAT11((&DAT_100ca7a8)[iVar1],(&DAT_100ca7a9)[iVar1]),
                                    (&DAT_100ca7aa)[iVar1]),(&DAT_100ca7ab)[iVar1]);
  if (*(char *)(extraout_w1 + 0x100c1880) == '\0') {
    uVar2 = uVar2 & 0xff;
  }
  if (*(char *)(extraout_w1 + 0x100c1600) == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}

