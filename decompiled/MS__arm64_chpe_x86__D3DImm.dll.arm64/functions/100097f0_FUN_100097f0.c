/*
 * FUN_100097f0 at 100097f0
 * undefined FUN_100097f0(void)
 * Address ranges: 100097f0-10009833
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100097f0(int param_1)

{
  uint uVar1;
  
  if (*(uint *)(param_1 + 0x17c) != 0) {
    uVar1 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x178) + uVar1 * 4) != -1) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x17c));
  }
  return 0;
}

