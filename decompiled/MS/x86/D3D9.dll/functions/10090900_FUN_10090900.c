/*
 * FUN_10090900 at 10090900
 * uint __fastcall FUN_10090900(undefined4 * param_1)
 * Address ranges: 10090900-10090934
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10090900(undefined4 *param_1)

{
  uint uVar1;
  undefined3 extraout_var;
  
  uVar1 = FUN_100036a5(param_1);
  if ((char)uVar1 != '\0') {
    FUN_100906b2((int)param_1);
    FUN_100292d6(param_1 + 0x19,DAT_100e0a74,
                 -(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 0x18));
    return CONCAT31(extraout_var,1);
  }
  return uVar1 & 0xffffff00;
}

