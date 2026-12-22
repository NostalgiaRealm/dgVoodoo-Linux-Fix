/*
 * FUN_10020ec1 at 10020ec1
 * LPRECT __thiscall FUN_10020ec1(void * this, LPRECT param_1, int * param_2)
 * Address ranges: 10020ec1-10020fc2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPRECT __thiscall FUN_10020ec1(void *this,LPRECT param_1,int *param_2)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  LONG unaff_EBX;
  int *unaff_EDI;
  LONG *pLVar4;
  LONG *pLVar5;
  LONG local_dc;
  void *local_d8;
  LONG LStack_d4;
  undefined1 auStack_74 [76];
  HMONITOR pHStack_28;
  HMONITOR pHStack_24;
  
  local_d8 = this;
  SetRectEmpty(param_1);
  local_dc = 0;
  pLVar4 = &local_dc;
  param_1[1].left = 1;
  param_1[1].top = 1;
  iVar1 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0x38) + 0x1c))
                    ((int *)**(undefined4 **)((int)this + 0x38));
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*unaff_EDI + 0x1c))(unaff_EDI,auStack_74);
    if (-1 < iVar1) {
      FUN_10061abc((int *)&stack0xffffff20,0,100);
      BVar2 = GetMonitorInfoW(pHStack_24,(LPMONITORINFO)&stack0xffffff1c);
      if (BVar2 != 0) {
        param_1->left = unaff_EBX;
        param_1->top = local_dc;
        param_1->right = (LONG)local_d8;
        param_1->bottom = LStack_d4;
        if ((code *)pLVar4[0x25] != (code *)0x0) {
          pLVar5 = pLVar4;
          uVar3 = (*(code *)pLVar4[0x25])(0xfffffffd);
          BVar2 = GetMonitorInfoW(pHStack_28,(LPMONITORINFO)&stack0xffffff18);
          if (BVar2 != 0) {
            param_1[1].left = local_dc + -0x68;
            param_1[1].top = (LONG)pLVar5;
          }
          (*(code *)pLVar4[0x25])(uVar3);
        }
      }
    }
    (**(code **)(*param_2 + 8))(param_2);
  }
  return param_1;
}

