/*
 * FUN_180161660 at 180161660
 * undefined FUN_180161660(void)
 * Address ranges: 180161660-18016172b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180161660(longlong param_1,ulonglong *param_2,ulonglong *param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar4 = *param_2;
  uVar5 = 0;
  uVar8 = 0;
  if (uVar2 != 0) {
    uVar6 = uVar2;
    do {
      uVar3 = uVar6 + (int)uVar5 >> 1;
      uVar8 = (ulonglong)uVar3;
      uVar7 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar8 * 0x38);
      if (uVar7 <= uVar4) {
        if (uVar4 <= uVar7) break;
        uVar5 = (ulonglong)(uVar3 + 1);
        uVar8 = uVar5;
        uVar3 = uVar6;
      }
      uVar6 = uVar3;
    } while (uVar6 != (uint)uVar5);
  }
  if (((uint)uVar8 == uVar2) ||
     (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 8) + uVar8 * 0x38), *puVar1 != uVar4)) {
    FUN_180161878(param_1,uVar8,uVar4,param_2);
  }
  else {
    uVar4 = *param_3;
    uVar7 = param_3[3];
    uVar5 = param_3[2];
    puVar1[3] = param_3[1];
    puVar1[2] = uVar4;
    puVar1[5] = uVar7;
    puVar1[4] = uVar5;
    puVar1[6] = param_3[4];
  }
  return *(longlong *)(param_1 + 8) + uVar8 * 0x38 + 8;
}

