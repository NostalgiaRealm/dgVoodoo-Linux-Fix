/*
 * FUN_10156610 at 10156610
 * undefined FUN_10156610(void)
 * Address ranges: 10156610-10156657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10156610(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  while( true ) {
    uVar1 = (uint)*param_2;
    uVar2 = (uint)*param_1;
    if (uVar2 != uVar1) break;
    if (*param_2 == 0) goto LAB_10156648;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  if ((int)(uVar2 - uVar1) < 0) {
    uVar1 = 0xffffffff;
  }
  else {
LAB_10156648:
    uVar1 = (uint)(uVar2 != uVar1);
  }
  return uVar1;
}

