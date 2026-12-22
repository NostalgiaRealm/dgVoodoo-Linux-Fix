/*
 * FUN_140006920 at 140006920
 * undefined8 __cdecl FUN_140006920(longlong param_1, int param_2)
 * Address ranges: 140006920-140006da7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140006920(longlong param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  HWND pHVar4;
  ulonglong uVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  if (param_2 == 0x3f1) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f1);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x78,0x3f1,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x9a) = uVar3;
  }
  else if (param_2 == 0x3f2) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f2);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x78,0x3f2,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xa6) = uVar3;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xa2) = uVar3;
  }
  else if (param_2 == 0x3f3) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f3);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x78,0x3f3,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x9e) = uVar3;
  }
  else if (param_2 == 0x3f4) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f4);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x78,0x3f4,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xbe) = uVar3;
    *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x299) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29a) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29b) = 1;
    FUN_140006f20(param_1 + -0x78);
  }
  else if (param_2 == 0x3f5) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f5);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar5 = FUN_140010798(param_1 + -0x78,0x3f5,uVar5);
    lVar1 = (uVar5 & 0xffffffff) * 4;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xb2) = *(undefined4 *)(&DAT_140027d30 + lVar1);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xae) =
         *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xb2);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xb6) = *(undefined4 *)(&DAT_140027ae0 + lVar1);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xba) = *(undefined4 *)(&DAT_140027bc0 + lVar1);
  }
  else if (param_2 == 0x3f6) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f6);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x78,0x3f6,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xca) = uVar3;
  }
  else if (param_2 == 0x3f7) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f7);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x78,0x3f7,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xaa) = uVar3;
  }
  else if (param_2 == 0x3f8) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f8);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x78,0x3f8,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xda) = uVar3;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xde) = 1;
  }
  else if (param_2 == 0x3f9) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f9);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x78,0x3f9,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xce) = uVar3;
  }
  else if (param_2 == 0x3fa) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3fa);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x78,0x3fa,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xd2) = uVar3;
  }
  else if (param_2 == 0x3fb) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3fb);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x78,0x3fb,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xd6) = uVar3;
  }
  else if (param_2 == 0x40b) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x40b);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar2 = FUN_140010798(param_1 + -0x78,0x40b,uVar5);
    FUN_140001b78(param_1 + 0xd0,(undefined8 *)&local_30,uVar2);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x8a) = local_30;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x8a) = uStack_2c;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x92) = local_28;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x96) = uStack_24;
  }
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  return 1;
}

