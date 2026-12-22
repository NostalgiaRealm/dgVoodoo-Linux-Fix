/*
 * FUN_140007c9c at 140007c9c
 * undefined8 __fastcall FUN_140007c9c(longlong param_1, int param_2)
 * Address ranges: 140007c9c-140007e34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140007c9c(longlong param_1,int param_2)

{
  undefined4 uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  LRESULT LVar4;
  undefined8 uVar5;
  
  if (param_2 == 0x3eb) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3eb);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    if ((uint)uVar3 <= *(uint *)(*(longlong *)(param_1 + 0x10) + 0x250)) {
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3eb,uVar3);
      **(undefined4 **)(param_1 + 0x10) = uVar1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x260) = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x26a) = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x286) = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2b6) = 1;
      (**(code **)**(undefined8 **)(param_1 + 0x18))();
    }
    goto LAB_140007e20;
  }
  if (param_2 == 0x3ec) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3ec);
    LVar4 = SendMessageA(pHVar2,0x147,0,0);
    *(int *)(*(longlong *)(param_1 + 0x10) + 4) = (int)LVar4;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x260) = 1;
LAB_140007d91:
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2b6) = 1;
  }
  else {
    if (param_2 == 0x3ee) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3ee);
      LVar4 = SendMessageA(pHVar2,0x147,0,0);
      *(int *)(*(longlong *)(param_1 + 0x10) + 8) = (int)LVar4;
      goto LAB_140007d91;
    }
    if (param_2 != 0x3ef) goto LAB_140007e20;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3ef);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3ef,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1c) = uVar1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x28f) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x28e) = 1;
  }
  (**(code **)**(undefined8 **)(param_1 + 0x18))();
LAB_140007e20:
  uVar5 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}

