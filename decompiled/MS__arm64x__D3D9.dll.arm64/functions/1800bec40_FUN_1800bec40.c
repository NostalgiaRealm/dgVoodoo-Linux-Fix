/*
 * FUN_1800bec40 at 1800bec40
 * undefined FUN_1800bec40(void)
 * Address ranges: 1800bec40-1800bed03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800bec40(longlong param_1,ulonglong *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar3 = *param_2;
  uVar4 = 0;
  uVar8 = 0;
  if (uVar1 != 0) {
    uVar5 = uVar1;
    do {
      uVar8 = uVar5 + uVar4 >> 1;
      uVar7 = *(ulonglong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar8 * 0x898);
      uVar2 = uVar8;
      if (uVar7 <= uVar3) {
        if (uVar3 <= uVar7) break;
        uVar8 = uVar8 + 1;
        uVar2 = uVar5;
        uVar4 = uVar8;
      }
      uVar5 = uVar2;
    } while (uVar5 != uVar4);
  }
  if ((uVar8 == uVar1) ||
     (puVar6 = (ulonglong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar8 * 0x898),
     *puVar6 != uVar3)) {
    FUN_1800befc8(param_1,uVar8,uVar3,param_2);
  }
  else {
    thunk_FUN_1800013f0(puVar6 + 2,param_3,0x888);
  }
  return *(longlong *)(param_1 + 8) + (ulonglong)uVar8 * 0x898 + 8;
}

