/*
 * FUN_100e1ba0 at 100e1ba0
 * undefined FUN_100e1ba0(void)
 * Address ranges: 100e1ba0-100e1c2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100e1ba0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int extraout_w1;
  
  uVar2 = FUN_100dff68(param_1,param_2,0,param_3);
  iVar1 = extraout_w1 * 0x2c;
  uVar2 = uVar2 & CONCAT31(CONCAT21(CONCAT11((&DAT_10194238)[iVar1],(&DAT_10194239)[iVar1]),
                                    (&DAT_1019423a)[iVar1]),(&DAT_1019423b)[iVar1]);
  if (*(char *)(extraout_w1 + 0x10187a58) == '\0') {
    uVar2 = uVar2 & 0xff;
  }
  if (*(char *)(extraout_w1 + 0x10187730) == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}

