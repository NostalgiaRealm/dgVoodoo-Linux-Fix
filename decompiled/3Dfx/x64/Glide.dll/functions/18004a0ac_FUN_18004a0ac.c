/*
 * FUN_18004a0ac at 18004a0ac
 * longlong * __fastcall FUN_18004a0ac(undefined8 param_1)
 * Address ranges: 18004a0ac-18004a14f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_18004a0ac(undefined8 param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  lVar1 = FUN_18005c7c4(0x192f8);
  plVar4 = (longlong *)(lVar1 + 0x47U & 0xffffffffffffffc0);
  plVar4[-1] = lVar1;
  FUN_18004e920(plVar4,param_1,&PTR_s_DGD3D11ROOT_18006b448);
  lVar1 = 0x10;
  *plVar4 = (longlong)&PTR_FUN_180063878;
  plVar3 = plVar4 + 0xd6;
  do {
    FUN_180049de4(plVar3);
    plVar3 = plVar3 + 0x318;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  if (plVar4 != (longlong *)0x0) {
    uVar2 = FUN_18004cda4((ulonglong)plVar4);
    if ((char)uVar2 != '\0') {
      return plVar4;
    }
    (**(code **)(*plVar4 + 0x80))(plVar4,0);
    FUN_18005cd84((LPVOID)plVar4[-1]);
  }
  return (longlong *)0x0;
}

