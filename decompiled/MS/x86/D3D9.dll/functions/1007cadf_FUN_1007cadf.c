/*
 * FUN_1007cadf at 1007cadf
 * undefined4 __fastcall FUN_1007cadf(int param_1)
 * Address ranges: 1007cadf-1007cb2a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1007cadf(int param_1)

{
  bool bVar1;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 uVar2;
  
  bVar1 = FUN_100bdfd1(DAT_100dfa9c,1,0x100ddd08,param_1 + 0x1d024);
  uVar2 = extraout_var;
  if (bVar1) {
    bVar1 = FUN_100bdfd1(DAT_100dfa9c,0x28,0x100ddcb8,param_1 + 0x1cf84);
    if (bVar1) {
      return CONCAT31(extraout_var_00,1);
    }
    FUN_1007cb2b(param_1);
    uVar2 = extraout_var_01;
  }
  return (uint)uVar2 << 8;
}

