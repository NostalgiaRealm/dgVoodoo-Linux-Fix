/*
 * FUN_1800944a0 at 1800944a0
 * undefined FUN_1800944a0(void)
 * Address ranges: 1800944a0-180094553
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800944a0(undefined8 param_1,longlong param_2,uint param_3,int *param_4,longlong param_5,
                  uint param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_5 != 0) {
    iVar1 = param_4[1];
    param_5 = (ulonglong)(uint)(*param_4 * param_7) + (ulonglong)(iVar1 * param_6) + param_5;
    uVar3 = (param_4[2] - *param_4) * param_7;
    if (param_3 == param_6 && uVar3 == param_3) {
      thunk_FUN_1800013f0(param_5,param_2,(param_4[3] - iVar1) * param_3);
    }
    else {
      iVar2 = param_4[3];
      for (; iVar1 < iVar2; iVar1 = iVar1 + 1) {
        thunk_FUN_1800013f0(param_5,param_2,uVar3);
        param_2 = param_2 + (ulonglong)param_3;
        param_5 = param_5 + (ulonglong)param_6;
      }
    }
  }
  return;
}

