/*
 * FUN_1003e1c6 at 1003e1c6
 * bool __fastcall FUN_1003e1c6(byte * param_1, byte * param_2, byte * param_3)
 * Address ranges: 1003e1c6-1003e224
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1003e1c6(byte *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  byte local_88 [132];
  
  iVar1 = FUN_100619ce(param_1,(byte *)" %s %c");
  if ((iVar1 == 1) && (iVar1 = FUN_10061563(local_88,param_2), iVar1 == 0)) {
    return true;
  }
  iVar1 = FUN_100619ce(param_1,param_3);
  return iVar1 == 1;
}

