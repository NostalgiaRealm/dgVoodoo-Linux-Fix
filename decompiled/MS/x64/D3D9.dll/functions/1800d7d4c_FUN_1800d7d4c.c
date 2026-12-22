/*
 * FUN_1800d7d4c at 1800d7d4c
 * longlong * __fastcall FUN_1800d7d4c(undefined8 param_1)
 * Address ranges: 1800d7d4c-1800d7def
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1800d7d4c(undefined8 param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  lVar1 = FUN_1800f9ccc(0x192f8);
  plVar4 = (longlong *)(lVar1 + 0x47U & 0xffffffffffffffc0);
  plVar4[-1] = lVar1;
  FUN_1800de094(plVar4,param_1,&PTR_s_DGD3D11ROOT_18010e708);
  lVar1 = 0x10;
  *plVar4 = (longlong)&PTR_FUN_180104ad8;
  plVar3 = plVar4 + 0xd6;
  do {
    FUN_1800d7a84(plVar3);
    plVar3 = plVar3 + 0x318;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  if (plVar4 != (longlong *)0x0) {
    uVar2 = FUN_1800dc49c((ulonglong)plVar4);
    if ((char)uVar2 != '\0') {
      return plVar4;
    }
    (**(code **)(*plVar4 + 0x80))(plVar4,0);
    FUN_1800f9dd4((LPVOID)plVar4[-1]);
  }
  return (longlong *)0x0;
}

