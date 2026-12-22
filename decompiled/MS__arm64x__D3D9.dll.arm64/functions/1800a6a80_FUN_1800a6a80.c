/*
 * FUN_1800a6a80 at 1800a6a80
 * undefined FUN_1800a6a80(void)
 * Address ranges: 1800a6a80-1800a6bff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800a6a80(longlong param_1,uint param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  char *pcVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined1 auStack_40 [16];
  
  uVar8 = (ulonglong)param_2;
  uVar7 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + -0x30)) && (param_3 - 1U < 4)) {
    cVar1 = FUN_180002110(param_1 + -0xa0,param_3);
    uVar7 = 0x8876086b;
    if (cVar1 != '\0') {
      uVar3 = FUN_180003200(param_1 + -0xa0);
      thunk_FUN_1800013f0(param_4,uVar3,0x130);
      param_4[1] = param_2;
      lVar4 = uVar8 * 0x10;
      param_4[0x38] = *(int *)(*(longlong *)(param_1 + -0x28) + lVar4);
      if (*(int *)(lVar4 + *(longlong *)(param_1 + -0x28) + 4) == 0) {
        iVar2 = *(int *)(lVar4 + *(longlong *)(param_1 + -0x28) + 8);
      }
      else {
        iVar2 = 0;
      }
      param_4[0x3a] = iVar2;
      iVar2 = *(int *)(lVar4 + *(longlong *)(param_1 + -0x28) + 4);
      *param_4 = param_3;
      param_4[0x39] = iVar2;
      lVar4 = FUN_180003200(param_1 + -0xa0,param_3);
      if (*(uint *)(param_1 + -0x90) < 2) {
        iVar2 = *(int *)(DAT_180246e40 + 0x9e7);
      }
      else {
        iVar2 = *(int *)(lVar4 + 200);
      }
      param_4[0x32] = iVar2;
      plVar5 = (longlong *)(&DAT_18024c940)[uVar8 * 0x4c];
      if (plVar5 == (longlong *)0x0) {
        iVar2 = (**(code **)(*DAT_180246e38 + 0x50))(DAT_180246e38,(&DAT_18024c94c)[uVar8 * 0x98]);
        cVar1 = 2 < iVar2;
      }
      else {
        pcVar6 = (char *)(**(code **)(*plVar5 + 0x18))(plVar5,auStack_40);
        cVar1 = *pcVar6;
      }
      uVar7 = 0;
      if (cVar1 == '\0') {
        param_4[7] = param_4[7] & 0xfeffffff;
        param_4[0x35] = param_4[0x35] & 0xfffffff7;
        param_4[0x36] = 0;
      }
    }
  }
  return uVar7;
}

