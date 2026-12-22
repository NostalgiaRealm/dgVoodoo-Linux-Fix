/*
 * entry at 180063170
 * ulonglong __cdecl entry(undefined8 param_1, int param_2)
 * Address ranges: 180063170-1800631db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong entry(undefined8 param_1,int param_2)

{
  ulonglong uVar1;
  
  if (param_2 == 1) {
    FUN_1800638b0();
    FUN_1800638e0((undefined8 *)&DAT_18006d000,(undefined8 *)&DAT_18006d008);
  }
  uVar1 = FUN_180005ed8(param_1,param_2);
  if (param_2 == 0) {
    FUN_180063850();
  }
  return uVar1 & 0xffffffff;
}

