/*
 * FUN_180007bd0 at 180007bd0
 * LRESULT __cdecl FUN_180007bd0(HWND param_1, UINT param_2, WPARAM param_3, longlong param_4)
 * Address ranges: 180007bd0-180007bdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_180007bd0(HWND param_1,UINT param_2,WPARAM param_3,longlong param_4)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  WNDPROC pWVar4;
  longlong lVar5;
  LRESULT LVar6;
  
  pWVar4 = FUN_180006150();
  lVar5 = FUN_180007a28((longlong)pWVar4,(longlong)param_1);
  LVar6 = 0;
  if (lVar5 == 0) goto LAB_180007ca4;
  if (param_2 == 0x46) {
    if (((((*(uint *)(param_4 + 0x20) & 3) == 3) && ((int)*(uint *)(param_4 + 0x10) < 0)) &&
        (*(int *)(param_4 + 0x14) < 0)) &&
       ((*(int *)(param_4 + 0x18) < 0 && (*(int *)(param_4 + 0x1c) < 0)))) {
      uVar1 = *(uint *)(param_4 + 0x10) & 0x7fffffff;
      *(uint *)(lVar5 + 0x44) = uVar1;
      LVar6 = 0;
      uVar2 = *(uint *)(param_4 + 0x14) & 0x7fffffff;
      *(uint *)(lVar5 + 0x48) = uVar2;
      *(uint *)(lVar5 + 0x4c) = (*(uint *)(param_4 + 0x18) & 0x7fffffff) + uVar1;
      *(uint *)(lVar5 + 0x50) = (*(uint *)(param_4 + 0x1c) & 0x7fffffff) + uVar2;
      goto LAB_180007ca4;
    }
LAB_180007c24:
    BVar3 = IsRectEmpty((RECT *)(lVar5 + 0x44));
    if (BVar3 == 0) {
      *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(lVar5 + 0x44);
      *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(lVar5 + 0x48);
      *(int *)(param_4 + 0x18) = *(int *)(lVar5 + 0x4c) - *(int *)(lVar5 + 0x44);
      *(int *)(param_4 + 0x1c) = *(int *)(lVar5 + 0x50) - *(int *)(lVar5 + 0x48);
      *(uint *)(param_4 + 0x20) = *(uint *)(param_4 + 0x20) & 0xfffffffc;
    }
    LVar6 = 0;
    if (BVar3 == 0) goto LAB_180007ca4;
  }
  else if (param_2 == 0x47) goto LAB_180007c24;
  LVar6 = CallWindowProcW(*(WNDPROC *)(lVar5 + 0x30),param_1,param_2,param_3,param_4);
LAB_180007ca4:
  FUN_180006940((undefined8 *)pWVar4);
  return LVar6;
}

