/*
 * FUN_1801d4d98 at 1801d4d98
 * undefined FUN_1801d4d98(void)
 * Address ranges: 1801d4d98-1801d4dd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801d4d98(longlong param_1,longlong *param_2)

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
    FUN_1801d71e8(lVar1 + 0x78);
  }
  return 0;
}

