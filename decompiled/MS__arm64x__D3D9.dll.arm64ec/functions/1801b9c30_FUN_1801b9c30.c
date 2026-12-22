/*
 * FUN_1801b9c30 at 1801b9c30
 * undefined FUN_1801b9c30(void)
 * Address ranges: 1801b9c30-1801b9cbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801b9c30(longlong param_1,uint param_2,undefined8 param_3,int param_4,int *param_5)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  code *pcVar4;
  ulonglong uVar5;
  longlong local_30 [2];
  
  thunk_FUN_18021ce3c(local_30);
  uVar5 = *(ulonglong *)(param_1 + (ulonglong)param_2 * 0xc18 + 0x10d08);
  local_30[0] = local_30[0] - *(longlong *)(param_1 + (ulonglong)param_2 * 0xc18 + 0x10d10);
  if (uVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801b9c88);
    (*pcVar4)();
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

