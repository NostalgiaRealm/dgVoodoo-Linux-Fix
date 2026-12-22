/*
 * FUN_180055650 at 180055650
 * longlong * __cdecl FUN_180055650(undefined8 param_1, SIZE_T param_2, undefined8 * param_3)
 * Address ranges: 180055650-1800556eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_180055650(undefined8 param_1,SIZE_T param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  plVar1 = (longlong *)FUN_18005fc60(0x20);
  if (plVar1 != (longlong *)0x0) {
    *plVar1 = (longlong)&PTR_FUN_180066188;
    plVar1[1] = 0;
    plVar1[2] = 0;
    *(undefined4 *)(plVar1 + 3) = 0;
    puVar2 = (undefined8 *)thunk_FUN_18005fc60(param_2);
    plVar1[2] = (longlong)puVar2;
    if (puVar2 != (undefined8 *)0x0) {
      plVar1[1] = param_2;
      thunk_FUN_180001270(puVar2,param_3,param_2);
      (**(code **)(*plVar1 + 8))(plVar1);
      return plVar1;
    }
    *plVar1 = (longlong)&PTR_FUN_180066188;
    thunk_FUN_18005fca0((LPVOID)0x0);
    FUN_18005fca0(plVar1);
  }
  return (longlong *)0x0;
}

