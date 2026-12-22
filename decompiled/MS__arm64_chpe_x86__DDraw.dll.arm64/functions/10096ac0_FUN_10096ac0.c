/*
 * FUN_10096ac0 at 10096ac0
 * undefined FUN_10096ac0(void)
 * Address ranges: 10096ac0-10096b57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_10096ac0(int param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 != 0) {
    uVar8 = *param_2;
    uVar7 = 0;
    uVar5 = uVar2;
    do {
      uVar4 = uVar5 + uVar7 >> 1;
      uVar6 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar4 * 0x38);
      uVar3 = uVar4;
      if (uVar6 <= uVar8) {
        if (uVar8 <= uVar6) break;
        uVar7 = uVar4 + 1;
        uVar4 = uVar7;
        uVar3 = uVar5;
      }
      uVar5 = uVar3;
    } while (uVar5 != uVar7);
    if (uVar4 != uVar2) {
      puVar1 = (ulonglong *)(*(int *)(param_1 + 4) + uVar4 * 0x38);
      if (*puVar1 == uVar8) {
        return puVar1 + 2;
      }
      return (ulonglong *)0x0;
    }
  }
  return (ulonglong *)0x0;
}

