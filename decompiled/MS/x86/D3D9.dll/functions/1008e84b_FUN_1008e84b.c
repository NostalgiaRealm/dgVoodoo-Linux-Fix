/*
 * FUN_1008e84b at 1008e84b
 * uint __stdcall FUN_1008e84b(uint param_1, int param_2, int param_3, int param_4)
 * Address ranges: 1008e84b-1008e8bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1008e84b(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_1008cf25(param_2,param_4,param_1);
  uVar3 = 0;
  iVar2 = param_3 * 0x2c;
  if (param_3 != 0) {
    uVar3 = (uVar1 >> ((&DAT_100ddda2)[iVar2] + 0x18 & 0x1f)) << ((&DAT_100ddda3)[iVar2] & 0x1f) |
            (uVar1 >> ((&DAT_100ddd9c)[iVar2] + 0x18 & 0x1f)) << ((&DAT_100ddd9d)[iVar2] & 0x1f) |
            (uVar1 >> ((&DAT_100ddd9e)[iVar2] + 0x10 & 0x1f)) << ((&DAT_100ddd9f)[iVar2] & 0x1f) |
            (uVar1 >> ((&DAT_100ddda0)[iVar2] + 8 & 0x1f)) << ((&DAT_100ddda1)[iVar2] & 0x1f);
  }
  return uVar3;
}

