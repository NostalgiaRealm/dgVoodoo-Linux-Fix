/*
 * FUN_10060040 at 10060040
 * undefined FUN_10060040(void)
 * Address ranges: 10060040-100600cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_10060040(int param_1,uint *param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 != 0) {
    uVar3 = *param_2;
    uVar8 = 0;
    uVar6 = uVar2;
    do {
      uVar5 = uVar6 + uVar8 >> 1;
      uVar7 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar5 * 0x28);
      uVar4 = uVar5;
      if (uVar7 <= uVar3) {
        if (uVar3 <= uVar7) break;
        uVar8 = uVar5 + 1;
        uVar5 = uVar8;
        uVar4 = uVar6;
      }
      uVar6 = uVar4;
    } while (uVar6 != uVar8);
    if (uVar5 != uVar2) {
      puVar1 = (ulonglong *)(*(int *)(param_1 + 4) + uVar5 * 0x28);
      if (*puVar1 == (ulonglong)uVar3) {
        return puVar1 + 2;
      }
      return (ulonglong *)0x0;
    }
  }
  return (ulonglong *)0x0;
}

