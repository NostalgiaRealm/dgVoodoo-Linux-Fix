/*
 * FUN_1800621a0 at 1800621a0
 * int __cdecl FUN_1800621a0(undefined8 * param_1)
 * Address ranges: 1800621a0-1800621f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800621a0(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_180064500((uint *)(param_1 + 3));
  if ((iVar1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_18006a4c8;
    thunk_FUN_180063830((LPVOID)param_1[2]);
    FUN_180063830(param_1);
  }
  return iVar1;
}

