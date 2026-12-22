/*
 * FUN_180093330 at 180093330
 * undefined FUN_180093330(void)
 * Address ranges: 180093330-18009341b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180093330(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4,
             longlong *param_5)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  uVar1 = *(uint *)(param_1 + 0x2c);
  lVar3 = *(longlong *)(param_1 + 0x130);
  if (uVar1 < 0xe) {
    lVar2 = (**(code **)(**(longlong **)(lVar3 + 0x1cf70) + 0x58))();
    *param_2 = lVar2 + (longlong)((int)*(char *)(lVar3 + (ulonglong)uVar1 * 4 + 0x98) << 10) * 4;
    lVar2 = (**(code **)(**(longlong **)(lVar3 + 0x1cf70) + 0x58))();
    *param_3 = lVar2 + (longlong)((int)*(char *)(lVar3 + (ulonglong)uVar1 * 4 + 0x99) << 10) * 4;
    lVar2 = (**(code **)(**(longlong **)(lVar3 + 0x1cf70) + 0x58))();
    *param_4 = lVar2 + (longlong)((int)*(char *)(lVar3 + (ulonglong)uVar1 * 4 + 0x9a) << 10) * 4;
    lVar2 = (**(code **)(**(longlong **)(lVar3 + 0x1cf70) + 0x58))();
    *param_5 = lVar2 + (longlong)((int)*(char *)(lVar3 + (ulonglong)uVar1 * 4 + 0x9b) << 10) * 4;
  }
  return *(undefined8 *)(lVar3 + 0x1cf70);
}

