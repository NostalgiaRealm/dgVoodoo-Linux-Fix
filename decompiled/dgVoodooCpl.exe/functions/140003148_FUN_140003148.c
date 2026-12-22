/*
 * FUN_140003148 at 140003148
 * undefined8 __fastcall FUN_140003148(longlong param_1, int param_2)
 * Address ranges: 140003148-140003498
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140003148(longlong param_1,int param_2)

{
  undefined4 uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if (0x41b < param_2) {
    if (param_2 == 0x41c) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41c);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x41c,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1d3) = uVar1;
    }
    else if (param_2 == 0x41d) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41d);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x41d,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1d7) = uVar1;
    }
    else if (param_2 == 0x41e) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41e);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x41e,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1db) = uVar1;
    }
    else if (param_2 == 0x41f) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41f);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x41f,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1eb) = uVar1;
    }
    goto LAB_14000347a;
  }
  if (param_2 == 0x41b) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41b);
    uVar6 = 0;
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    lVar5 = FUN_14000e5c0(param_1 + -0x78,0x41b,uVar3);
    *(int *)(*(longlong *)(param_1 + 0x10) + 0x1cb) = (int)lVar5;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a9) = 1;
  }
  else {
    if (param_2 == 0x3f6) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f6);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f6,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0xfb) = uVar1;
      goto LAB_14000347a;
    }
    if (param_2 == 0x3fa) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3fa);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3fa,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1df) = uVar1;
      goto LAB_14000347a;
    }
    if (param_2 == 0x410) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x410);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x410,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1e7) = uVar1;
      goto LAB_14000347a;
    }
    if (param_2 != 0x411) {
      if (param_2 == 0x419) {
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x419);
        uVar3 = SendMessageA(pHVar2,0x147,0,0);
        uVar1 = FUN_14000e5c0(param_1 + -0x78,0x419,uVar3);
        *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0xf7) = uVar1;
      }
      goto LAB_14000347a;
    }
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x411);
    uVar6 = 0;
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x411,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1cf) = uVar1;
    lVar5 = 0;
    do {
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a8 + lVar5) = 1;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 2);
  }
  FUN_140003608(param_1 + -0x78,lVar5,uVar3,uVar6);
LAB_14000347a:
  uVar4 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}

