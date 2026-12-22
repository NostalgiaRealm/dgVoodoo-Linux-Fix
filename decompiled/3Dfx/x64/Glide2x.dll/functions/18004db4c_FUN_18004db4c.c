/*
 * FUN_18004db4c at 18004db4c
 * LPRECT __fastcall FUN_18004db4c(undefined8 param_1, LPRECT param_2, int param_3, uint param_4, uint param_5, uint param_6, uint param_7, int param_8, uint param_9)
 * Address ranges: 18004db4c-18004dc8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPRECT FUN_18004db4c(undefined8 param_1,LPRECT param_2,int param_3,uint param_4,uint param_5,
                    uint param_6,uint param_7,int param_8,uint param_9)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)param_4;
  SetRect(param_2,0,0,param_8,param_9);
  if (param_3 == 1) {
    iVar2 = (int)(param_8 - param_4) / 2;
    param_2->left = iVar2;
    param_2->right = iVar2 + param_4;
    uVar1 = param_5;
  }
  else {
    if ((param_3 != 2) && (param_3 != 3)) {
      if (param_3 == 4) {
        iVar2 = (int)(param_8 - param_4) / 2;
        param_2->left = iVar2;
        param_2->right = iVar2 + param_4;
        iVar2 = (int)(param_9 - param_5) / 2;
        param_2->top = iVar2;
        iVar2 = iVar2 + param_5;
        goto LAB_18004dc7e;
      }
      if (((param_3 == 5) || (param_3 == 6)) || (param_3 == 7)) {
        if ((param_4 / param_6 < 0x501) && (param_5 / param_7 < 0x401)) {
          uVar3 = (ulonglong)(param_5 * 4) / 3;
        }
      }
      else if (param_3 != 8) {
        return param_2;
      }
    }
    uVar1 = (uint)((param_5 * param_8) / uVar3);
    if (param_9 < uVar1) {
      uVar1 = ((int)uVar3 * param_9) / param_5;
      iVar2 = (int)(param_8 - uVar1) / 2;
      param_2->left = iVar2;
      param_2->right = iVar2 + uVar1;
      return param_2;
    }
  }
  iVar2 = (int)(param_9 - uVar1) / 2;
  param_2->top = iVar2;
  iVar2 = iVar2 + uVar1;
LAB_18004dc7e:
  param_2->bottom = iVar2;
  return param_2;
}

