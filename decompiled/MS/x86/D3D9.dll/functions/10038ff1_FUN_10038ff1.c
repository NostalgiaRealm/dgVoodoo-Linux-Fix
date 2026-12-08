/*
 * FUN_10038ff1 at 10038ff1
 * undefined4 __fastcall FUN_10038ff1(int param_1)
 * Address ranges: 10038ff1-10039070
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10038ff1(int param_1)

{
  bool bVar1;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 uVar2;
  
  bVar1 = FUN_100bdfd1(DAT_100dfa9c,0x12,0x100dd200,param_1 + 4);
  uVar2 = extraout_var;
  if (bVar1) {
    bVar1 = FUN_100bdfd1(DAT_100dfa9c,6,0x100dd1cc,param_1 + 0x90);
    if (bVar1) {
      bVar1 = FUN_100bdfd1(DAT_100dfa9c,0x11,0x100dd1dc,param_1 + 0x4c);
      if (bVar1) {
        bVar1 = FUN_100bdfd1(DAT_100dfa9c,1,0x100dd1c8,param_1 + 0xb0);
        if (bVar1) {
          return CONCAT31(extraout_var_00,1);
        }
      }
    }
    FUN_10039071(param_1);
    uVar2 = extraout_var_01;
  }
  return (uint)uVar2 << 8;
}

