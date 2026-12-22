/*
 * FUN_180003a1c at 180003a1c
 * bool __fastcall FUN_180003a1c(longlong param_1, int param_2, int param_3, uint param_4, uint param_5, uint param_6)
 * Address ranges: 180003a1c-180003acf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180003a1c(longlong param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  uint *puVar1;
  longlong lVar2;
  uint *puVar3;
  bool bVar4;
  uint *puVar5;
  
  bVar4 = false;
  if (param_2 == 2) {
    puVar3 = &DAT_18010c1a8;
    puVar5 = &DAT_18010c1ac;
    puVar1 = &DAT_18010c1b0;
  }
  else {
    lVar2 = (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0;
    puVar3 = (uint *)(&DAT_18010c358 + lVar2);
    puVar5 = (uint *)(&DAT_18010c35c + lVar2);
    puVar1 = (uint *)(lVar2 + 0x18010c360);
  }
  if (param_3 == 1) {
    if (*puVar3 < param_4) {
      return false;
    }
    return param_5 <= *puVar5;
  }
  if (param_3 == 2) {
LAB_180003a91:
    if (((param_4 <= *puVar3) && (param_5 <= *puVar5)) && (param_6 <= *puVar1)) {
      bVar4 = true;
    }
  }
  else {
    if (param_3 != 3) {
      if (param_3 == 4) goto LAB_180003a91;
      if (param_3 != 5) {
        return false;
      }
    }
    if (param_4 <= *puVar3) {
      bVar4 = param_5 <= *puVar5;
    }
  }
  return bVar4;
}

