/*
 * FUN_100bb54b at 100bb54b
 * undefined8 __fastcall FUN_100bb54b(int param_1)
 * Address ranges: 100bb54b-100bb574
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 __fastcall FUN_100bb54b(int param_1)

{
  void *this;
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x910) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_100bb4b0(param_1);
    FUN_100bb4cf(this,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  return uVar1;
}

