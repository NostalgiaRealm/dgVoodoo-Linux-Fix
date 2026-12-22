/*
 * FUN_1008b050 at 1008b050
 * undefined FUN_1008b050(void)
 * Address ranges: 1008b050-1008b09f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008b050(undefined8 param_1,byte *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  
  if ((param_3 >> 0x39 & 1) != 0) {
    uVar1 = param_3 >> 0x3a & 3;
    if (uVar1 - 1 < 3) {
      *param_2 = *param_2 | 0xc;
    }
    else if (uVar1 == 0) {
      param_2[4] = param_2[4] | 1;
    }
  }
  if ((param_3 >> 0x38 & 1) != 0) {
    param_2[1] = 0xf;
  }
  return;
}

