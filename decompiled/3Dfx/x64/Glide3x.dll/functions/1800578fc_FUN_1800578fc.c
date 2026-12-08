/*
 * FUN_1800578fc at 1800578fc
 * undefined __fastcall FUN_1800578fc(longlong * param_1, longlong param_2)
 * Address ranges: 1800578fc-18005795a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800578fc(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)thunk_FUN_180060bdc(param_2 + param_1[2] * 2);
  lVar1 = param_1[1];
  lVar2 = *param_1;
  FUN_180061470(puVar3,(undefined8 *)*param_1,param_1[2]);
  FUN_180060c00((LPVOID)*param_1);
  param_1[1] = (lVar1 - lVar2) + (longlong)puVar3;
  *param_1 = (longlong)puVar3;
  param_1[2] = param_2 + param_1[2] * 2;
  return;
}

