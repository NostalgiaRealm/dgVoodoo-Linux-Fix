/*
 * entry at 1800f9e1c
 * ulonglong __fastcall entry(undefined8 param_1, int param_2)
 * Address ranges: 1800f9e1c-1800f9e79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong entry(undefined8 param_1,int param_2)

{
  ulonglong uVar1;
  
  if (param_2 == 1) {
    FUN_1800f9d50();
    _initterm((undefined8 *)&DAT_18010c000,(undefined8 *)&DAT_18010c008);
  }
  uVar1 = FUN_1800ae230(param_1,param_2);
  if (param_2 == 0) {
    FUN_1800f9d20();
  }
  return uVar1 & 0xffffffff;
}

