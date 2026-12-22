/*
 * FUN_140002aac at 140002aac
 * undefined8 __cdecl FUN_140002aac(longlong param_1, int param_2)
 * Address ranges: 140002aac-140002c17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140002aac(longlong param_1,int param_2)

{
  undefined4 uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0x40f) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x40f);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_140010798(param_1 + -0x78,0x40f,uVar3);
    puVar4 = (undefined4 *)(*(longlong *)(param_1 + 8) + 0x1fb);
  }
  else if (param_2 == 0x410) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x410);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_140010798(param_1 + -0x78,0x410,uVar3);
    puVar4 = (undefined4 *)(*(longlong *)(param_1 + 8) + 0x1ff);
  }
  else if (param_2 == 0x411) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x411);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_140010798(param_1 + -0x78,0x411,uVar3);
    puVar4 = (undefined4 *)(*(longlong *)(param_1 + 8) + 0x203);
  }
  else {
    if (param_2 != 0x412) goto LAB_140002bf4;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x412);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_140010798(param_1 + -0x78,0x412,uVar3);
    puVar4 = (undefined4 *)(*(longlong *)(param_1 + 8) + 0x207);
  }
  *puVar4 = uVar1;
LAB_140002bf4:
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  return 1;
}

