/*
 * FUN_1008d340 at 1008d340
 * undefined FUN_1008d340(void)
 * Address ranges: 1008d340-1008d387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1008d340(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  while( true ) {
    uVar1 = (uint)*param_2;
    uVar2 = (uint)*param_1;
    if (uVar2 != uVar1) break;
    if (*param_2 == 0) goto LAB_1008d378;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  if ((int)(uVar2 - uVar1) < 0) {
    uVar1 = 0xffffffff;
  }
  else {
LAB_1008d378:
    uVar1 = (uint)(uVar2 != uVar1);
  }
  return uVar1;
}

