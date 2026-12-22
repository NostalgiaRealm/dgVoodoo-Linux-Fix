/*
 * FUN_1800aa8f0 at 1800aa8f0
 * uint __fastcall FUN_1800aa8f0(undefined8 param_1, int param_2, uint param_3)
 * Address ranges: 1800aa8f0-1800aa97a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800aa8f0(undefined8 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_2;
  lVar3 = lVar4 * 0x2c;
  uVar2 = FUN_1800a8d48(param_1,param_2,0,param_3);
  uVar2 = uVar2 & CONCAT31(CONCAT21(CONCAT11((&DAT_18010df38)[lVar3],(&DAT_18010df39)[lVar3]),
                                    (&DAT_18010df3a)[lVar3]),(&DAT_18010df3b)[lVar3]);
  uVar1 = uVar2 & 0xff;
  if ((&DAT_1800fc6e8)[lVar4] != '\0') {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 & 0xffffff00;
  if ((&DAT_1800fcb38)[lVar4] != '\0') {
    uVar2 = uVar1;
  }
  return uVar2;
}

