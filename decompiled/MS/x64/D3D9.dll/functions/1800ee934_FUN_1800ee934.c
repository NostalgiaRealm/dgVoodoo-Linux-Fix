/*
 * FUN_1800ee934 at 1800ee934
 * int __fastcall FUN_1800ee934(undefined8 * param_1)
 * Address ranges: 1800ee934-1800ee97c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800ee934(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 3);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 + -1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_180105828;
    FUN_1800f9cf0((LPVOID)param_1[2]);
    FUN_1800f9cf0(param_1);
  }
  return iVar2 + -1;
}

