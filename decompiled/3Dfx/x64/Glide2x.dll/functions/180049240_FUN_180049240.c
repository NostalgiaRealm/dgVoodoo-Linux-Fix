/*
 * FUN_180049240 at 180049240
 * undefined8 __fastcall FUN_180049240(longlong param_1, ulonglong param_2)
 * Address ranges: 180049240-1800492ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180049240(longlong param_1,ulonglong param_2)

{
  int *piVar1;
  longlong *plVar2;
  ulonglong in_RAX;
  ulonglong uVar3;
  longlong lVar4;
  
  piVar1 = (int *)(param_1 + 0x28 + (param_2 & 0xffffffff) * 0x28);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    lVar4 = (param_2 & 0xffffffff) * 0x18c0;
    plVar2 = *(longlong **)(lVar4 + 0x6c0 + param_1);
    if (plVar2 != (longlong *)0x0) {
      in_RAX = (**(code **)(*plVar2 + 0x10))();
      *(undefined8 *)(lVar4 + 0x6c0 + param_1) = 0;
    }
    plVar2 = *(longlong **)(lVar4 + 0x6b8 + param_1);
    if (plVar2 != (longlong *)0x0) {
      in_RAX = (**(code **)(*plVar2 + 0x10))();
      *(undefined8 *)(lVar4 + 0x6b8 + param_1) = 0;
    }
    plVar2 = *(longlong **)(lVar4 + 0x6b0 + param_1);
    if (plVar2 != (longlong *)0x0) {
      in_RAX = (**(code **)(*plVar2 + 0x10))();
      *(undefined8 *)(lVar4 + 0x6b0 + param_1) = 0;
    }
    uVar3 = CONCAT71((int7)(in_RAX >> 8),1);
  }
  else {
    uVar3 = in_RAX & 0xffffffffffffff00;
  }
  return uVar3;
}

