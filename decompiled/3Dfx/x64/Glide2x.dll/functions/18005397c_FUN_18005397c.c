/*
 * FUN_18005397c at 18005397c
 * longlong * __fastcall FUN_18005397c(undefined8 param_1, ulonglong param_2, undefined8 * param_3)
 * Address ranges: 18005397c-180053a10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_18005397c(undefined8 param_1,ulonglong param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  plVar1 = (longlong *)FUN_18005d7ac(0x20);
  if (plVar1 != (longlong *)0x0) {
    plVar1[1] = 0;
    *plVar1 = (longlong)&PTR_FUN_180065228;
    plVar1[2] = 0;
    *(undefined4 *)(plVar1 + 3) = 0;
    puVar2 = (undefined8 *)thunk_FUN_18005d7ac(param_2);
    plVar1[2] = (longlong)puVar2;
    if (puVar2 != (undefined8 *)0x0) {
      plVar1[1] = param_2;
      FUN_18005ee50(puVar2,param_3,param_2);
      (**(code **)(*plVar1 + 8))(plVar1);
      return plVar1;
    }
    *plVar1 = (longlong)&PTR_FUN_180065228;
    FUN_18005d7d0((LPVOID)0x0);
    FUN_18005d7d0(plVar1);
  }
  return (longlong *)0x0;
}

