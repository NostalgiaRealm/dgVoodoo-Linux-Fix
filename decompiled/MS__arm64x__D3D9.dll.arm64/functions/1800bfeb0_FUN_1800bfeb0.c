/*
 * FUN_1800bfeb0 at 1800bfeb0
 * undefined FUN_1800bfeb0(void)
 * Address ranges: 1800bfeb0-1800bfeeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800bfeb0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = 0;
  if (*(longlong *)(param_1 + -0x178) != 0) {
    lVar1 = *(longlong *)(param_1 + -0x178) + 0x78;
  }
  *param_2 = lVar1;
  if (*(longlong *)(param_1 + -0x178) != 0) {
    FUN_1800c1230(*(longlong *)(param_1 + -0x178) + 0x78);
  }
  return 0;
}

