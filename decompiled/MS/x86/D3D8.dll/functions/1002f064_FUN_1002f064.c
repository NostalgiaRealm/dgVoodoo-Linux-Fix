/*
 * FUN_1002f064 at 1002f064
 * undefined4 __fastcall FUN_1002f064(int param_1)
 * Address ranges: 1002f064-1002f0e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1002f064(int param_1)

{
  bool bVar1;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 uVar2;
  
  bVar1 = FUN_1009c436(DAT_100bc2dc,0x12,0x100b9ed8,param_1 + 4);
  uVar2 = extraout_var;
  if (bVar1) {
    bVar1 = FUN_1009c436(DAT_100bc2dc,6,0x100b9ea4,param_1 + 0x90);
    if (bVar1) {
      bVar1 = FUN_1009c436(DAT_100bc2dc,0x11,0x100b9eb4,param_1 + 0x4c);
      if (bVar1) {
        bVar1 = FUN_1009c436(DAT_100bc2dc,1,0x100b9ea0,param_1 + 0xb0);
        if (bVar1) {
          return CONCAT31(extraout_var_00,1);
        }
      }
    }
    FUN_1002f0e4(param_1);
    uVar2 = extraout_var_01;
  }
  return (uint)uVar2 << 8;
}

