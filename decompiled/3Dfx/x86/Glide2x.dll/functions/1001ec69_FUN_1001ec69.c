/*
 * FUN_1001ec69 at 1001ec69
 * undefined4 __fastcall FUN_1001ec69(int param_1)
 * Address ranges: 1001ec69-1001ecb4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1001ec69(int param_1)

{
  bool bVar1;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 uVar2;
  
  bVar1 = FUN_1003bf89(DAT_1005974c,0x17,0x100583e8,param_1 + 0x4a0);
  uVar2 = extraout_var;
  if (bVar1) {
    bVar1 = FUN_1003bf89(DAT_1005974c,3,0x100583e0,param_1 + 0x4fc);
    if (bVar1) {
      return CONCAT31(extraout_var_00,1);
    }
    FUN_1001ecb5(param_1);
    uVar2 = extraout_var_01;
  }
  return (uint)uVar2 << 8;
}

