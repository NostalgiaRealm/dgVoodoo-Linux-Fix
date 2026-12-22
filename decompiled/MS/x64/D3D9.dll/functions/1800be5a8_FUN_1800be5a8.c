/*
 * FUN_1800be5a8 at 1800be5a8
 * longlong __fastcall FUN_1800be5a8(longlong * param_1, ulonglong * param_2, undefined8 * param_3)
 * Address ranges: 1800be5a8-1800be65d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800be5a8(longlong *param_1,ulonglong *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 2);
  uVar1 = *param_2;
  uVar5 = 0;
  uVar6 = 0;
  if (uVar7 != 0) {
    do {
      uVar5 = uVar7 + uVar6 >> 1;
      uVar2 = *(ulonglong *)(param_1[1] + (ulonglong)uVar5 * 0x898);
      uVar3 = uVar5;
      if (uVar2 <= uVar1) {
        if (uVar1 <= uVar2) break;
        uVar6 = uVar5 + 1;
        uVar3 = uVar7;
        uVar5 = uVar6;
      }
      uVar7 = uVar3;
    } while (uVar7 != uVar6);
  }
  if (uVar5 != *(uint *)(param_1 + 2)) {
    lVar4 = (ulonglong)uVar5 * 0x898;
    if (*(ulonglong *)(lVar4 + param_1[1]) == uVar1) {
      FUN_1800fa6b0((undefined8 *)(param_1[1] + 0x10 + lVar4),param_3,0x888);
      goto LAB_1800be63c;
    }
  }
  FUN_1800be8ec(param_1,uVar5,uVar1,param_2,param_3);
LAB_1800be63c:
  return param_1[1] + 8 + (ulonglong)uVar5 * 0x898;
}

