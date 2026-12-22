/*
 * FUN_1009f0d0 at 1009f0d0
 * undefined FUN_1009f0d0(void)
 * Address ranges: 1009f0d0-1009f117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1009f0d0(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  while( true ) {
    uVar1 = (uint)*param_2;
    uVar2 = (uint)*param_1;
    if (uVar2 != uVar1) break;
    if (*param_2 == 0) goto LAB_1009f108;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  if ((int)(uVar2 - uVar1) < 0) {
    uVar1 = 0xffffffff;
  }
  else {
LAB_1009f108:
    uVar1 = (uint)(uVar2 != uVar1);
  }
  return uVar1;
}

