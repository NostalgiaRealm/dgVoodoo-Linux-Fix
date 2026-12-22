/*
 * FUN_140008410 at 140008410
 * undefined8 __cdecl FUN_140008410(longlong param_1, int param_2)
 * Address ranges: 140008410-140008413
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140008410(longlong param_1,int param_2)

{
  undefined4 uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  LRESULT LVar4;
  
  if (param_2 == 0x3eb) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3eb);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    if (*(uint *)(*(longlong *)(param_1 + 0x10) + 0x250) < (uint)uVar3) goto LAB_1400085a8;
    uVar1 = FUN_140010798(param_1 + -0x78,0x3eb,uVar3 & 0xffffffff);
    **(undefined4 **)(param_1 + 0x10) = uVar1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x260) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x26a) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x286) = 1;
LAB_140008590:
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2b6) = 1;
  }
  else {
    if (param_2 == 0x3ec) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3ec);
      LVar4 = SendMessageA(pHVar2,0x147,0,0);
      *(int *)(*(longlong *)(param_1 + 0x10) + 4) = (int)LVar4;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x260) = 1;
      goto LAB_140008590;
    }
    if (param_2 == 0x3ee) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3ee);
      LVar4 = SendMessageA(pHVar2,0x147,0,0);
      *(int *)(*(longlong *)(param_1 + 0x10) + 8) = (int)LVar4;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2b6) = 1;
    }
    else {
      if (param_2 != 0x3ef) goto LAB_1400085a8;
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3ef);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_140010798(param_1 + -0x78,0x3ef,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1c) = uVar1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x28f) = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x28e) = 1;
    }
  }
  (**(code **)**(undefined8 **)(param_1 + 0x18))();
LAB_1400085a8:
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return 1;
}

