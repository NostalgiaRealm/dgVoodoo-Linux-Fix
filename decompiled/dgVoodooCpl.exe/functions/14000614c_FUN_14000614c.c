/*
 * FUN_14000614c at 14000614c
 * undefined8 __fastcall FUN_14000614c(longlong param_1, int param_2)
 * Address ranges: 14000614c-1400065d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_14000614c(longlong param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  HWND pHVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (param_2 < 0x3f8) {
    if (param_2 == 0x3f7) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f7);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f7,uVar4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xaa) = uVar1;
    }
    else if (param_2 == 0x3f1) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f1);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f1,uVar4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x9a) = uVar1;
    }
    else if (param_2 == 0x3f2) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f2);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f2,uVar4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xa6) = uVar1;
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xa2) = uVar1;
    }
    else if (param_2 == 0x3f3) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f3);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f3,uVar4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x9e) = uVar1;
    }
    else if (param_2 == 0x3f4) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f4);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f4,uVar4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xbe) = uVar1;
      *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x299) = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29a) = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29b) = 1;
      FUN_1400066dc(param_1 + -0x78);
    }
    else if (param_2 == 0x3f5) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f5);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar2 = FUN_14000e5c0(param_1 + -0x78,0x3f5,uVar4);
      uVar4 = (ulonglong)uVar2;
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xb2) =
           *(undefined4 *)(&DAT_140026cb8 + uVar4 * 4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xae) =
           *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xb2);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xb6) =
           *(undefined4 *)(&DAT_140026aa8 + uVar4 * 4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xba) =
           *(undefined4 *)(&DAT_140026b68 + uVar4 * 4);
    }
    else if (param_2 == 0x3f6) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f6);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f6,uVar4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xca) = uVar1;
    }
  }
  else if (param_2 == 0x3f8) {
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f8);
    uVar4 = SendMessageA(pHVar3,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f8,uVar4);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xda) = uVar1;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xde) = 1;
  }
  else if (param_2 == 0x3f9) {
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f9);
    uVar4 = SendMessageA(pHVar3,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f9,uVar4);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xce) = uVar1;
  }
  else if (param_2 == 0x3fa) {
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3fa);
    uVar4 = SendMessageA(pHVar3,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3fa,uVar4);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xd2) = uVar1;
  }
  else if (param_2 == 0x3fb) {
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3fb);
    uVar4 = SendMessageA(pHVar3,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3fb,uVar4);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xd6) = uVar1;
  }
  else if (param_2 == 0x40b) {
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x40b);
    uVar4 = SendMessageA(pHVar3,0x147,0,0);
    uVar2 = FUN_14000e5c0(param_1 + -0x78,0x40b,uVar4);
    FUN_140001b10(param_1 + 0xd0,(undefined8 *)&local_28,uVar2);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x8a) = local_28;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x8a) = local_24;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x92) = local_20;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x96) = local_1c;
  }
  uVar5 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}

