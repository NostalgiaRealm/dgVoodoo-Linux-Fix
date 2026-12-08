/*
 * FUN_1008d126 at 1008d126
 * uint __stdcall FUN_1008d126(int param_1, uint param_2)
 * Address ranges: 1008d126-1008d186
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1008d126(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x2c;
  uVar1 = FUN_1008cf25(param_1,0,param_2);
  uVar1 = uVar1 & CONCAT31(CONCAT21(CONCAT11((&DAT_100ddda8)[iVar3],(&DAT_100ddda9)[iVar3]),
                                    (&DAT_100dddaa)[iVar3]),(&DAT_100dddab)[iVar3]);
  uVar2 = uVar1 & 0xff;
  if ((&DAT_100d3a28)[param_1] != '\0') {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 & 0xffffff00;
  if ((&DAT_100d3700)[param_1] != '\0') {
    uVar1 = uVar2;
  }
  return uVar1;
}

