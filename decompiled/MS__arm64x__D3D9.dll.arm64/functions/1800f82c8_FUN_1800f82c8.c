/*
 * FUN_1800f82c8 at 1800f82c8
 * undefined FUN_1800f82c8(void)
 * Address ranges: 1800f82c8-1800f8363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1800f82c8(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)FUN_180103390(0x20);
  if (plVar1 != (longlong *)0x0) {
    *plVar1 = (longlong)&PTR_FUN_18023c448;
    plVar1[1] = 0;
    plVar1[2] = 0;
    *(undefined4 *)(plVar1 + 3) = 0;
    lVar2 = thunk_FUN_180103390(param_1);
    plVar1[2] = lVar2;
    if (lVar2 != 0) {
      plVar1[1] = param_1;
      thunk_FUN_180001218(lVar2,param_2,param_1);
      (**(code **)(*plVar1 + 8))(plVar1);
      return plVar1;
    }
    *plVar1 = (longlong)&PTR_FUN_18023c448;
    thunk_FUN_1801033d0();
    FUN_1801033d0(plVar1,0x20);
  }
  return (longlong *)0x0;
}

