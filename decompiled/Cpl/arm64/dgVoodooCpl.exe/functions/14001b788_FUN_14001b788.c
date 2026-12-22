/*
 * FUN_14001b788 at 14001b788
 * undefined1 * __cdecl FUN_14001b788(undefined8 * param_1, ulonglong param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14001b788-14001b7df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 *
FUN_14001b788(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  CHAR aCStack_20 [16];
  
  FUN_140025810(aCStack_20,"%d",param_2 & 0xffffffff,param_4,param_5,param_6,param_7,param_8);
  uVar2 = FUN_140025c80(aCStack_20);
  thunk_FUN_140001000(param_1,(undefined8 *)aCStack_20,uVar2 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)param_1 + (uVar2 & 0xffffffff));
  *puVar1 = 0;
  return puVar1 + 1;
}

