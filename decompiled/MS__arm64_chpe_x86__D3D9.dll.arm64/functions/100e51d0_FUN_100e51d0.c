/*
 * FUN_100e51d0 at 100e51d0
 * undefined FUN_100e51d0(void)
 * Address ranges: 100e51d0-100e521b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e51d0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5bd8) == 0) {
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_100ebd30(*(int *)(param_1 + 0x5bd8),&DAT_1015f4f0,param_2);
  }
  return uVar1;
}

