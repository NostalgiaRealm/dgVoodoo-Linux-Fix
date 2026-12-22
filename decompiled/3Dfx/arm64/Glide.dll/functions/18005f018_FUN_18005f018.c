/*
 * FUN_18005f018 at 18005f018
 * int __cdecl FUN_18005f018(undefined8 * param_1)
 * Address ranges: 18005f018-18005f06b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18005f018(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1800611e0((uint *)(param_1 + 3));
  if ((iVar1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_180067188;
    thunk_FUN_180060520((LPVOID)param_1[2]);
    FUN_180060520(param_1);
  }
  return iVar1;
}

