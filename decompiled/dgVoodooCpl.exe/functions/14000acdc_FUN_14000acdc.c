/*
 * FUN_14000acdc at 14000acdc
 * undefined __fastcall FUN_14000acdc(longlong param_1, uint param_2, char param_3)
 * Address ranges: 14000acdc-14000ae17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000acdc(longlong param_1,uint param_2,char param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  LRESULT LVar5;
  HWND pHVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong wParam;
  longlong lVar9;
  
  uVar4 = *(uint *)(param_1 + 0x1b40);
  uVar3 = FUN_14000e5c0(param_1,0x402,(ulonglong)param_2);
  if (uVar3 < uVar4) {
    uVar4 = *(uint *)(param_1 + 0x1b40);
    uVar2 = uVar3;
    if (uVar3 < uVar4) {
      while (uVar8 = uVar2 + 1, uVar8 < uVar4) {
        lVar1 = *(longlong *)(param_1 + 0x1b38);
        lVar7 = (ulonglong)uVar2 * 0x218;
        lVar9 = (ulonglong)uVar8 * 0x218;
        *(undefined4 *)(lVar1 + lVar7) = *(undefined4 *)(lVar1 + lVar9);
        *(undefined8 *)(lVar1 + 8 + lVar7) = *(undefined8 *)(lVar1 + 8 + lVar9);
        FUN_140024fd0((undefined8 *)(lVar1 + 0x10 + lVar7),(undefined8 *)(lVar1 + 0x10 + lVar9),
                      0x104);
        uVar2 = uVar8;
        uVar4 = *(uint *)(param_1 + 0x1b40);
      }
      *(uint *)(param_1 + 0x1b40) = uVar4 - 1;
    }
    wParam = 0;
    while( true ) {
      LVar5 = FUN_14000e580(param_1,0x402);
      if ((uint)LVar5 <= (uint)wParam) break;
      uVar4 = FUN_14000e5c0(param_1,0x402,wParam);
      if (uVar3 < uVar4) {
        pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
        SendMessageW(pHVar6,0x151,wParam,(ulonglong)(uVar4 - 1));
      }
      wParam = (ulonglong)((uint)wParam + 1);
    }
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
    SendMessageA(pHVar6,0x144,(ulonglong)param_2,0);
    if (param_3 == '\0') {
      FUN_14000e7b0(param_1,0x402,0);
      FUN_14000a7f0(param_1);
    }
  }
  return;
}

