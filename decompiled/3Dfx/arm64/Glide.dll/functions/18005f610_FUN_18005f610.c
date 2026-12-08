/*
 * FUN_18005f610 at 18005f610
 * int __cdecl FUN_18005f610(undefined8 * param_1)
 * Address ranges: 18005f610-18005f663
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18005f610(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_180061820((uint *)(param_1 + 3));
  if ((iVar1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_180067238;
    thunk_FUN_180060b48((LPVOID)param_1[2]);
    FUN_180060b48(param_1);
  }
  return iVar1;
}

