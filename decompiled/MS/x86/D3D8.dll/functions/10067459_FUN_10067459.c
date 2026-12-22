/*
 * FUN_10067459 at 10067459
 * undefined4 __fastcall FUN_10067459(int param_1)
 * Address ranges: 10067459-100674a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10067459(int param_1)

{
  bool bVar1;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 uVar2;
  
  bVar1 = FUN_1009c436(DAT_100bc2dc,1,0x100ba9e0,param_1 + 0x1d044);
  uVar2 = extraout_var;
  if (bVar1) {
    bVar1 = FUN_1009c436(DAT_100bc2dc,0x28,0x100ba990,param_1 + 0x1cfa4);
    if (bVar1) {
      return CONCAT31(extraout_var_00,1);
    }
    FUN_100674a5(param_1);
    uVar2 = extraout_var_01;
  }
  return (uint)uVar2 << 8;
}

