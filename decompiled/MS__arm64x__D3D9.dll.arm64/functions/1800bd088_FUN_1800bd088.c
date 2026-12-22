/*
 * FUN_1800bd088 at 1800bd088
 * undefined FUN_1800bd088(void)
 * Address ranges: 1800bd088-1800bd0c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800bd088(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + -0x178);
  lVar1 = 0;
  if (lVar2 != 0) {
    lVar1 = lVar2 + 0x78;
  }
  *param_2 = lVar1;
  lVar1 = *(longlong *)(param_1 + -0x178);
  if (lVar1 != 0) {
    FUN_1800bf370(lVar1 + 0x78);
  }
  return 0;
}

