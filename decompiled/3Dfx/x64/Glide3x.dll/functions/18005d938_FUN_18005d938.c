/*
 * FUN_18005d938 at 18005d938
 * undefined8 * __fastcall FUN_18005d938(longlong param_1, undefined8 * param_2, int param_3)
 * Address ranges: 18005d938-18005da46
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005d938(longlong param_1,undefined8 *param_2,int param_3)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar12;
  uint uVar13;
  undefined8 local_38;
  undefined8 local_30;
  ulonglong uVar11;
  
  if ((param_3 != 1) &&
     ((*(longlong **)(param_1 + -0x28) == (longlong *)0x0 ||
      (uVar3 = *(ulonglong *)(param_1 + -0x20),
      uVar8 = (**(code **)(**(longlong **)(param_1 + -0x28) + 0x40))(), uVar8 < uVar3)))) {
    lVar4 = *(longlong *)(param_1 + 0x10);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
    uVar2 = *(uint *)(lVar4 + 0x20);
    uVar13 = 0;
    if (uVar2 != 0) {
      lVar5 = *(longlong *)(lVar4 + 0x18);
      uVar3 = param_1 - 0x40;
      uVar12 = uVar2;
      do {
        uVar10 = uVar12 + uVar13 >> 1;
        uVar11 = (ulonglong)uVar10;
        lVar6 = uVar11 * 5;
        uVar8 = *(ulonglong *)(lVar5 + uVar11 * 0x28);
        if (uVar8 <= uVar3) {
          if (uVar3 <= uVar8) break;
          uVar13 = uVar10 + 1;
          uVar11 = (ulonglong)uVar13;
          uVar10 = uVar12;
        }
        uVar12 = uVar10;
      } while (uVar12 != uVar13);
      if ((((uint)uVar11 != uVar2) && (*(ulonglong *)(lVar5 + uVar11 * 0x28) == uVar3)) &&
         (plVar1 = (longlong *)(lVar5 + (uVar11 * 5 + 2) * 8), plVar1 != (longlong *)0x0)) {
        FUN_180043c70(lVar6,plVar1);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_38 = 0;
  local_30 = 0;
  iVar7 = (**(code **)(**(longlong **)(param_1 + 8) + 0x40))
                    (*(longlong **)(param_1 + 8),0,&local_38);
  if (-1 < iVar7) {
    uVar9 = (**(code **)(**(longlong **)(param_1 + 8) + 0x58))();
    *param_2 = uVar9;
    param_2[2] = *(undefined8 *)(param_1 + 8);
    *(int *)(param_1 + -0xc) = *(int *)(param_1 + -0xc) + 1;
  }
  return param_2;
}

