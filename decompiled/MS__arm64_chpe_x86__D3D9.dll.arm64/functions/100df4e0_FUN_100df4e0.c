/*
 * FUN_100df4e0 at 100df4e0
 * undefined FUN_100df4e0(void)
 * Address ranges: 100df4e0-100df533
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100df4e0(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 1;
  if ((param_1 & 0x400) != 0) {
    uVar1 = 3;
  }
  if ((param_1 & 0xf) != 2) {
    if ((param_1 & 0xf) == 1) {
      uVar1 = 0xd;
      uVar2 = 0xf;
    }
    else {
      if ((param_1 & 0xf) != 0) {
        return uVar1;
      }
      uVar1 = 5;
      uVar2 = 7;
    }
    if ((param_1 & 0x400) != 0) {
      uVar1 = uVar2;
    }
  }
  return uVar1;
}

