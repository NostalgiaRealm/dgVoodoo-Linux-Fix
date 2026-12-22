/*
 * FUN_1800addc0 at 1800addc0
 * uint __fastcall FUN_1800addc0(longlong param_1, uint param_2, int param_3, int * param_4)
 * Address ranges: 1800addc0-1800adf39
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800addc0(longlong param_1,uint param_2,int param_3,int *param_4)

{
  uint *puVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  char *pcVar6;
  char cVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined1 local_res10 [24];
  
  uVar10 = (ulonglong)param_2;
  uVar9 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + -0x30)) && (param_3 - 1U < 4)) {
    uVar4 = FUN_180002894(param_1 + -0xa0,param_3);
    uVar9 = ~-(uint)((char)uVar4 != '\0') & 0x8876086b;
    if ((char)uVar4 != '\0') {
      puVar1 = (uint *)(param_1 + -0x90);
      if (param_3 == 2) {
        puVar8 = (undefined8 *)&DAT_18010c150;
      }
      else {
        puVar8 = (undefined8 *)(&DAT_18010c300 + (ulonglong)*puVar1 * 0x1b0);
      }
      FUN_1800fa6b0((undefined8 *)param_4,puVar8,0x130);
      param_4[1] = param_2;
      param_4[0x38] = *(int *)(*(longlong *)(param_1 + -0x28) + uVar10 * 0x10);
      if (*(int *)(*(longlong *)(param_1 + -0x28) + 4 + uVar10 * 0x10) == 0) {
        iVar3 = *(int *)(*(longlong *)(param_1 + -0x28) + 8 + uVar10 * 0x10);
      }
      else {
        iVar3 = 0;
      }
      param_4[0x3a] = iVar3;
      param_4[0x39] = *(int *)(*(longlong *)(param_1 + -0x28) + 4 + uVar10 * 0x10);
      *param_4 = param_3;
      if (param_3 == 2) {
        piVar5 = &DAT_18010c218;
      }
      else {
        piVar5 = (int *)(&DAT_18010c3c8 + (ulonglong)*puVar1 * 0x1b0);
      }
      if (*puVar1 < 2) {
        iVar3 = *(int *)(DAT_18010fd20 + 0x9e7);
      }
      else {
        iVar3 = *piVar5;
      }
      param_4[0x32] = iVar3;
      plVar2 = *(longlong **)(&DAT_1801106f0 + uVar10 * 0x260);
      if (plVar2 == (longlong *)0x0) {
        iVar3 = (**(code **)(*DAT_18010fd18 + 0x50))(DAT_18010fd18,(&DAT_1801106fc)[uVar10 * 0x98]);
        cVar7 = 2 < iVar3;
      }
      else {
        pcVar6 = (char *)(**(code **)(*plVar2 + 0x18))(plVar2,local_res10);
        cVar7 = *pcVar6;
      }
      if (cVar7 == '\0') {
        param_4[7] = param_4[7] & 0xfeffffff;
        param_4[0x35] = param_4[0x35] & 0xfffffff7;
        param_4[0x36] = 0;
      }
    }
  }
  return uVar9;
}

