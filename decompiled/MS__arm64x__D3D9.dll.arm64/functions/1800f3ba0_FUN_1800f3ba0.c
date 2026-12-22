/*
 * FUN_1800f3ba0 at 1800f3ba0
 * undefined FUN_1800f3ba0(void)
 * Address ranges: 1800f3ba0-1800f3c3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1800f3ba0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)FUN_1800ffaf8(0x20);
  if (plVar1 != (longlong *)0x0) {
    *plVar1 = (longlong)&PTR_FUN_180235b48;
    plVar1[1] = 0;
    plVar1[2] = 0;
    *(undefined4 *)(plVar1 + 3) = 0;
    lVar2 = thunk_FUN_1800ffaf8(param_1);
    plVar1[2] = lVar2;
    if (lVar2 != 0) {
      plVar1[1] = param_1;
      thunk_FUN_1800013f0(lVar2,param_2,param_1);
      (**(code **)(*plVar1 + 8))(plVar1);
      return plVar1;
    }
    *plVar1 = (longlong)&PTR_FUN_180235b48;
    thunk_FUN_1800ffb38();
    FUN_1800ffb38(plVar1,0x20);
  }
  return (longlong *)0x0;
}

