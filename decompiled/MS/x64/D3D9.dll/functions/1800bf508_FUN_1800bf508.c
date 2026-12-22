/*
 * FUN_1800bf508 at 1800bf508
 * int __fastcall FUN_1800bf508(undefined8 * param_1)
 * Address ranges: 1800bf508-1800bf540
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800bf508(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 1);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((*(int *)((longlong)param_1 + 0xc) + iVar2 + -1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_180102d58;
    FUN_1800f9cf0(param_1);
  }
  return iVar2 + -1;
}

