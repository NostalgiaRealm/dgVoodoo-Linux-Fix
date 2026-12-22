/*
 * FUN_18000576c at 18000576c
 * int __fastcall FUN_18000576c(uint param_1, int param_2, uint param_3, int param_4, uint param_5)
 * Address ranges: 18000576c-18000581d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18000576c(uint param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_2 <= (int)param_3) {
    do {
      if (((param_1 & 3) == 3) || ((param_3 & 1) == (uint)((param_1 & 3) != 1))) {
        uVar3 = *(uint *)(&DAT_1800618f8 + (longlong)(int)param_3 * 4);
        uVar2 = 1;
        if (uVar3 >> ((&DAT_1800618f3)[param_4] & 0x1f) != 0) {
          uVar2 = uVar3 >> ((&DAT_1800618f3)[param_4] & 0x1f);
        }
        uVar1 = uVar3;
        if (-1 < param_4) {
          uVar1 = uVar2;
          uVar2 = uVar3;
        }
        if (param_5 < 0x11) {
          uVar3 = (uint)(byte)(&DAT_180061928)[(int)param_5];
        }
        else {
          uVar3 = 0;
        }
        iVar4 = iVar4 + ((uVar2 << 0x10 | uVar1) >> 0x10) * (uVar1 & 0xffff) * uVar3;
      }
      param_3 = param_3 - 1;
    } while (param_2 <= (int)param_3);
  }
  return iVar4;
}

