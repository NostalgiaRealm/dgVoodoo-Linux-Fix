/*
 * FUN_180050df0 at 180050df0
 * undefined __cdecl FUN_180050df0(longlong param_1, longlong param_2)
 * Address ranges: 180050df0-180050e83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050df0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_2 + 0x28) != 0) {
    do {
      lVar1 = param_2 + uVar3 * 8;
      if (*(longlong **)(lVar1 + 0xd98) != (longlong *)0x0) {
        FUN_180052240(param_1,*(uint *)(param_2 + 0x10),*(longlong **)(lVar1 + 0xd98));
        *(undefined8 *)(lVar1 + 0xd98) = 0;
      }
      if (*(longlong **)(lVar1 + 0xda8) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar1 + 0xda8) + 0x10))();
        *(undefined8 *)(lVar1 + 0xda8) = 0;
      }
      if (*(longlong **)(lVar1 + 0xd88) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar1 + 0xd88) + 0x10))();
        *(undefined8 *)(lVar1 + 0xd88) = 0;
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_2 + 0x28));
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  return;
}

