/*
 * FUN_10077297 at 10077297
 * uint __stdcall FUN_10077297(int param_1, uint param_2)
 * Address ranges: 10077297-100772f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10077297(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x2c;
  uVar1 = FUN_100770b1(param_1,0,param_2);
  uVar1 = uVar1 & CONCAT31(CONCAT21(CONCAT11((&DAT_100baa80)[iVar3],(&DAT_100baa81)[iVar3]),
                                    (&DAT_100baa82)[iVar3]),(&DAT_100baa83)[iVar3]);
  uVar2 = uVar1 & 0xff;
  if ((&DAT_100b13c0)[param_1] != '\0') {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 & 0xffffff00;
  if ((&DAT_100b1138)[param_1] != '\0') {
    uVar1 = uVar2;
  }
  return uVar1;
}

