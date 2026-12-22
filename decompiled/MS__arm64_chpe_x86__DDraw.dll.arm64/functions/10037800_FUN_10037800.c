/*
 * FUN_10037800 at 10037800
 * undefined FUN_10037800(void)
 * Address ranges: 10037800-10037893
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10037800(int param_1,int param_2,undefined8 param_3,int param_4,int *param_5)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong local_30 [2];
  
  (*(code *)PTR_FUN_100c9128)(local_30);
  param_1 = param_1 + param_2 * 0xc18;
  uVar5 = *(ulonglong *)(param_1 + 0xcc8);
  local_30[0] = local_30[0] - *(longlong *)(param_1 + 0xcd0);
  if (uVar5 == 0) {
                    /* WARNING: Does not return */
    uVar4 = SoftwareBreakpoint(0xf004,0x1003785c);
    (*(code *)uVar4)();
  }
  lVar2 = 0;
  if (uVar5 != 0) {
    lVar2 = local_30[0] / (longlong)uVar5;
  }
  iVar3 = 0;
  if (uVar5 != 0) {
    iVar3 = (int)(((local_30[0] - lVar2 * uVar5) * (ulonglong)(param_4 + 1)) / uVar5);
  }
  if (param_5 != (int *)0x0) {
    iVar1 = 0;
    if (iVar3 != param_4) {
      iVar1 = iVar3;
    }
    *param_5 = iVar1;
  }
  return iVar3 == param_4;
}

