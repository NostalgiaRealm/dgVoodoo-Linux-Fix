/*
 * FUN_1008d1fd at 1008d1fd
 * uint __stdcall FUN_1008d1fd(int param_1, uint param_2)
 * Address ranges: 1008d1fd-1008d25d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1008d1fd(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x2c;
  uVar1 = FUN_1008d01e(param_1,0,param_2);
  uVar1 = uVar1 & CONCAT31(CONCAT21(CONCAT11((&DAT_100deda8)[iVar3],(&DAT_100deda9)[iVar3]),
                                    (&DAT_100dedaa)[iVar3]),(&DAT_100dedab)[iVar3]);
  uVar2 = uVar1 & 0xff;
  if ((&DAT_100d3620)[param_1] != '\0') {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 & 0xffffff00;
  if ((&DAT_100d32f8)[param_1] != '\0') {
    uVar1 = uVar2;
  }
  return uVar1;
}

