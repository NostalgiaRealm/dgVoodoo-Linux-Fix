/*
 * FUN_10087ba0 at 10087ba0
 * undefined FUN_10087ba0(void)
 * Address ranges: 10087ba0-10087be7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10087ba0(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  while( true ) {
    uVar1 = (uint)*param_2;
    uVar2 = (uint)*param_1;
    if (uVar2 != uVar1) break;
    if (*param_2 == 0) goto LAB_10087bd8;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  if ((int)(uVar2 - uVar1) < 0) {
    uVar1 = 0xffffffff;
  }
  else {
LAB_10087bd8:
    uVar1 = (uint)(uVar2 != uVar1);
  }
  return uVar1;
}

