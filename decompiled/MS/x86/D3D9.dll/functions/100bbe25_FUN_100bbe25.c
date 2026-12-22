/*
 * FUN_100bbe25 at 100bbe25
 * undefined8 __fastcall FUN_100bbe25(int param_1)
 * Address ranges: 100bbe25-100bbe4e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 __fastcall FUN_100bbe25(int param_1)

{
  void *this;
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x910) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_100bbd8a(param_1);
    FUN_100bbda9(this,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  return uVar1;
}

