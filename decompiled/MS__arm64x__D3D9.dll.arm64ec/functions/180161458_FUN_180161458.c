/*
 * FUN_180161458 at 180161458
 * undefined FUN_180161458(void)
 * Address ranges: 180161458-18016150f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180161458(longlong param_1,ulonglong *param_2,undefined4 *param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar5 = *param_2;
  uVar6 = 0;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar7 = uVar2;
    do {
      uVar3 = uVar7 + (int)uVar6 >> 1;
      uVar4 = (ulonglong)uVar3;
      uVar8 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar4 * 0x18);
      if (uVar8 <= uVar5) {
        if (uVar5 <= uVar8) break;
        uVar4 = (ulonglong)(uVar3 + 1);
        uVar6 = uVar4;
        uVar3 = uVar7;
      }
      uVar7 = uVar3;
    } while (uVar7 != (uint)uVar6);
  }
  if (((uint)uVar4 == uVar2) ||
     (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 8) + uVar4 * 0x18), *puVar1 != uVar5)) {
    FUN_180161730(param_1);
  }
  else {
    *(undefined4 *)(puVar1 + 2) = *param_3;
  }
  return *(longlong *)(param_1 + 8) + uVar4 * 0x18 + 8;
}

