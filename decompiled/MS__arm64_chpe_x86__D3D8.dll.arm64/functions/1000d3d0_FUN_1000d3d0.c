/*
 * FUN_1000d3d0 at 1000d3d0
 * undefined FUN_1000d3d0(void)
 * Address ranges: 1000d3d0-1000d417
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000d3d0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + uVar1 * 4 + 0x57bc) == param_2) {
      *(uint *)(param_1 + 0x58ac) = *(uint *)(param_1 + 0x58ac) | 1 << (ulonglong)(uVar1 & 0x1f);
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return;
}

