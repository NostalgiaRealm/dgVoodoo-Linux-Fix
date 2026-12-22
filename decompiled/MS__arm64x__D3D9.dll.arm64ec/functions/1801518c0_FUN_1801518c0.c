/*
 * FUN_1801518c0 at 1801518c0
 * undefined FUN_1801518c0(void)
 * Address ranges: 1801518c0-180151933
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_1801518c0(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar8 = 0;
  if (uVar2 != 0) {
    uVar4 = *param_2;
    uVar9 = uVar2;
    do {
      uVar5 = uVar9 + uVar8 >> 1;
      uVar7 = *(ulonglong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar5 * 0x18);
      uVar3 = uVar5;
      if (uVar7 <= uVar4) {
        if (uVar4 <= uVar7) break;
        uVar8 = uVar5 + 1;
        uVar5 = uVar8;
        uVar3 = uVar9;
      }
      uVar9 = uVar3;
    } while (uVar9 != uVar8);
    if (uVar5 != uVar2) {
      puVar6 = (ulonglong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar5 * 0x18);
      puVar1 = puVar6 + 2;
      if (*puVar6 != uVar4) {
        puVar1 = (ulonglong *)0x0;
      }
      return puVar1;
    }
  }
  return (ulonglong *)0x0;
}

