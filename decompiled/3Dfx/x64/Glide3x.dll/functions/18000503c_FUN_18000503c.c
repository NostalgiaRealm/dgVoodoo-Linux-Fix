/*
 * FUN_18000503c at 18000503c
 * LRESULT __fastcall FUN_18000503c(HWND param_1, UINT param_2, WPARAM param_3, longlong param_4)
 * Address ranges: 18000503c-180005154
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_18000503c(HWND param_1,UINT param_2,WPARAM param_3,longlong param_4)

{
  RECT *lprc;
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  BOOL BVar4;
  WNDPROC pWVar5;
  longlong *plVar6;
  LRESULT LVar7;
  uint uVar8;
  uint uVar9;
  
  pWVar5 = FUN_180003f68();
  plVar6 = FUN_180004ef8((longlong)pWVar5,(longlong)param_1);
  LVar7 = 0;
  if (plVar6 == (longlong *)0x0) goto LAB_1800050dc;
  bVar1 = true;
  if (param_2 == 0x46) {
    if ((((((byte)*(undefined4 *)(param_4 + 0x20) & 3) == 3) && ((int)*(uint *)(param_4 + 0x10) < 0)
         ) && (*(int *)(param_4 + 0x14) < 0)) &&
       ((*(int *)(param_4 + 0x18) < 0 && (*(int *)(param_4 + 0x1c) < 0)))) {
      uVar9 = *(uint *)(param_4 + 0x10) & 0x7fffffff;
      *(uint *)((longlong)plVar6 + 0x44) = uVar9;
      uVar8 = *(uint *)(param_4 + 0x14) & 0x7fffffff;
      *(uint *)(plVar6 + 9) = uVar8;
      *(uint *)((longlong)plVar6 + 0x4c) = (*(uint *)(param_4 + 0x18) & 0x7fffffff) + uVar9;
      *(uint *)(plVar6 + 10) = (*(uint *)(param_4 + 0x1c) & 0x7fffffff) + uVar8;
      LVar7 = 0;
      goto LAB_1800050dc;
    }
LAB_180005086:
    lprc = (RECT *)((longlong)plVar6 + 0x44);
    BVar4 = IsRectEmpty(lprc);
    if (BVar4 == 0) {
      *(LONG *)(param_4 + 0x10) = lprc->left;
      *(int *)(param_4 + 0x14) = (int)plVar6[9];
      *(int *)(param_4 + 0x18) = *(int *)((longlong)plVar6 + 0x4c) - lprc->left;
      lVar2 = plVar6[10];
      lVar3 = plVar6[9];
      *(uint *)(param_4 + 0x20) = *(uint *)(param_4 + 0x20) & 0xfffffffc;
      bVar1 = false;
      *(int *)(param_4 + 0x1c) = (int)lVar2 - (int)lVar3;
    }
  }
  else if (param_2 == 0x47) goto LAB_180005086;
  LVar7 = 0;
  if (bVar1) {
    LVar7 = CallWindowProcW((WNDPROC)plVar6[6],param_1,param_2,param_3,param_4);
  }
LAB_1800050dc:
  FUN_180004010((undefined8 *)pWVar5);
  return LVar7;
}

