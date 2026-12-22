/*
 * FUN_1800a54c4 at 1800a54c4
 * undefined __fastcall FUN_1800a54c4(longlong * param_1, uint * param_2, uint param_3, byte param_4, int param_5, uint param_6, byte param_7)
 * Address ranges: 1800a54c4-1800a58b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a54c4(longlong *param_1,uint *param_2,uint param_3,byte param_4,int param_5,
                  uint param_6,byte param_7)

{
  uint *puVar1;
  ulonglong uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  ulonglong uVar6;
  byte local_res10;
  
  puVar1 = param_2 + 4;
  bVar4 = (param_7 ^ 1) << 3;
  bVar5 = bVar4 | 7;
  if ((param_6 & 0x3f00) != 0x200) {
    param_3 = param_6;
  }
  if (param_5 == 2) {
    param_3 = param_6;
  }
  uVar2 = (ulonglong)param_3;
  uVar6 = uVar2;
  if (*puVar1 < 0x50) {
    uVar3 = 0;
    local_res10 = param_4 & 3;
    do {
      if ((((param_4 & 3) != uVar3) && (((byte)(1 << ((byte)uVar3 & 0x1f)) & bVar5) != 0)) &&
         (((*param_2 & 0x40000000) == 0 || (uVar3 != 3)))) {
        FUN_1800ebe00(puVar1,param_1,0x55,uVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    if ((((uint)bVar5 & 1 << (param_4 & 3)) != 0) &&
       (((*param_2 & 0x40000000) == 0 || (local_res10 != 3)))) {
      FUN_1800ebe00(puVar1,param_1,0x55,uVar2);
    }
    FUN_1800ebe00(puVar1,param_1,1,uVar2);
  }
  else {
    FUN_1800ebe00(puVar1,param_1,0x8a,uVar2);
  }
  if ((*param_2 & 0x40004000) == 0x40000000) {
    FUN_1800ebe00(puVar1,param_1,0x36,uVar2);
    uVar6 = uVar2;
  }
  if (param_5 != 2) {
    FUN_1800a3500(param_1,(longlong)param_2,param_6,CONCAT71((int7)(uVar6 >> 8),bVar4) | 7,param_3,2
                  ,param_5);
  }
  return;
}

