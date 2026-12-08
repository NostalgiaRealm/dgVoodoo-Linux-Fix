/*
 * FUN_14001b488 at 14001b488
 * undefined1 * __cdecl FUN_14001b488(undefined8 * param_1, char * param_2)
 * Address ranges: 14001b488-14001b4d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_14001b488(undefined8 *param_1,char *param_2)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_140025118(param_2);
  thunk_FUN_140001000(param_1,(undefined8 *)param_2,uVar2 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)param_1 + (uVar2 & 0xffffffff));
  *puVar1 = 0;
  return puVar1 + 1;
}

