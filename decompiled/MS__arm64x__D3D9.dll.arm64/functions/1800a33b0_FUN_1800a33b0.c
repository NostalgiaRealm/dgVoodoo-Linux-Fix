/*
 * FUN_1800a33b0 at 1800a33b0
 * undefined FUN_1800a33b0(void)
 * Address ranges: 1800a33b0-1800a342f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800a33b0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  uint uVar2;
  int extraout_w1;
  
  uVar2 = FUN_1800a1f00(param_1,param_2,0,param_3);
  lVar1 = (longlong)extraout_w1 * 0x2c;
  uVar2 = uVar2 & CONCAT31(CONCAT21(CONCAT11((&DAT_180243978)[lVar1],(&DAT_180243979)[lVar1]),
                                    (&DAT_18024397a)[lVar1]),(&DAT_18024397b)[lVar1]);
  if ((&DAT_18022a658)[extraout_w1] == '\0') {
    uVar2 = uVar2 & 0xff;
  }
  if ((&DAT_18022a318)[extraout_w1] == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}

