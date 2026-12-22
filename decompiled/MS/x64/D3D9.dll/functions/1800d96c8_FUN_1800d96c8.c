/*
 * FUN_1800d96c8 at 1800d96c8
 * undefined __fastcall FUN_1800d96c8(undefined8 param_1, undefined8 param_2, uint param_3, longlong param_4)
 * Address ranges: 1800d96c8-1800d9705
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800d96c8(undefined8 param_1,undefined8 param_2,uint param_3,longlong param_4)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      plVar1 = *(longlong **)(param_4 + uVar3 * 8);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
        *(undefined8 *)(param_4 + uVar3 * 8) = 0;
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < param_3);
  }
  return;
}

