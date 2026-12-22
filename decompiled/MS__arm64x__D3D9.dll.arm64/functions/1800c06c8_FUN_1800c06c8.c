/*
 * FUN_1800c06c8 at 1800c06c8
 * undefined FUN_1800c06c8(void)
 * Address ranges: 1800c06c8-1800c071b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c06c8(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_180001320(param_1 + 1);
  if ((*(int *)((longlong)param_1 + 0xc) + iVar1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_18022ff80;
    FUN_1800ffb38(param_1,0x20);
  }
  return iVar1;
}

