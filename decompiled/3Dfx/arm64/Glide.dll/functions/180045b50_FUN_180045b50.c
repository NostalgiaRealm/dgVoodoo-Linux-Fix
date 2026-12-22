/*
 * FUN_180045b50 at 180045b50
 * ulonglong * __cdecl FUN_180045b50(longlong param_1, ulonglong * param_2)
 * Address ranges: 180045b50-180045bc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_180045b50(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar6 = 0;
  if (uVar2 != 0) {
    uVar8 = *param_2;
    uVar7 = uVar2;
    do {
      uVar3 = uVar7 + uVar6 >> 1;
      uVar4 = (ulonglong)uVar3;
      uVar5 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar4 * 0x28);
      if (uVar5 <= uVar8) {
        if (uVar8 <= uVar5) break;
        uVar6 = uVar3 + 1;
        uVar4 = (ulonglong)uVar6;
        uVar3 = uVar7;
      }
      uVar7 = uVar3;
    } while (uVar7 != uVar6);
    if ((uint)uVar4 != uVar2) {
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 8) + uVar4 * 0x28);
      if (*puVar1 == uVar8) {
        return puVar1 + 2;
      }
      return (ulonglong *)0x0;
    }
  }
  return (ulonglong *)0x0;
}

