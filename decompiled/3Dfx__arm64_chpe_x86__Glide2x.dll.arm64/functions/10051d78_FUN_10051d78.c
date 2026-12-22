/*
 * FUN_10051d78 at 10051d78
 * undefined FUN_10051d78(void)
 * Address ranges: 10051d78-10051e3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_10051d78(ushort param_1,short param_2)

{
  ushort uVar1;
  
  if (param_2 == 0) {
    uVar1 = param_1 & 0xf00;
    if ((param_1 & 0xe00) == 0) {
      return param_1;
    }
    if (uVar1 != 0x200) {
      if (uVar1 == 0x300) {
        if ((param_1 & 0xf0) != 0) {
          return 0xf0;
        }
        return 0;
      }
      if (uVar1 != 0x400) goto LAB_10051db8;
    }
    uVar1 = 0;
  }
  else {
    if (param_2 != 0x100) {
      return param_1;
    }
    uVar1 = param_1 & 0xf00;
    if ((param_1 & 0xf00) == 0) {
      return param_1 & 0xf0ff | 0x100;
    }
    if (uVar1 == 0x100) {
      return param_1 & 0xf0ff;
    }
    if (uVar1 != 0x200) {
      if (uVar1 == 0x300) {
        if ((param_1 & 0xf0) != 0) {
          return 0xf0;
        }
        return 0x100;
      }
      if (uVar1 != 0x400) {
LAB_10051db8:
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

