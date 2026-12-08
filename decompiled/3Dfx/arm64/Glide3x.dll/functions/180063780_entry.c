/*
 * entry at 180063780
 * ulonglong __cdecl entry(undefined8 param_1, int param_2)
 * Address ranges: 180063780-1800637eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong entry(undefined8 param_1,int param_2)

{
  ulonglong uVar1;
  
  if (param_2 == 1) {
    FUN_180063ed0();
    FUN_180063f00((undefined8 *)&DAT_18006e000,(undefined8 *)&DAT_18006e008);
  }
  uVar1 = FUN_180005ea8(param_1,param_2);
  if (param_2 == 0) {
    FUN_180063e70();
  }
  return uVar1 & 0xffffffff;
}

