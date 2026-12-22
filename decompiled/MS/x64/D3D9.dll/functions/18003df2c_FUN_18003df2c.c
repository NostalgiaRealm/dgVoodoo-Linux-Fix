/*
 * FUN_18003df2c at 18003df2c
 * longlong __fastcall FUN_18003df2c(longlong * param_1, uint param_2, undefined8 * param_3)
 * Address ranges: 18003df2c-18003dfda
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18003df2c(longlong *param_1,uint param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint local_res10 [6];
  
  uVar7 = *(uint *)(param_1 + 2);
  uVar5 = (ulonglong)param_2;
  uVar6 = 0;
  uVar4 = 0;
  if (uVar7 != 0) {
    do {
      uVar4 = uVar7 + uVar6 >> 1;
      uVar1 = *(ulonglong *)(param_1[1] + (ulonglong)uVar4 * 0x2f0);
      uVar2 = uVar4;
      if (uVar1 <= uVar5) {
        if (uVar5 <= uVar1) break;
        uVar6 = uVar4 + 1;
        uVar2 = uVar7;
        uVar4 = uVar6;
      }
      uVar7 = uVar2;
    } while (uVar7 != uVar6);
  }
  local_res10[0] = param_2;
  if (uVar4 != *(uint *)(param_1 + 2)) {
    lVar3 = (ulonglong)uVar4 * 0x2f0;
    if (*(ulonglong *)(lVar3 + param_1[1]) == uVar5) {
      FUN_1800fa6b0((undefined8 *)(param_1[1] + 0x10 + lVar3),param_3,0x2e0);
      goto LAB_18003dfbe;
    }
  }
  FUN_18003e7c4(param_1,uVar4,uVar5,local_res10,param_3);
LAB_18003dfbe:
  return param_1[1] + 0x10 + (ulonglong)uVar4 * 0x2f0;
}

