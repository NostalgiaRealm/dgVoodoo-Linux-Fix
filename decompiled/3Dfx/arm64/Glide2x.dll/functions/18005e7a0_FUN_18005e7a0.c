/*
 * FUN_18005e7a0 at 18005e7a0
 * int __cdecl FUN_18005e7a0(undefined8 * param_1)
 * Address ranges: 18005e7a0-18005e7f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18005e7a0(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1800609b0((uint *)(param_1 + 3));
  if ((iVar1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_180066238;
    thunk_FUN_18005fcd8((LPVOID)param_1[2]);
    FUN_18005fcd8(param_1);
  }
  return iVar1;
}

