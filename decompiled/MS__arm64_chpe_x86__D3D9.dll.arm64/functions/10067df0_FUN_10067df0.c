/*
 * FUN_10067df0 at 10067df0
 * undefined FUN_10067df0(void)
 * Address ranges: 10067df0-10067e77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10067df0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong *plVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 != 0) {
    iVar3 = *param_2;
    uVar8 = 0;
    uVar9 = uVar2;
    do {
      uVar7 = uVar9 + uVar8 >> 1;
      uVar6 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar7 * 0x18);
      uVar5 = uVar7;
      if (uVar6 <= (ulonglong)(longlong)iVar3) {
        if ((ulonglong)(longlong)iVar3 <= uVar6) break;
        uVar8 = uVar7 + 1;
        uVar7 = uVar8;
        uVar5 = uVar9;
      }
      uVar9 = uVar5;
    } while (uVar9 != uVar8);
    if (uVar7 != uVar2) {
      plVar4 = (longlong *)(*(int *)(param_1 + 4) + uVar7 * 0x18);
      iVar1 = (int)plVar4 + 0xc;
      if (*plVar4 != (longlong)iVar3) {
        iVar1 = 0;
      }
      return iVar1;
    }
  }
  return 0;
}

