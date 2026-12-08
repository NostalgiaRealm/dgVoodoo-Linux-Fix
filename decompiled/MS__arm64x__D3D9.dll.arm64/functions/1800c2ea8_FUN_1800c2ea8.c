/*
 * FUN_1800c2ea8 at 1800c2ea8
 * undefined FUN_1800c2ea8(void)
 * Address ranges: 1800c2ea8-1800c2ef7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c2ea8(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_180001590(param_1 + 1);
  if (*(int *)((longlong)param_1 + 0xc) + iVar1 == 0) {
    *param_1 = &PTR_FUN_180236878;
    FUN_1801033d0(param_1,0x20);
  }
  return iVar1;
}

