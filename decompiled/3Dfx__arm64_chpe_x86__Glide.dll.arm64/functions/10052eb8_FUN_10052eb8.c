/*
 * FUN_10052eb8 at 10052eb8
 * undefined FUN_10052eb8(void)
 * Address ranges: 10052eb8-10052f7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_10052eb8(ushort param_1,short param_2)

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
      if (uVar1 != 0x400) goto LAB_10052ef8;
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
LAB_10052ef8:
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

