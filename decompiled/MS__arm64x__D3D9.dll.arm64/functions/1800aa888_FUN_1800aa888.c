/*
 * FUN_1800aa888 at 1800aa888
 * undefined FUN_1800aa888(void)
 * Address ranges: 1800aa888-1800aa937
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aa888(longlong param_1,uint param_2,int param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = param_1 + (longlong)param_3 * 4;
  if (param_2 < 0x100) {
    lVar3 = (ulonglong)param_2 * 8 - (ulonglong)param_2;
    lVar2 = 0x6ad0;
    if (*(int *)(lVar1 + lVar3 * 8 + 0x6ad0) == param_4) {
      return;
    }
  }
  else {
    lVar3 = (ulonglong)(param_2 - 0x100) * 7;
    lVar2 = 0x6e50;
    if (*(int *)(lVar1 + (ulonglong)(param_2 - 0x100) * 0x38 + 0x6e50) == param_4) {
      return;
    }
    if ((param_4 == 3) && (param_3 - 5U < 3)) {
      return;
    }
  }
  FUN_1800aa938(param_1,param_2,param_3,param_4);
  *(int *)(param_1 + lVar3 * 8 + (longlong)param_3 * 4 + lVar2) = param_4;
  return;
}

