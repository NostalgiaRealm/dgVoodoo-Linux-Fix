/*
 * FUN_1007c400 at 1007c400
 * undefined FUN_1007c400(void)
 * Address ranges: 1007c400-1007c48f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1007c400(int param_1,int *param_2)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 != 0) {
    iVar3 = *param_2;
    uVar8 = 0;
    uVar6 = uVar2;
    do {
      uVar5 = uVar6 + uVar8 >> 1;
      uVar7 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar5 * 0x28);
      uVar4 = uVar5;
      if (uVar7 <= (ulonglong)(longlong)iVar3) {
        if ((ulonglong)(longlong)iVar3 <= uVar7) break;
        uVar8 = uVar5 + 1;
        uVar5 = uVar8;
        uVar4 = uVar6;
      }
      uVar6 = uVar4;
    } while (uVar6 != uVar8);
    if (uVar5 != uVar2) {
      plVar1 = (longlong *)(*(int *)(param_1 + 4) + uVar5 * 0x28);
      if (*plVar1 == (longlong)iVar3) {
        return plVar1 + 2;
      }
      return (longlong *)0x0;
    }
  }
  return (longlong *)0x0;
}

