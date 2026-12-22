/*
 * FUN_1801b9150 at 1801b9150
 * undefined FUN_1801b9150(void)
 * Address ranges: 1801b9150-1801b91d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801b9150(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  uint uVar2;
  int extraout_w1;
  
  uVar2 = FUN_1801b7998(param_1,param_2,0,param_3);
  lVar1 = (longlong)extraout_w1 * 0x2c;
  uVar2 = uVar2 & CONCAT31(CONCAT21(CONCAT11((&DAT_180241468)[lVar1],(&DAT_180241469)[lVar1]),
                                    (&DAT_18024146a)[lVar1]),(&DAT_18024146b)[lVar1]);
  if ((&DAT_180226dd8)[extraout_w1] == '\0') {
    uVar2 = uVar2 & 0xff;
  }
  if ((&DAT_180226aa8)[extraout_w1] == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}

