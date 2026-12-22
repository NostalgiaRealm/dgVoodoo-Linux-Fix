/*
 * FUN_140005c30 at 140005c30
 * undefined8 __cdecl FUN_140005c30(longlong param_1, int param_2)
 * Address ranges: 140005c30-140005f5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140005c30(longlong param_1,int param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  uint uVar3;
  HWND pHVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  if (param_2 == 0x402) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x402);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar5 = FUN_140010798(param_1 + -0x70,0x402,uVar5);
    *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x5c) = (uVar5 & 0xfff) << 0x14;
  }
  else if (param_2 == 0x406) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x406);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x70,0x406,uVar5);
    uVar5 = 0xffffffff;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x58) = uVar3;
    lVar13 = (ulonglong)uVar3 * 0x28;
    uVar11 = *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x5c);
    uVar6 = 0;
    uVar9 = 0;
    iVar7 = -1;
    do {
      uVar3 = *(uint *)(&DAT_14002d160 + uVar6 * 4 + lVar13);
      uVar12 = (ulonglong)uVar3;
      uVar10 = uVar9;
      iVar8 = iVar7;
      if (uVar3 != 0) {
        uVar1 = uVar12;
        if ((uVar5 <= uVar12) && (uVar10 = uVar12, uVar1 = uVar5, uVar12 <= uVar9)) {
          uVar10 = uVar9;
        }
        uVar5 = uVar1;
        iVar8 = (int)uVar6;
        if (uVar3 != *(uint *)(&DAT_14002d184 + lVar13)) {
          iVar8 = iVar7;
        }
      }
      uVar3 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar3;
      uVar9 = uVar10;
      iVar7 = iVar8;
    } while (uVar3 < 9);
    if (uVar11 >> 0x14 <= uVar10) {
      iVar7 = -1;
    }
    if (uVar5 <= uVar11 >> 0x14) {
      iVar8 = iVar7;
    }
    if (iVar8 != -1) {
      FUN_1400109d8(param_1 + -0x70,0x402,iVar8);
      *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x5c) =
           ((ulonglong)*(uint *)(&DAT_14002d184 + lVar13) & 0xfff) << 0x14;
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x27d) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x29f) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a0) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a2) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a3) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a1) = 1;
    (**(code **)**(undefined8 **)(param_1 + 0x18))();
  }
  else if (param_2 == 0x407) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x407);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_140010798(param_1 + -0x70,0x407,uVar5);
    FUN_140001b78(param_1 + 0xd0,(undefined8 *)&local_40,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 100) = local_40;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x68) = uStack_3c;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x70) = local_38;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x74) = uStack_34;
  }
  else if (param_2 == 0x408) {
    pHVar4 = GetDlgItem(*(HWND *)(*(longlong *)(param_1 + 0x210) + 0x18),*(int *)(param_1 + 0x218));
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar2 = FUN_140010798(*(longlong *)(param_1 + 0x210),*(int *)(param_1 + 0x218),uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x6c) = uVar2;
  }
  else if (param_2 == 0x40b) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40b);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar2 = FUN_140010798(param_1 + -0x70,0x40b,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x78) = uVar2;
  }
  else if (param_2 == 0x40c) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40c);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar2 = FUN_140010798(param_1 + -0x70,0x40c,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x7c) = uVar2;
  }
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return 1;
}

