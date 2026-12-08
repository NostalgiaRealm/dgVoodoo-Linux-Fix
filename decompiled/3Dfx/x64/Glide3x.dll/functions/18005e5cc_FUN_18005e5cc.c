/*
 * FUN_18005e5cc at 18005e5cc
 * int __fastcall FUN_18005e5cc(undefined8 * param_1)
 * Address ranges: 18005e5cc-18005e615
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18005e5cc(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 3);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 + -1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_1800674b8;
    FUN_180060c00((LPVOID)param_1[2]);
    FUN_180060c00(param_1);
  }
  return iVar2 + -1;
}

