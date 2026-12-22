/*
 * FUN_100662b0 at 100662b0
 * undefined FUN_100662b0(void)
 * Address ranges: 100662b0-100662d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100662b0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x8dc) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x8dc) + 0xc);
  }
  return uVar1;
}

