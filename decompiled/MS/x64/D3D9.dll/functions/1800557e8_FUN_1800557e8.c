/*
 * FUN_1800557e8 at 1800557e8
 * longlong * __fastcall FUN_1800557e8(undefined8 * param_1, longlong * param_2, ulonglong param_3, ulonglong param_4)
 * Address ranges: 1800557e8-1800558e8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1800557e8(undefined8 *param_1,longlong *param_2,ulonglong param_3,ulonglong param_4)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  longlong lStack_30;
  ulonglong uVar4;
  
  uVar8 = param_3 & param_1[1];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  uVar1 = *(uint *)(param_1 + 4);
  uVar7 = 0;
  if (uVar1 != 0) {
    lVar5 = param_1[3];
    uVar9 = uVar1;
    do {
      uVar3 = uVar9 + uVar7 >> 1;
      uVar4 = (ulonglong)uVar3;
      lVar10 = (ulonglong)uVar3 * 0x40;
      uVar2 = *(ulonglong *)(lVar10 + 8 + lVar5);
      if ((uVar2 <= param_4) && ((uVar2 != param_4 || (*(ulonglong *)(lVar10 + lVar5) <= uVar8)))) {
        if ((param_4 <= uVar2) && ((uVar2 != param_4 || (uVar8 <= *(ulonglong *)(lVar10 + lVar5)))))
        break;
        uVar7 = uVar3 + 1;
        uVar4 = (ulonglong)uVar7;
        uVar3 = uVar9;
      }
      uVar9 = uVar3;
    } while (uVar9 != uVar7);
    if (((((uint)uVar4 != uVar1) && (lVar10 = uVar4 * 0x40, *(ulonglong *)(lVar10 + lVar5) == uVar8)
         ) && (*(ulonglong *)(lVar10 + 8 + lVar5) == param_4)) &&
       (plVar6 = (longlong *)(lVar5 + 0x10 + lVar10), plVar6 != (longlong *)0x0)) {
      lVar5 = plVar6[1];
      *param_2 = *plVar6;
      param_2[1] = lVar5;
      lVar5 = plVar6[3];
      param_2[2] = plVar6[2];
      param_2[3] = lVar5;
      lVar5 = plVar6[5];
      param_2[4] = plVar6[4];
      param_2[5] = lVar5;
      return param_2;
    }
  }
  lVar5 = (**(code **)*param_1)(param_1,uVar8,param_4,param_2 + 1);
  *param_2 = lVar5;
  if (lVar5 != 0) {
    local_58 = *param_2;
    lStack_50 = param_2[1];
    local_48 = param_2[2];
    lStack_40 = param_2[3];
    local_38 = param_2[4];
    lStack_30 = param_2[5];
    FUN_1800556c0(param_1 + 2,uVar8,param_4,&local_58);
  }
  return param_2;
}

