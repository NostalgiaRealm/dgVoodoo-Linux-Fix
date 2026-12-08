/*
 * FUN_1800d28f8 at 1800d28f8
 * bool __fastcall FUN_1800d28f8(byte * param_1, byte * param_2, byte * param_3, undefined8 param_4)
 * Address ranges: 1800d28f8-1800d2965
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800d28f8(byte *param_1,byte *param_2,byte *param_3,undefined8 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_b8 [16];
  byte local_a8 [128];
  
  puVar2 = local_b8;
  iVar1 = FUN_1800fd030(param_1,(byte *)" %s %c",local_a8,puVar2);
  if ((iVar1 == 1) && (iVar1 = FUN_1800fcbf4(local_a8,param_2), iVar1 == 0)) {
    return true;
  }
  iVar1 = FUN_1800fd030(param_1,param_3,param_4,puVar2);
  return iVar1 == 1;
}

