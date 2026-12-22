/*
 * FUN_180054fd0 at 180054fd0
 * undefined __fastcall FUN_180054fd0(longlong * param_1)
 * Address ranges: 180054fd0-180055080
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180054fd0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  longlong *plVar10;
  uint uVar11;
  
  lVar2 = *param_1;
  uVar3 = param_1[1];
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0xf888));
  bVar7 = FUN_180056770(lVar2 + 0xf808,uVar3);
  if (!bVar7) {
    uVar1 = *(uint *)(lVar2 + 0xf840);
    uVar11 = 0;
    if (uVar1 != 0) {
      lVar4 = *(longlong *)(lVar2 + 0xf838);
      uVar9 = uVar1;
      do {
        uVar8 = uVar9 + uVar11 >> 1;
        uVar5 = *(ulonglong *)(lVar4 + (ulonglong)uVar8 * 0x38);
        uVar6 = uVar8;
        if (uVar5 <= uVar3) {
          if (uVar3 <= uVar5) break;
          uVar11 = uVar8 + 1;
          uVar6 = uVar9;
          uVar8 = uVar11;
        }
        uVar9 = uVar6;
      } while (uVar9 != uVar11);
      if (((uVar8 != uVar1) && (*(ulonglong *)((ulonglong)uVar8 * 0x38 + lVar4) == uVar3)) &&
         (plVar10 = (longlong *)(lVar4 + 0x10 + (ulonglong)uVar8 * 0x38), plVar10 != (longlong *)0x0
         )) {
        FUN_180056ba8(lVar2 + 0xf808,uVar3,*plVar10,1);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00018005507a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0xf888));
  return;
}

