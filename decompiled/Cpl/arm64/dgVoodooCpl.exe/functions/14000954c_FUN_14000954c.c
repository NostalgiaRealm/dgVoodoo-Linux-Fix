/*
 * FUN_14000954c at 14000954c
 * undefined8 __cdecl FUN_14000954c(longlong param_1, int param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14000954c-14000968b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_14000954c(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
             undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_2 == 0x40c) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40c);
    uVar5 = 0;
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_140010798(param_1 + -0x70,0x40c,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xeb) = uVar1;
    *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29d) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29e) = 1;
    uVar4 = extraout_x1_00;
  }
  else {
    if (param_2 != 0x40d) {
      if (param_2 == 0x40e) {
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40e);
        uVar3 = SendMessageA(pHVar2,0x147,0,0);
        uVar1 = FUN_140010798(param_1 + -0x70,0x40e,uVar3);
        *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xef) = uVar1;
      }
      goto LAB_140009668;
    }
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40d);
    uVar5 = 0;
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_140010798(param_1 + -0x70,0x40d,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xe7) = uVar1;
    *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29e) = 1;
    uVar4 = extraout_x1;
  }
  FUN_140009690(param_1 + -0x70,uVar4,uVar3,uVar5,param_5,param_6,param_7,param_8);
LAB_140009668:
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  return 1;
}

