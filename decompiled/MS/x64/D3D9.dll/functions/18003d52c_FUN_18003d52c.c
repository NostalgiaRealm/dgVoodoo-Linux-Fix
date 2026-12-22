/*
 * FUN_18003d52c at 18003d52c
 * longlong __fastcall FUN_18003d52c(undefined8 * param_1, ulonglong param_2, ulonglong param_3)
 * Address ranges: 18003d52c-18003d629
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18003d52c(undefined8 *param_1,ulonglong param_2,ulonglong param_3)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar8;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar9 = param_2 & param_1[1];
  uVar10 = 0;
  if (uVar2 != 0) {
    lVar5 = param_1[3];
    uVar11 = uVar2;
    do {
      uVar7 = uVar11 + uVar10 >> 1;
      uVar8 = (ulonglong)uVar7;
      uVar4 = *(ulonglong *)(lVar5 + 8 + uVar8 * 0x18);
      if ((uVar4 <= param_3) &&
         ((uVar4 != param_3 || (*(ulonglong *)(lVar5 + uVar8 * 0x18) <= uVar9)))) {
        if ((param_3 <= uVar4) &&
           ((uVar4 != param_3 || (uVar9 <= *(ulonglong *)(lVar5 + uVar8 * 0x18))))) break;
        uVar10 = uVar7 + 1;
        uVar8 = (ulonglong)uVar10;
        uVar7 = uVar11;
      }
      uVar11 = uVar7;
    } while (uVar11 != uVar10);
    if (((((uint)uVar8 != uVar2) && (*(ulonglong *)(lVar5 + uVar8 * 0x18) == uVar9)) &&
        (*(ulonglong *)(lVar5 + 8 + uVar8 * 0x18) == param_3)) &&
       (plVar1 = (longlong *)(lVar5 + 0x10 + uVar8 * 0x18), plVar1 != (longlong *)0x0)) {
      return *plVar1;
    }
  }
  iVar3 = *(int *)((ulonglong)*(uint *)(param_1 + 6) * 0x18c0 + 0x6cc + param_1[5]);
  if (iVar3 < 0xb000) {
    cVar6 = (0xa0ff < iVar3) + '@';
  }
  else {
    cVar6 = 'P';
  }
  lVar5 = (**(code **)*param_1)
                    (param_1,param_1[5],(ulonglong)*(uint *)(param_1 + 6),uVar9,param_3,cVar6);
  if (lVar5 != 0) {
    FUN_18003d38c(param_1 + 2,uVar9,param_3,lVar5);
  }
  return lVar5;
}

