/*
 * FUN_180058078 at 180058078
 * longlong __fastcall FUN_180058078(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180058078-18005811f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180058078(undefined8 *param_1,ulonglong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong local_res10 [3];
  undefined8 local_68 [12];
  
  uVar7 = 0;
  uVar1 = *(uint *)(param_1[3] + 0x10);
  if (uVar1 != 0) {
    lVar4 = *(longlong *)(param_1[3] + 8);
    uVar6 = uVar1;
    do {
      uVar5 = uVar6 + uVar7 >> 1;
      uVar2 = *(ulonglong *)(lVar4 + (ulonglong)uVar5 * 0x70);
      uVar3 = uVar5;
      if (uVar2 <= param_2) {
        if (param_2 <= uVar2) break;
        uVar5 = uVar5 + 1;
        uVar3 = uVar6;
        uVar7 = uVar5;
      }
      uVar6 = uVar3;
    } while (uVar6 != uVar7);
    if (((uVar5 != uVar1) && (*(ulonglong *)((ulonglong)uVar5 * 0x70 + lVar4) == param_2)) &&
       (lVar4 = lVar4 + 0x10 + (ulonglong)uVar5 * 0x70, lVar4 != 0)) {
      return lVar4;
    }
  }
  local_res10[0] = param_2;
  (**(code **)*param_1)(param_1,local_68,param_2);
  lVar4 = FUN_180058120((longlong *)param_1[3],local_res10,local_68);
  return lVar4 + 8;
}

