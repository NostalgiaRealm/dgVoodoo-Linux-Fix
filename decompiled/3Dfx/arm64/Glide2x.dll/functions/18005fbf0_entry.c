/*
 * entry at 18005fbf0
 * ulonglong __cdecl entry(undefined8 param_1, int param_2)
 * Address ranges: 18005fbf0-18005fc5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong entry(undefined8 param_1,int param_2)

{
  ulonglong uVar1;
  
  if (param_2 == 1) {
    FUN_1800602f0();
    FUN_180060320((undefined8 *)&DAT_18006a000,(undefined8 *)&DAT_18006a008);
  }
  uVar1 = FUN_180005cb0(param_1,param_2);
  if (param_2 == 0) {
    FUN_180060290();
  }
  return uVar1 & 0xffffffff;
}

