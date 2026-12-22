/*
 * FUN_1800530b8 at 1800530b8
 * undefined __cdecl FUN_1800530b8(longlong param_1, ulonglong param_2, int param_3, longlong param_4, longlong param_5, longlong param_6)
 * Address ranges: 1800530b8-1800531cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800530b8(longlong param_1,ulonglong param_2,int param_3,longlong param_4,longlong param_5,
                  longlong param_6)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = (param_2 & 0xffffffff) * 0x18c0;
  lVar2 = lVar3 + param_1;
  lVar1 = param_1 + 0x6b8;
  if (param_3 != *(int *)(lVar2 + 0xb98)) {
    (**(code **)(**(longlong **)(lVar1 + lVar3) + 0xc0))(*(longlong **)(lVar1 + lVar3),param_3);
    *(int *)(lVar2 + 0xb98) = param_3;
  }
  if (param_4 != *(longlong *)(lVar2 + 0xba0)) {
    (**(code **)(**(longlong **)(lVar1 + lVar3) + 0x88))(*(longlong **)(lVar1 + lVar3),param_4);
    *(longlong *)(lVar2 + 0xba0) = param_4;
  }
  if (param_5 != *(longlong *)(lVar2 + 0xba8)) {
    (**(code **)(**(longlong **)(lVar1 + lVar3) + 0x58))(*(longlong **)(lVar1 + lVar3),param_5,0,0);
    *(longlong *)(lVar2 + 0xba8) = param_5;
  }
  if (param_6 != *(longlong *)(lVar2 + 0xbb0)) {
    (**(code **)(**(longlong **)(lVar1 + lVar3) + 0x48))(*(longlong **)(lVar1 + lVar3),param_6,0,0);
    *(longlong *)(lVar2 + 0xbb0) = param_6;
  }
  if (*(longlong *)(lVar2 + 3000) != 0) {
    (**(code **)(**(longlong **)(lVar1 + lVar3) + 0xb8))(*(longlong **)(lVar1 + lVar3),0,0,0);
    *(undefined8 *)(lVar2 + 3000) = 0;
  }
  return;
}

