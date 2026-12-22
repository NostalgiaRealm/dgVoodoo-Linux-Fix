/*
 * FUN_180048b50 at 180048b50
 * ulonglong * __cdecl FUN_180048b50(longlong param_1, uint * param_2)
 * Address ranges: 180048b50-180048bcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_180048b50(longlong param_1,uint *param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar7 = 0;
  if (uVar2 != 0) {
    uVar3 = *param_2;
    uVar8 = uVar2;
    do {
      uVar4 = uVar8 + uVar7 >> 1;
      uVar5 = (ulonglong)uVar4;
      uVar6 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar5 * 0x30);
      if (uVar6 <= uVar3) {
        if (uVar3 <= uVar6) break;
        uVar7 = uVar4 + 1;
        uVar5 = (ulonglong)uVar7;
        uVar4 = uVar8;
      }
      uVar8 = uVar4;
    } while (uVar8 != uVar7);
    if ((uint)uVar5 != uVar2) {
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 8) + uVar5 * 0x30);
      if (*puVar1 == (ulonglong)uVar3) {
        return puVar1 + 2;
      }
      return (ulonglong *)0x0;
    }
  }
  return (ulonglong *)0x0;
}

