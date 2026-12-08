/*
 * entry at 1800fc4fc
 * ulonglong __fastcall entry(undefined8 param_1, int param_2)
 * Address ranges: 1800fc4fc-1800fc559
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong entry(undefined8 param_1,int param_2)

{
  ulonglong uVar1;
  
  if (param_2 == 1) {
    FUN_1800fc430();
    _initterm((undefined8 *)&DAT_18010f000,(undefined8 *)&DAT_18010f008);
  }
  uVar1 = FUN_1800af37c(param_1,param_2);
  if (param_2 == 0) {
    FUN_1800fc400();
  }
  return uVar1 & 0xffffffff;
}

