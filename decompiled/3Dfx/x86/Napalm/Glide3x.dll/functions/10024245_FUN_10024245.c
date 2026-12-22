/*
 * FUN_10024245 at 10024245
 * ushort __fastcall FUN_10024245(ushort param_1, short param_2)
 * Address ranges: 10024245-100242e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort __fastcall FUN_10024245(ushort param_1,short param_2)

{
  ushort uVar1;
  
  if (param_2 == 0) {
    uVar1 = param_1 & 0xf00;
    if (uVar1 != 0x200) {
      if (uVar1 == 0x300) {
        return -(ushort)((param_1 & 0xf0) != 0) & 0xf0;
      }
      if (uVar1 != 0x400) goto LAB_10024277;
    }
    uVar1 = 0;
  }
  else {
    if (param_2 != 0x100) {
      return param_1;
    }
    uVar1 = param_1 & 0xf00;
    if ((param_1 & 0xf00) == 0) {
      return param_1 & 0xf1ff | 0x100;
    }
    if (uVar1 == 0x100) {
      return param_1 & 0xf0ff;
    }
    if (uVar1 != 0x200) {
      if (uVar1 == 0x300) {
        return (-(ushort)((param_1 & 0xf0) != 0) & 0xfff0) + 0x100;
      }
      if (uVar1 != 0x400) {
LAB_10024277:
        if ((param_1 & 0xf00) != 0x500) {
          return param_1;
        }
        return 0xf0;
      }
    }
    uVar1 = 0x100;
  }
  return uVar1;
}

