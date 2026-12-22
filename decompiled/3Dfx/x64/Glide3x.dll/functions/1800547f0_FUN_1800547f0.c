/*
 * FUN_1800547f0 at 1800547f0
 * longlong * __fastcall FUN_1800547f0(undefined8 param_1, ulonglong param_2, undefined8 * param_3)
 * Address ranges: 1800547f0-180054884
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1800547f0(undefined8 param_1,ulonglong param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  plVar1 = (longlong *)FUN_18005f4e4(0x20);
  if (plVar1 != (longlong *)0x0) {
    plVar1[1] = 0;
    *plVar1 = (longlong)&PTR_FUN_1800663f8;
    plVar1[2] = 0;
    *(undefined4 *)(plVar1 + 3) = 0;
    puVar2 = (undefined8 *)thunk_FUN_18005f4e4(param_2);
    plVar1[2] = (longlong)puVar2;
    if (puVar2 != (undefined8 *)0x0) {
      plVar1[1] = param_2;
      FUN_180060130(puVar2,param_3,param_2);
      (**(code **)(*plVar1 + 8))(plVar1);
      return plVar1;
    }
    *plVar1 = (longlong)&PTR_FUN_1800663f8;
    FUN_18005f508((LPVOID)0x0);
    FUN_18005f508(plVar1);
  }
  return (longlong *)0x0;
}

