/*
 * FUN_180008318 at 180008318
 * LRESULT __cdecl FUN_180008318(HWND param_1, UINT param_2, WPARAM param_3, longlong param_4)
 * Address ranges: 180008318-18000845f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_180008318(HWND param_1,UINT param_2,WPARAM param_3,longlong param_4)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  WNDPROC pWVar4;
  longlong lVar5;
  LRESULT LVar6;
  
  pWVar4 = FUN_180006c68();
  lVar5 = FUN_180008160((longlong)pWVar4,(longlong)param_1);
  LVar6 = 0;
  if (lVar5 == 0) goto LAB_180008380;
  if (param_2 == 0x46) {
    if (((((*(uint *)(param_4 + 0x20) & 3) != 3) || (-1 < (int)*(uint *)(param_4 + 0x10))) ||
        (-1 < *(int *)(param_4 + 0x14))) ||
       ((-1 < *(int *)(param_4 + 0x18) || (-1 < *(int *)(param_4 + 0x1c))))) goto LAB_180008410;
    uVar1 = *(uint *)(param_4 + 0x10) & 0x7fffffff;
    *(uint *)(lVar5 + 0x44) = uVar1;
    uVar2 = *(uint *)(param_4 + 0x14) & 0x7fffffff;
    *(uint *)(lVar5 + 0x48) = uVar2;
    *(uint *)(lVar5 + 0x4c) = (*(uint *)(param_4 + 0x18) & 0x7fffffff) + uVar1;
    *(uint *)(lVar5 + 0x50) = (*(uint *)(param_4 + 0x1c) & 0x7fffffff) + uVar2;
LAB_180008408:
    LVar6 = 0;
  }
  else {
    if (param_2 == 0x47) {
LAB_180008410:
      BVar3 = IsRectEmpty((RECT *)(lVar5 + 0x44));
      if (BVar3 == 0) {
        *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(lVar5 + 0x44);
        *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(lVar5 + 0x48);
        *(int *)(param_4 + 0x18) = *(int *)(lVar5 + 0x4c) - *(int *)(lVar5 + 0x44);
        *(int *)(param_4 + 0x1c) = *(int *)(lVar5 + 0x50) - *(int *)(lVar5 + 0x48);
        *(uint *)(param_4 + 0x20) = *(uint *)(param_4 + 0x20) & 0xfffffffc;
        goto LAB_180008408;
      }
    }
    LVar6 = CallWindowProcW(*(WNDPROC *)(lVar5 + 0x30),param_1,param_2,param_3,param_4);
  }
LAB_180008380:
  FUN_1800070e0((undefined8 *)pWVar4);
  return LVar6;
}

