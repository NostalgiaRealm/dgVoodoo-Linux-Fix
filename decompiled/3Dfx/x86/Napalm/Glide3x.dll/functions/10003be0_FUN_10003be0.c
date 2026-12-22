/*
 * FUN_10003be0 at 10003be0
 * LRESULT __stdcall FUN_10003be0(HWND param_1, UINT param_2, WPARAM param_3, int param_4)
 * Address ranges: 10003be0-10003cb5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_10003be0(HWND param_1,UINT param_2,WPARAM param_3,int param_4)

{
  RECT *lprc;
  int iVar1;
  int iVar2;
  WNDPROC this;
  int *piVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  LRESULT LVar7;
  
  this = FUN_10002dcb();
  piVar3 = FUN_10003acd(this,(int)param_1);
  LVar7 = 0;
  if (piVar3 == (int *)0x0) goto LAB_10003c29;
  if (param_2 == 0x46) {
    if ((((((byte)*(undefined4 *)(param_4 + 0x18) & 3) != 3) || (-1 < (int)*(uint *)(param_4 + 8)))
        || (-1 < *(int *)(param_4 + 0xc))) ||
       ((-1 < *(int *)(param_4 + 0x10) || (-1 < *(int *)(param_4 + 0x14))))) goto LAB_10003c81;
    uVar6 = *(uint *)(param_4 + 8) & 0x7fffffff;
    piVar3[0xb] = uVar6;
    uVar5 = *(uint *)(param_4 + 0xc) & 0x7fffffff;
    piVar3[0xc] = uVar5;
    piVar3[0xd] = (*(uint *)(param_4 + 0x10) & 0x7fffffff) + uVar6;
    piVar3[0xe] = (*(uint *)(param_4 + 0x14) & 0x7fffffff) + uVar5;
LAB_10003caf:
    LVar7 = 0;
  }
  else {
    if (param_2 == 0x47) {
LAB_10003c81:
      lprc = (RECT *)(piVar3 + 0xb);
      BVar4 = IsRectEmpty(lprc);
      if (BVar4 == 0) {
        *(LONG *)(param_4 + 8) = lprc->left;
        *(int *)(param_4 + 0xc) = piVar3[0xc];
        *(int *)(param_4 + 0x10) = piVar3[0xd] - lprc->left;
        iVar1 = piVar3[0xe];
        iVar2 = piVar3[0xc];
        *(uint *)(param_4 + 0x18) = *(uint *)(param_4 + 0x18) & 0xfffffffc;
        *(int *)(param_4 + 0x14) = iVar1 - iVar2;
        goto LAB_10003caf;
      }
    }
    LVar7 = CallWindowProcW((WNDPROC)piVar3[7],param_1,param_2,param_3,param_4);
  }
LAB_10003c29:
  FUN_10002e53((undefined4 *)this);
  return LVar7;
}

