/*
 * FUN_1011e320 at 1011e320
 * undefined FUN_1011e320(void)
 * Address ranges: 1011e320-1011e35f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1011e320(undefined4 param_1)

{
  undefined8 uVar1;
  
  if (DAT_1015824c < DAT_10158248) {
    *(undefined4 *)(DAT_10158244 + DAT_1015824c * 4) = param_1;
    DAT_1015824c = DAT_1015824c + 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

