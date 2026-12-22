/*
 * FUN_140009b70 at 140009b70
 * undefined8 __cdecl FUN_140009b70(longlong param_1, int param_2)
 * Address ranges: 140009b70-140009e33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140009b70(longlong param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  HWND pHVar4;
  ulonglong uVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  if (param_2 == 0x3f2) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x3f2);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    iVar2 = FUN_140010798(param_1 + -0x70,0x3f2,uVar5);
    *(int *)(*(longlong *)(param_1 + 0x10) + 0x2f) = iVar2 << 10;
  }
  else if (param_2 == 0x3f4) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x3f4);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x70,0x3f4,uVar5);
    FUN_140001b78(param_1 + 0xd0,(undefined8 *)&local_30,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x37) = local_30;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x3b) = uStack_2c;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x43) = local_28;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x47) = uStack_24;
  }
  else if (param_2 == 0x3f6) {
    pHVar4 = GetDlgItem(*(HWND *)(*(longlong *)(param_1 + 0x210) + 0x18),*(int *)(param_1 + 0x218));
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_140010798(*(longlong *)(param_1 + 0x210),*(int *)(param_1 + 0x218),uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x3f) = uVar1;
  }
  else if (param_2 == 0x3f7) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x3f7);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_140010798(param_1 + -0x70,0x3f7,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x33) = uVar1;
  }
  else if (param_2 == 0x3f9) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x3f9);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_140010798(param_1 + -0x70,0x3f9,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x27) = uVar1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x261) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x262) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x263) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x279) = 1;
    FUN_140009f98(param_1 + -0x70);
  }
  else if (param_2 == 0x3fa) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x3fa);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    iVar2 = FUN_140010798(param_1 + -0x70,0x3fa,uVar5);
    *(int *)(*(longlong *)(param_1 + 0x10) + 0x2b) = iVar2 << 0x14;
  }
  else if (param_2 == 0x401) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x401);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_140010798(param_1 + -0x70,0x401,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x4b) = uVar1;
  }
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return 1;
}

