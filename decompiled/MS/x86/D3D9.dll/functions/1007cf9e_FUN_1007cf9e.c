/*
 * FUN_1007cf9e at 1007cf9e
 * undefined4 __fastcall FUN_1007cf9e(int param_1)
 * Address ranges: 1007cf9e-1007cfe9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1007cf9e(int param_1)

{
  bool bVar1;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 uVar2;
  
  bVar1 = FUN_100be87e(DAT_100e0a9c,1,0x100ded08,param_1 + 0x1d044);
  uVar2 = extraout_var;
  if (bVar1) {
    bVar1 = FUN_100be87e(DAT_100e0a9c,0x28,0x100decb8,param_1 + 0x1cfa4);
    if (bVar1) {
      return CONCAT31(extraout_var_00,1);
    }
    FUN_1007cfea(param_1);
    uVar2 = extraout_var_01;
  }
  return (uint)uVar2 << 8;
}

