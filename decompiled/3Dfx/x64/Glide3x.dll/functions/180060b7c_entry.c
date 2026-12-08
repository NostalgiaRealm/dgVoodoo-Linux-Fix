/*
 * entry at 180060b7c
 * ulonglong __fastcall entry(ulonglong param_1, uint param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180060b7c-180060bd9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong entry(ulonglong param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  
  if (param_2 == 1) {
    FUN_180061118();
    _initterm((undefined8 *)&DAT_18006c000,(undefined8 *)&DAT_18006c008);
  }
  uVar1 = FUN_180003428(param_1,(ulonglong)param_2,param_3,param_4);
  if (param_2 == 0) {
    FUN_1800610e8();
  }
  return uVar1 & 0xffffffff;
}

