/*
 * FUN_10005a68 at 10005a68
 * bool __fastcall FUN_10005a68(byte * param_1, byte * param_2, byte * param_3)
 * Address ranges: 10005a68-10005ac6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10005a68(byte *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  byte local_88 [132];
  
  iVar1 = FUN_10050501(param_1,(byte *)" %s %c");
  if ((iVar1 == 1) && (iVar1 = FUN_1004f99b(local_88,param_2), iVar1 == 0)) {
    return true;
  }
  iVar1 = FUN_10050501(param_1,param_3);
  return iVar1 == 1;
}

