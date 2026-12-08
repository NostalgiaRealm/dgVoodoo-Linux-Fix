/*
 * FUN_1800e66f0 at 1800e66f0
 * longlong * __fastcall FUN_1800e66f0(undefined8 param_1, longlong * param_2)
 * Address ranges: 1800e66f0-1800e67f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1800e66f0(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  
  lVar1 = FUN_1800fc3ac(0x1b988);
  plVar6 = (longlong *)(lVar1 + 0x47U & 0xffffffffffffffc0);
  plVar6[-1] = lVar1;
  FUN_1800e02b8(plVar6,param_1,&PTR_s_DGD3D12ROOT_180111758);
  lVar5 = 0x10;
  plVar2 = plVar6 + 0xda;
  lVar1 = 0x10;
  do {
    *plVar2 = 0;
    *(undefined4 *)(plVar2 + 2) = 0xc000;
    *(undefined4 *)(plVar2 + 3) = 0;
    *(undefined1 *)((longlong)plVar2 + 0x1d) = 0;
    plVar2 = plVar2 + 4;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  plVar6[0x11a] = 0;
  *plVar6 = (longlong)&PTR_FUN_180107c60;
  plVar2 = plVar6 + 0x120;
  plVar6[0xd7] = (longlong)plVar6;
  plVar6[0xd5] = (longlong)&PTR_FUN_180107e18;
  plVar6[0xd6] = (longlong)&PTR_LAB_180107cf0;
  plVar6[0xd8] = 0;
  plVar6[0xd9] = 0;
  do {
    FUN_1800f0f9c((longlong)plVar2);
    plVar2 = plVar2 + 0x360;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  puVar3 = FUN_1800ea284();
  plVar6[0x3720] = (longlong)puVar3;
  uVar4 = FUN_1800e67f8((ulonglong)plVar6,param_2);
  if ((char)uVar4 == '\0') {
    (**(code **)(*plVar6 + 0x80))(plVar6,0);
    FUN_1800fc4b4((LPVOID)plVar6[-1]);
    plVar6 = (longlong *)0x0;
  }
  return plVar6;
}

