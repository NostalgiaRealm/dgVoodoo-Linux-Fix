/*
 * FUN_1800a4df0 at 1800a4df0
 * undefined FUN_1800a4df0(void)
 * Address ranges: 1800a4df0-1800a4f6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800a4df0(longlong param_1,uint param_2,int param_3,int *param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  char *pcVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined1 auStack_40 [16];
  
  uVar9 = (ulonglong)param_2;
  uVar8 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + -0x30)) && (param_3 - 1U < 4)) {
    cVar2 = FUN_180002138(param_1 + -0xa0,param_3);
    uVar8 = 0x8876086b;
    if (cVar2 != '\0') {
      uVar4 = FUN_180003238(param_1 + -0xa0);
      thunk_FUN_180001218(param_4,uVar4,0x130);
      param_4[1] = param_2;
      lVar1 = uVar9 * 0x10;
      param_4[0x38] = *(int *)(*(longlong *)(param_1 + -0x28) + lVar1);
      lVar5 = lVar1 + *(longlong *)(param_1 + -0x28);
      if (*(int *)(lVar5 + 4) == 0) {
        iVar3 = *(int *)(lVar5 + 8);
      }
      else {
        iVar3 = 0;
      }
      param_4[0x3a] = iVar3;
      iVar3 = *(int *)(lVar1 + *(longlong *)(param_1 + -0x28) + 4);
      *param_4 = param_3;
      param_4[0x39] = iVar3;
      lVar5 = FUN_180003238(param_1 + -0xa0,param_3);
      if (*(uint *)(param_1 + -0x90) < 2) {
        iVar3 = *(int *)(DAT_18024de80 + 0x9e7);
      }
      else {
        iVar3 = *(int *)(lVar5 + 200);
      }
      param_4[0x32] = iVar3;
      plVar6 = (longlong *)(&DAT_180253880)[uVar9 * 0x4b];
      if (plVar6 == (longlong *)0x0) {
        iVar3 = (**(code **)(*DAT_18024de78 + 0x50))(DAT_18024de78,(&DAT_18025388c)[uVar9 * 0x96]);
        cVar2 = 2 < iVar3;
      }
      else {
        pcVar7 = (char *)(**(code **)(*plVar6 + 0x18))(plVar6,auStack_40);
        cVar2 = *pcVar7;
      }
      uVar8 = 0;
      if (cVar2 == '\0') {
        param_4[7] = param_4[7] & 0xfeffffff;
        param_4[0x35] = param_4[0x35] & 0xfffffff7;
        param_4[0x36] = 0;
      }
    }
  }
  return uVar8;
}

