/*
 * FUN_1000f9cc at 1000f9cc
 * undefined4 __fastcall FUN_1000f9cc(int param_1)
 * Address ranges: 1000f9cc-1000fa17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1000f9cc(int param_1)

{
  bool bVar1;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 uVar2;
  
  bVar1 = FUN_1004b657(DAT_1006c250,1,0x10069378,param_1 + 0xd044);
  uVar2 = extraout_var;
  if (bVar1) {
    bVar1 = FUN_1004b657(DAT_1006c250,0x28,0x10069328,param_1 + 0xcfa4);
    if (bVar1) {
      return CONCAT31(extraout_var_00,1);
    }
    FUN_1000fa18(param_1);
    uVar2 = extraout_var_01;
  }
  return (uint)uVar2 << 8;
}

