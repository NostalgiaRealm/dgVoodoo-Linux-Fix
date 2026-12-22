/*
 * FUN_1000423b at 1000423b
 * int __fastcall FUN_1000423b(uint param_1, int param_2, int param_3, int param_4, uint param_5)
 * Address ranges: 1000423b-1000429e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1000423b(uint param_1,int param_2,int param_3,int param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_2 <= param_3) {
    if (param_5 < 0x11) {
      do {
        bVar1 = FUN_100041f1((byte)param_3,param_1 & 3);
        if (bVar1) {
          uVar2 = FUN_100041c9(param_3,param_4);
          iVar3 = iVar3 + (uint)(byte)(&DAT_10054600)[param_5] * (uVar2 >> 0x10) * (uVar2 & 0xffff);
        }
        param_3 = param_3 + -1;
      } while (param_2 <= param_3);
    }
    else {
      iVar3 = 0;
    }
  }
  return iVar3;
}

