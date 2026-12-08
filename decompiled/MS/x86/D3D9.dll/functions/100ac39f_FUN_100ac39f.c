/*
 * FUN_100ac39f at 100ac39f
 * bool __fastcall FUN_100ac39f(byte * param_1, byte * param_2, byte * param_3)
 * Address ranges: 100ac39f-100ac3fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_100ac39f(byte *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  byte local_88 [132];
  
  iVar1 = FUN_100d0c6e(param_1,(byte *)" %s %c");
  if ((iVar1 == 1) && (iVar1 = FUN_100d0803(local_88,param_2), iVar1 == 0)) {
    return true;
  }
  iVar1 = FUN_100d0c6e(param_1,param_3);
  return iVar1 == 1;
}

