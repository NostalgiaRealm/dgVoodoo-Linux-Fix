/*
 * FUN_18005e798 at 18005e798
 * int __cdecl FUN_18005e798(undefined8 * param_1)
 * Address ranges: 18005e798-18005e7eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18005e798(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_180060960((uint *)(param_1 + 3));
  if ((iVar1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_180066188;
    thunk_FUN_18005fca0((LPVOID)param_1[2]);
    FUN_18005fca0(param_1);
  }
  return iVar1;
}

