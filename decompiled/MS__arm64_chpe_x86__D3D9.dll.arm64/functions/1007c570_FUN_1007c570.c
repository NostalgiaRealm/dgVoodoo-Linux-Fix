/*
 * FUN_1007c570 at 1007c570
 * undefined FUN_1007c570(void)
 * Address ranges: 1007c570-1007c653
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007c570(int param_1,int *param_2,longlong *param_3)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  uVar2 = *(uint *)(param_1 + 8);
  iVar3 = *param_2;
  uVar5 = 0;
  if (uVar2 != 0) {
    uVar7 = 0;
    uVar6 = uVar2;
    do {
      uVar5 = uVar6 + uVar7 >> 1;
      uVar8 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar5 * 0x28);
      uVar4 = uVar5;
      if (uVar8 <= (ulonglong)(longlong)iVar3) {
        if ((ulonglong)(longlong)iVar3 <= uVar8) break;
        uVar7 = uVar5 + 1;
        uVar5 = uVar7;
        uVar4 = uVar6;
      }
      uVar6 = uVar4;
    } while (uVar6 != uVar7);
  }
  if ((uVar5 == uVar2) ||
     (plVar1 = (longlong *)(*(int *)(param_1 + 4) + uVar5 * 0x28), *plVar1 != (longlong)iVar3)) {
    FUN_1007c7c0(param_1,uVar5,iVar3,param_2,param_3);
  }
  else {
    lVar9 = *param_3;
    plVar1[3] = param_3[1];
    plVar1[2] = lVar9;
    plVar1[4] = param_3[2];
  }
  return *(int *)(param_1 + 4) + uVar5 * 0x28 + 8;
}

