/*
 * FUN_180061bc0 at 180061bc0
 * int __cdecl FUN_180061bc0(undefined8 * param_1)
 * Address ranges: 180061bc0-180061c13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180061bc0(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_180063ee0((uint *)(param_1 + 3));
  if ((iVar1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_180069428;
    thunk_FUN_180063220((LPVOID)param_1[2]);
    FUN_180063220(param_1);
  }
  return iVar1;
}

