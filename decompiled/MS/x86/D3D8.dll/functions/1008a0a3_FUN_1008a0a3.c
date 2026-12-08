/*
 * FUN_1008a0a3 at 1008a0a3
 * bool __fastcall FUN_1008a0a3(byte * param_1, byte * param_2, byte * param_3)
 * Address ranges: 1008a0a3-1008a101
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1008a0a3(byte *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  byte local_88 [132];
  
  iVar1 = FUN_100ae2c0(param_1,(byte *)" %s %c");
  if ((iVar1 == 1) && (iVar1 = FUN_100ad930(local_88,param_2), iVar1 == 0)) {
    return true;
  }
  iVar1 = FUN_100ae2c0(param_1,param_3);
  return iVar1 == 1;
}

