/*
 * FUN_1000ed68 at 1000ed68
 * undefined FUN_1000ed68(void)
 * Address ranges: 1000ed68-1000edfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1000ed68(undefined8 param_1,byte *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = 0;
  if (*param_2 < 0xb) {
    uVar3 = (uint)*(byte *)(*param_2 + 0x10099868);
  }
  else {
    uVar3 = 0;
  }
  if ((uVar3 >> 1 & 1) != 0) {
    if (param_2[1] < 0xd) {
      uVar2 = (uint)*(byte *)(param_2[1] + 0x10099858);
    }
    else {
      uVar2 = 0;
    }
    uVar1 = uVar2 >> 1 & 1;
    if (((uVar2 & 1) != 0) && (param_3 == '\x01')) {
      uVar1 = 1;
    }
  }
  uVar2 = uVar1;
  if (param_2[3] == 1) {
    uVar2 = 1;
  }
  if ((uVar3 & 1) != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}

