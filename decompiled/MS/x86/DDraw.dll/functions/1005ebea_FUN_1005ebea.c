/*
 * FUN_1005ebea at 1005ebea
 * LRESULT __stdcall FUN_1005ebea(HWND param_1, UINT param_2, WPARAM param_3, int param_4)
 * Address ranges: 1005ebea-1005ecd1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_1005ebea(HWND param_1,UINT param_2,WPARAM param_3,int param_4)

{
  RECT *lprc;
  int iVar1;
  int iVar2;
  bool bVar3;
  WNDPROC this;
  int *piVar4;
  BOOL BVar5;
  uint uVar6;
  uint uVar7;
  LRESULT LVar8;
  
  this = FUN_1005d5e7();
  piVar4 = FUN_1005eaf3(this,(int)param_1);
  LVar8 = 0;
  if (piVar4 == (int *)0x0) goto LAB_1005ecc2;
  bVar3 = true;
  if (param_2 == 0x46) {
    if ((((((byte)*(undefined4 *)(param_4 + 0x18) & 3) == 3) && ((int)*(uint *)(param_4 + 8) < 0))
        && (*(int *)(param_4 + 0xc) < 0)) &&
       ((*(int *)(param_4 + 0x10) < 0 && (*(int *)(param_4 + 0x14) < 0)))) {
      uVar7 = *(uint *)(param_4 + 8) & 0x7fffffff;
      piVar4[0xb] = uVar7;
      uVar6 = *(uint *)(param_4 + 0xc) & 0x7fffffff;
      piVar4[0xc] = uVar6;
      piVar4[0xd] = (*(uint *)(param_4 + 0x10) & 0x7fffffff) + uVar7;
      LVar8 = 0;
      piVar4[0xe] = (*(uint *)(param_4 + 0x14) & 0x7fffffff) + uVar6;
      goto LAB_1005ecc2;
    }
LAB_1005ec25:
    lprc = (RECT *)(piVar4 + 0xb);
    BVar5 = IsRectEmpty(lprc);
    if (BVar5 == 0) {
      *(LONG *)(param_4 + 8) = lprc->left;
      *(int *)(param_4 + 0xc) = piVar4[0xc];
      *(int *)(param_4 + 0x10) = piVar4[0xd] - lprc->left;
      iVar1 = piVar4[0xe];
      iVar2 = piVar4[0xc];
      *(uint *)(param_4 + 0x18) = *(uint *)(param_4 + 0x18) & 0xfffffffc;
      bVar3 = false;
      *(int *)(param_4 + 0x14) = iVar1 - iVar2;
    }
    else {
      bVar3 = true;
    }
  }
  else if (param_2 == 0x47) goto LAB_1005ec25;
  LVar8 = 0;
  if (bVar3) {
    LVar8 = CallWindowProcW((WNDPROC)piVar4[7],param_1,param_2,param_3,param_4);
  }
LAB_1005ecc2:
  FUN_1005d66c((undefined4 *)this);
  return LVar8;
}

