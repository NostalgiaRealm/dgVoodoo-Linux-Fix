/*
 * FUN_180005220 at 180005220
 * LRESULT __fastcall FUN_180005220(HWND param_1, UINT param_2, WPARAM param_3, longlong param_4)
 * Address ranges: 180005220-180005327
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_180005220(HWND param_1,UINT param_2,WPARAM param_3,longlong param_4)

{
  RECT *lprc;
  longlong lVar1;
  longlong lVar2;
  BOOL BVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  LRESULT LVar6;
  uint uVar7;
  uint uVar8;
  
  puVar4 = FUN_180004184();
  plVar5 = FUN_1800050dc((longlong)puVar4,(longlong)param_1);
  LVar6 = 0;
  if (plVar5 == (longlong *)0x0) goto LAB_180005285;
  if (param_2 == 0x46) {
    if ((((((byte)*(undefined4 *)(param_4 + 0x20) & 3) == 3) && ((int)*(uint *)(param_4 + 0x10) < 0)
         ) && (*(int *)(param_4 + 0x14) < 0)) &&
       ((*(int *)(param_4 + 0x18) < 0 && (*(int *)(param_4 + 0x1c) < 0)))) {
      uVar8 = *(uint *)(param_4 + 0x10) & 0x7fffffff;
      *(uint *)((longlong)plVar5 + 0x44) = uVar8;
      uVar7 = *(uint *)(param_4 + 0x14) & 0x7fffffff;
      *(uint *)(plVar5 + 9) = uVar7;
      *(uint *)((longlong)plVar5 + 0x4c) = (*(uint *)(param_4 + 0x18) & 0x7fffffff) + uVar8;
      *(uint *)(plVar5 + 10) = (*(uint *)(param_4 + 0x1c) & 0x7fffffff) + uVar7;
      LVar6 = 0;
      goto LAB_180005285;
    }
LAB_1800052ec:
    lprc = (RECT *)((longlong)plVar5 + 0x44);
    BVar3 = IsRectEmpty(lprc);
    if (BVar3 == 0) {
      *(LONG *)(param_4 + 0x10) = lprc->left;
      *(int *)(param_4 + 0x14) = (int)plVar5[9];
      *(int *)(param_4 + 0x18) = *(int *)((longlong)plVar5 + 0x4c) - lprc->left;
      lVar1 = plVar5[10];
      lVar2 = plVar5[9];
      *(uint *)(param_4 + 0x20) = *(uint *)(param_4 + 0x20) & 0xfffffffc;
      *(int *)(param_4 + 0x1c) = (int)lVar1 - (int)lVar2;
      LVar6 = 0;
      goto LAB_180005285;
    }
  }
  else if (param_2 == 0x47) goto LAB_1800052ec;
  LVar6 = CallWindowProcW((WNDPROC)plVar5[6],param_1,param_2,param_3,param_4);
LAB_180005285:
  FUN_180004368(puVar4);
  return LVar6;
}

