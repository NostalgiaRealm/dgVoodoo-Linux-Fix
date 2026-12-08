/*
 * FUN_100907bd at 100907bd
 * uint __fastcall FUN_100907bd(undefined4 * param_1)
 * Address ranges: 100907bd-100907f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100907bd(undefined4 *param_1)

{
  uint uVar1;
  undefined3 extraout_var;
  
  uVar1 = FUN_100036ec(param_1);
  if ((char)uVar1 != '\0') {
    FUN_1009054c((int)param_1);
    FUN_10029242(param_1 + 0x19,DAT_100dfa74,
                 -(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 0x18));
    return CONCAT31(extraout_var,1);
  }
  return uVar1 & 0xffffff00;
}

