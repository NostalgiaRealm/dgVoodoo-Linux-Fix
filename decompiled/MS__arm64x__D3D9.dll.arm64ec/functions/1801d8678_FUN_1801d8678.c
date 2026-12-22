/*
 * FUN_1801d8678 at 1801d8678
 * undefined FUN_1801d8678(void)
 * Address ranges: 1801d8678-1801d86cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d8678(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1801012d0(param_1 + 1);
  if ((*(int *)((longlong)param_1 + 0xc) + iVar1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_180227e08;
    FUN_18021c0c0(param_1,0x20);
  }
  return iVar1;
}

