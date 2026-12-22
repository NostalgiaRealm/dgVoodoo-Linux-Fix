/*
 * FUN_1800171d8 at 1800171d8
 * int __fastcall FUN_1800171d8(uint param_1, int param_2, uint param_3, int param_4, uint param_5)
 * Address ranges: 1800171d8-180017280
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800171d8(uint param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  
  iVar4 = 0;
  if ((int)param_3 <= param_2) {
    uVar5 = (ulonglong)(param_1 & 3);
    do {
      if ((int)uVar5 == 3) {
LAB_180017236:
        uVar2 = FUN_180017188(param_3,param_4);
        if (param_5 < 0x11) {
          uVar3 = (uint)(byte)(&DAT_180060bf8)[(int)param_5];
        }
        else {
          uVar3 = 0;
        }
        iVar4 = iVar4 + (uVar2 >> 0x10) * (uVar2 & 0xffff) * uVar3;
      }
      else {
        bVar1 = 0xff;
        if (param_3 < 9) {
          bVar1 = (&DAT_180061b38)[(int)param_3];
        }
        if ((bool)(bVar1 & 1) == ((param_1 & 3) != 1)) goto LAB_180017236;
      }
      param_3 = param_3 + 1;
    } while ((int)param_3 <= param_2);
  }
  return iVar4;
}

