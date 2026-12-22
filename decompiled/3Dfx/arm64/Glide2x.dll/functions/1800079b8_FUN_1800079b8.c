/*
 * FUN_1800079b8 at 1800079b8
 * LRESULT __cdecl FUN_1800079b8(HWND param_1, UINT param_2, WPARAM param_3, longlong param_4)
 * Address ranges: 1800079b8-180007aff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_1800079b8(HWND param_1,UINT param_2,WPARAM param_3,longlong param_4)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  WNDPROC pWVar4;
  longlong lVar5;
  LRESULT LVar6;
  
  pWVar4 = FUN_180006308();
  lVar5 = FUN_180007800((longlong)pWVar4,(longlong)param_1);
  LVar6 = 0;
  if (lVar5 == 0) goto LAB_180007a20;
  if (param_2 == 0x46) {
    if (((((*(uint *)(param_4 + 0x20) & 3) != 3) || (-1 < (int)*(uint *)(param_4 + 0x10))) ||
        (-1 < *(int *)(param_4 + 0x14))) ||
       ((-1 < *(int *)(param_4 + 0x18) || (-1 < *(int *)(param_4 + 0x1c))))) goto LAB_180007ab0;
    uVar1 = *(uint *)(param_4 + 0x10) & 0x7fffffff;
    *(uint *)(lVar5 + 0x44) = uVar1;
    uVar2 = *(uint *)(param_4 + 0x14) & 0x7fffffff;
    *(uint *)(lVar5 + 0x48) = uVar2;
    *(uint *)(lVar5 + 0x4c) = (*(uint *)(param_4 + 0x18) & 0x7fffffff) + uVar1;
    *(uint *)(lVar5 + 0x50) = (*(uint *)(param_4 + 0x1c) & 0x7fffffff) + uVar2;
LAB_180007aa8:
    LVar6 = 0;
  }
  else {
    if (param_2 == 0x47) {
LAB_180007ab0:
      BVar3 = IsRectEmpty((RECT *)(lVar5 + 0x44));
      if (BVar3 == 0) {
        *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(lVar5 + 0x44);
        *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(lVar5 + 0x48);
        *(int *)(param_4 + 0x18) = *(int *)(lVar5 + 0x4c) - *(int *)(lVar5 + 0x44);
        *(int *)(param_4 + 0x1c) = *(int *)(lVar5 + 0x50) - *(int *)(lVar5 + 0x48);
        *(uint *)(param_4 + 0x20) = *(uint *)(param_4 + 0x20) & 0xfffffffc;
        goto LAB_180007aa8;
      }
    }
    LVar6 = CallWindowProcW(*(WNDPROC *)(lVar5 + 0x30),param_1,param_2,param_3,param_4);
  }
LAB_180007a20:
  FUN_180006780((undefined8 *)pWVar4);
  return LVar6;
}

