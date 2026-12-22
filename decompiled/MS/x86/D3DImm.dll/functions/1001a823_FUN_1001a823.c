/*
 * FUN_1001a823 at 1001a823
 * undefined4 __fastcall FUN_1001a823(int param_1)
 * Address ranges: 1001a823-1001a88e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1001a823(int param_1)

{
  bool bVar1;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  bVar1 = FUN_10053627(param_1,0x1e,0x100621b0,param_1 + 4);
  uVar2 = extraout_var;
  if (bVar1) {
    bVar1 = FUN_10053627(extraout_ECX,0,0x1006c7c8,param_1 + 0xb0);
    if (bVar1) {
      bVar1 = FUN_10053627(extraout_ECX_00,0xd,0x10062194,param_1 + 0x7c);
      if (bVar1) {
        bVar1 = FUN_10053627(extraout_ECX_01,1,0x10062190,param_1 + 0xb8);
        if (bVar1) {
          return CONCAT31(extraout_var_00,1);
        }
      }
    }
    FUN_1001a88f(param_1);
    uVar2 = extraout_var_01;
  }
  return (uint)uVar2 << 8;
}

