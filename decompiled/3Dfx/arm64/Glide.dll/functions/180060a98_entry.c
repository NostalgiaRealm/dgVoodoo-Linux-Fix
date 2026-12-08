/*
 * entry at 180060a98
 * ulonglong __cdecl entry(HMODULE param_1, int param_2)
 * Address ranges: 180060a98-180060b03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong entry(HMODULE param_1,int param_2)

{
  ulonglong uVar1;
  
  if (param_2 == 1) {
    FUN_1800611a8();
    FUN_1800611d8((undefined8 *)&DAT_18006b000,(undefined8 *)&DAT_18006b008);
  }
  uVar1 = FUN_180006760(param_1,param_2);
  if (param_2 == 0) {
    FUN_180061148();
  }
  return uVar1 & 0xffffffff;
}

