/*
 * FUN_100999dd at 100999dd
 * undefined8 __fastcall FUN_100999dd(int param_1)
 * Address ranges: 100999dd-10099a06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 __fastcall FUN_100999dd(int param_1)

{
  void *this;
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x910) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_10099942(param_1);
    FUN_10099961(this,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  return uVar1;
}

