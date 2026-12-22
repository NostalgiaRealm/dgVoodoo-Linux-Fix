/*
 * FUN_1801d6660 at 1801d6660
 * undefined FUN_1801d6660(void)
 * Address ranges: 1801d6660-1801d66cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_1801d6660(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar7 = uVar1;
    do {
      uVar3 = uVar7 + uVar4 >> 1;
      uVar6 = *(ulonglong *)(*(longlong *)(param_1 + 0x28) + (ulonglong)uVar3 * 0x248);
      uVar2 = uVar3;
      if (uVar6 <= param_2) {
        if (param_2 <= uVar6) break;
        uVar4 = uVar3 + 1;
        uVar3 = uVar4;
        uVar2 = uVar7;
      }
      uVar7 = uVar2;
    } while (uVar7 != uVar4);
    if ((uVar3 != uVar1) &&
       (puVar5 = (ulonglong *)(*(longlong *)(param_1 + 0x28) + (ulonglong)uVar3 * 0x248),
       *puVar5 == param_2)) {
      return puVar5 + 2;
    }
  }
  return (ulonglong *)0x0;
}

