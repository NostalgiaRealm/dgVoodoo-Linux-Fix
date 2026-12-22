/*
 * FUN_1800481f0 at 1800481f0
 * ulonglong __cdecl FUN_1800481f0(longlong param_1, int param_2, longlong param_3, longlong param_4, longlong * param_5)
 * Address ranges: 1800481f0-18004836b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800481f0(longlong param_1,int param_2,longlong param_3,longlong param_4,
                       longlong *param_5)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  param_5[1] = 0;
  *param_5 = 0;
  param_5[3] = 0;
  param_5[2] = 0;
  lVar11 = *(longlong *)(param_1 + 0x18);
  uVar12 = 1;
  if (*(uint *)(param_1 + 0x34) <
      (uint)(*(int *)(lVar11 + (ulonglong)*(uint *)(param_1 + 0x28) * 0x30 + 0x18) + param_2)) {
    uVar3 = *(uint *)(param_1 + 0x20);
    uVar1 = *(uint *)(param_1 + 0x28) + 1;
    if (uVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180048260);
      (*pcVar6)();
    }
    uVar5 = 0;
    if (uVar3 != 0) {
      uVar5 = uVar1 / uVar3;
    }
    uVar1 = uVar1 - uVar5 * uVar3;
    uVar10 = (ulonglong)uVar1;
    uVar7 = (**(code **)(**(longlong **)(lVar11 + uVar10 * 0x30 + 0x20) + 0x40))();
    if (uVar7 < *(ulonglong *)(lVar11 + uVar10 * 0x30 + 0x28)) {
      uVar7 = FUN_180047ee8(param_1);
      uVar12 = uVar7 & 0xff;
      if ((uVar7 & 0xff) == 0) {
        FUN_18005fb60();
        DebugBreak();
        return uVar12;
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
    else {
      *(uint *)(param_1 + 0x28) = uVar1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar10 * 0x30 + 0x18) = 0;
    }
  }
  lVar9 = *(longlong *)(param_1 + 0x18);
  lVar8 = (ulonglong)*(uint *)(param_1 + 0x28) * 0x30;
  lVar11 = lVar8 + 0x18;
  plVar2 = (longlong *)(lVar8 + lVar9);
  *param_5 = *plVar2 + (ulonglong)(uint)(*(int *)(lVar11 + lVar9) * *(int *)(param_1 + 0x38));
  param_5[1] = plVar2[1] + (ulonglong)(uint)(*(int *)(lVar11 + lVar9) * *(int *)(param_1 + 0x38));
  param_5[2] = plVar2[2];
  *(undefined4 *)(param_5 + 3) = *(undefined4 *)(param_1 + 0x38);
  iVar4 = *(int *)(lVar11 + lVar9);
  plVar2[4] = param_3;
  plVar2[5] = param_4;
  *(int *)(lVar11 + lVar9) = iVar4 + param_2;
  return uVar12;
}

