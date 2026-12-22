/*
 * FUN_14000546c at 14000546c
 * undefined8 __fastcall FUN_14000546c(longlong param_1, int param_2)
 * Address ranges: 14000546c-14000577b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_14000546c(longlong param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  HWND pHVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  if (param_2 == 0x402) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x402);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    iVar3 = FUN_14000e5c0(param_1 + -0x70,0x402,uVar5);
    *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x5c) = (ulonglong)(uint)(iVar3 << 0x14);
  }
  else if (param_2 == 0x406) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x406);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar2 = FUN_14000e5c0(param_1 + -0x70,0x406,uVar5);
    uVar5 = 0xffffffff;
    uVar10 = 0;
    uVar11 = 0xffffffff;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x58) = uVar2;
    uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x5c) >> 0x14;
    uVar9 = 0;
    lVar8 = (ulonglong)uVar2 * 0x28;
    do {
      uVar2 = *(uint *)(&DAT_14002c160 + uVar9 * 4 + lVar8);
      uVar7 = (ulonglong)uVar2;
      if (uVar2 != 0) {
        if (uVar7 < uVar11) {
          uVar11 = (ulonglong)uVar2;
        }
        else if (uVar10 < uVar7) {
          uVar10 = uVar7;
        }
        if (uVar2 == *(uint *)(&DAT_14002c184 + lVar8)) {
          uVar5 = uVar9;
        }
      }
      uVar2 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar2;
    } while (uVar2 < 9);
    iVar3 = (int)uVar5;
    if ((uVar11 <= uVar12) && (iVar3 = -1, uVar10 < uVar12)) {
      iVar3 = (int)uVar5;
    }
    if (iVar3 != -1) {
      FUN_14000e7b0(param_1 + -0x70,0x402,iVar3);
      *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x5c) =
           (ulonglong)(uint)(*(int *)(&DAT_14002c184 + lVar8) << 0x14);
    }
    lVar8 = 0;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x27d) = 1;
    do {
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x29f + lVar8) = 1;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 2);
    lVar8 = 0;
    do {
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a2 + lVar8) = 1;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 2);
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a1) = 1;
    (**(code **)**(undefined8 **)(param_1 + 0x18))();
  }
  else if (param_2 == 0x407) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x407);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar2 = FUN_14000e5c0(param_1 + -0x70,0x407,uVar5);
    FUN_140001b10(param_1 + 0xd0,(undefined8 *)&local_48,uVar2);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 100) = local_48;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x68) = local_44;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x70) = local_40;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x74) = local_3c;
  }
  else if (param_2 == 0x408) {
    pHVar4 = GetDlgItem(*(HWND *)(*(longlong *)(param_1 + 0x210) + 0x18),*(int *)(param_1 + 0x218));
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_14000e5c0(*(longlong *)(param_1 + 0x210),*(int *)(param_1 + 0x218),
                          uVar5 & 0xffffffff);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x6c) = uVar1;
  }
  else if (param_2 == 0x40b) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40b);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x70,0x40b,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x78) = uVar1;
  }
  else if (param_2 == 0x40c) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40c);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x70,0x40c,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x7c) = uVar1;
  }
  uVar6 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}

