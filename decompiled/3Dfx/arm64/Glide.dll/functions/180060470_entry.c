/*
 * entry at 180060470
 * ulonglong __cdecl entry(HMODULE param_1, int param_2)
 * Address ranges: 180060470-1800604db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong entry(HMODULE param_1,int param_2)

{
  ulonglong uVar1;
  
  if (param_2 == 1) {
    FUN_180060b70();
    FUN_180060ba0((undefined8 *)&DAT_18006b000,(undefined8 *)&DAT_18006b008);
  }
  uVar1 = FUN_180006480(param_1,param_2);
  if (param_2 == 0) {
    FUN_180060b10();
  }
  return uVar1 & 0xffffffff;
}

