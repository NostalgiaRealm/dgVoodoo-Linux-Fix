/*
 * FUN_14000361c at 14000361c
 * undefined8 __cdecl FUN_14000361c(longlong param_1, int param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14000361c-140003997
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_14000361c(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
             undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  
  if (param_2 == 0x3f6) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f6);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_140010798(param_1 + -0x78,0x3f6,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0xfb) = uVar1;
    goto LAB_140003974;
  }
  if (param_2 == 0x3fa) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3fa);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_140010798(param_1 + -0x78,0x3fa,uVar3);
    puVar6 = (undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1df);
  }
  else {
    if (param_2 != 0x410) {
      if (param_2 == 0x411) {
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x411);
        uVar5 = 0;
        uVar3 = SendMessageA(pHVar2,0x147,0,0);
        uVar1 = FUN_140010798(param_1 + -0x78,0x411,uVar3);
        *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1cf) = uVar1;
        *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a8) = 1;
        *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a9) = 1;
        uVar4 = extraout_x1_00;
      }
      else {
        if (param_2 == 0x419) {
          pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x419);
          uVar3 = SendMessageA(pHVar2,0x147,0,0);
          uVar1 = FUN_140010798(param_1 + -0x78,0x419,uVar3);
          *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0xf7) = uVar1;
          goto LAB_140003974;
        }
        if (param_2 != 0x41b) {
          if (param_2 == 0x41c) {
            pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41c);
            uVar3 = SendMessageA(pHVar2,0x147,0,0);
            uVar1 = FUN_140010798(param_1 + -0x78,0x41c,uVar3);
            puVar6 = (undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1d3);
          }
          else if (param_2 == 0x41d) {
            pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41d);
            uVar3 = SendMessageA(pHVar2,0x147,0,0);
            uVar1 = FUN_140010798(param_1 + -0x78,0x41d,uVar3);
            puVar6 = (undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1d7);
          }
          else if (param_2 == 0x41e) {
            pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41e);
            uVar3 = SendMessageA(pHVar2,0x147,0,0);
            uVar1 = FUN_140010798(param_1 + -0x78,0x41e,uVar3);
            puVar6 = (undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1db);
          }
          else {
            if (param_2 != 0x41f) goto LAB_140003974;
            pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41f);
            uVar3 = SendMessageA(pHVar2,0x147,0,0);
            uVar1 = FUN_140010798(param_1 + -0x78,0x41f,uVar3);
            puVar6 = (undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1eb);
          }
          goto LAB_140003928;
        }
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41b);
        uVar5 = 0;
        uVar3 = SendMessageA(pHVar2,0x147,0,0);
        uVar1 = FUN_140010798(param_1 + -0x78,0x41b,uVar3);
        *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1cb) = uVar1;
        *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a9) = 1;
        uVar4 = extraout_x1;
      }
      FUN_140003d20(param_1 + -0x78,uVar4,uVar3,uVar5,param_5,param_6,param_7,param_8);
      goto LAB_140003974;
    }
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x410);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_140010798(param_1 + -0x78,0x410,uVar3);
    puVar6 = (undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1e7);
  }
LAB_140003928:
  *puVar6 = uVar1;
LAB_140003974:
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return 1;
}

