/*
 * FUN_18009a7ac at 18009a7ac
 * undefined8 __fastcall FUN_18009a7ac(longlong param_1, longlong * param_2, longlong * param_3, longlong * param_4, longlong * param_5)
 * Address ranges: 18009a7ac-18009a879
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18009a7ac(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4,
             longlong *param_5)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)*(uint *)(param_1 + 0x2c);
  lVar1 = *(longlong *)(param_1 + 0x130);
  if (*(uint *)(param_1 + 0x2c) < 0xe) {
    lVar2 = (**(code **)(**(longlong **)(lVar1 + 0x1cf70) + 0x58))();
    *param_2 = lVar2 + (longlong)((int)*(char *)(lVar1 + 0x98 + uVar3 * 4) << 10) * 4;
    lVar2 = (**(code **)(**(longlong **)(lVar1 + 0x1cf70) + 0x58))();
    *param_3 = lVar2 + (longlong)((int)*(char *)(lVar1 + 0x99 + uVar3 * 4) << 10) * 4;
    lVar2 = (**(code **)(**(longlong **)(lVar1 + 0x1cf70) + 0x58))();
    *param_4 = lVar2 + (longlong)((int)*(char *)(lVar1 + 0x9a + uVar3 * 4) << 10) * 4;
    lVar2 = (**(code **)(**(longlong **)(lVar1 + 0x1cf70) + 0x58))();
    *param_5 = lVar2 + (longlong)((int)*(char *)(lVar1 + 0x9b + uVar3 * 4) << 10) * 4;
  }
  return *(undefined8 *)(lVar1 + 0x1cf70);
}

