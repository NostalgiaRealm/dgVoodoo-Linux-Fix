/*
 * FUN_10098e8d at 10098e8d
 * undefined8 __fastcall FUN_10098e8d(int param_1)
 * Address ranges: 10098e8d-10098eb6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 __fastcall FUN_10098e8d(int param_1)

{
  void *this;
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x910) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_10098df2(param_1);
    FUN_10098e11(this,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  return uVar1;
}

