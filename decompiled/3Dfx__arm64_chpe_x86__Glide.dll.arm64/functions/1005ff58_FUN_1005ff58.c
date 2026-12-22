/*
 * FUN_1005ff58 at 1005ff58
 * undefined FUN_1005ff58(void)
 * Address ranges: 1005ff58-1005ff93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1005ff58(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  
  if (param_1 == param_2) {
LAB_1005ff8c:
    uVar2 = 0;
  }
  else {
    if (param_1 == 0) {
      uVar3 = 0xcc0;
      if ((param_3 & 5) != 0) {
        uVar3 = 0x3fcf;
      }
      uVar1 = 0;
      if ((param_2 & (uVar3 ^ 0xffffffff)) != 0) {
        uVar1 = param_2;
      }
      if (uVar1 == 0) goto LAB_1005ff8c;
    }
    uVar2 = 1;
  }
  return uVar2;
}

