/*
 * FUN_10025870 at 10025870
 * undefined FUN_10025870(void)
 * Address ranges: 10025870-1002589b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_10025870(float param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 0xc) + 0x94f);
  if (uVar1 < 9) {
    if (uVar1 != 0) {
      param_1 = (float)uVar1;
    }
  }
  else {
    param_1 = 8.0;
  }
  return param_1;
}

