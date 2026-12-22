/*
 * FUN_10038a24 at 10038a24
 * undefined4 __fastcall FUN_10038a24(int param_1)
 * Address ranges: 10038a24-10038aa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10038a24(int param_1)

{
  bool bVar1;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 uVar2;
  
  bVar1 = FUN_100be87e(DAT_100e0a9c,0x12,0x100de200,param_1 + 4);
  uVar2 = extraout_var;
  if (bVar1) {
    bVar1 = FUN_100be87e(DAT_100e0a9c,6,0x100de1cc,param_1 + 0x90);
    if (bVar1) {
      bVar1 = FUN_100be87e(DAT_100e0a9c,0x11,0x100de1dc,param_1 + 0x4c);
      if (bVar1) {
        bVar1 = FUN_100be87e(DAT_100e0a9c,1,0x100de1c8,param_1 + 0xb0);
        if (bVar1) {
          return CONCAT31(extraout_var_00,1);
        }
      }
    }
    FUN_10038aa4(param_1);
    uVar2 = extraout_var_01;
  }
  return (uint)uVar2 << 8;
}

