/*
 * FUN_140008bdc at 140008bdc
 * undefined8 __fastcall FUN_140008bdc(longlong param_1, int param_2)
 * Address ranges: 140008bdc-140008d10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140008bdc(longlong param_1,int param_2)

{
  undefined4 uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (param_2 == 0x40c) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40c);
    uVar5 = 0;
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x70,0x40c,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xeb) = uVar1;
    lVar4 = 0;
    do {
      *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29d + lVar4) = 1;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 2);
  }
  else {
    if (param_2 != 0x40d) {
      if (param_2 == 0x40e) {
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40e);
        uVar3 = SendMessageA(pHVar2,0x147,0,0);
        uVar1 = FUN_14000e5c0(param_1 + -0x70,0x40e,uVar3);
        *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xef) = uVar1;
      }
      goto LAB_140008cf7;
    }
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40d);
    uVar5 = 0;
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    lVar4 = FUN_14000e5c0(param_1 + -0x70,0x40d,uVar3);
    *(int *)(*(longlong *)(param_1 + 8) + 0xe7) = (int)lVar4;
    *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29e) = 1;
  }
  FUN_140008d14(param_1 + -0x70,lVar4,uVar3,uVar5);
LAB_140008cf7:
  uVar5 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}

