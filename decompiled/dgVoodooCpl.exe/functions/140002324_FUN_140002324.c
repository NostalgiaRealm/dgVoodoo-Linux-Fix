/*
 * FUN_140002324 at 140002324
 * undefined4 __fastcall FUN_140002324(longlong param_1, int param_2)
 * Address ranges: 140002324-140002465
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_140002324(longlong param_1,int param_2)

{
  undefined4 uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  
  if (param_2 == 0x40f) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x40f);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x40f,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1fb) = uVar1;
  }
  else if (param_2 == 0x410) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x410);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x410,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1ff) = uVar1;
  }
  else if (param_2 == 0x411) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x411);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x411,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x203) = uVar1;
  }
  else if (param_2 == 0x412) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x412);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x412,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x207) = uVar1;
  }
  uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

