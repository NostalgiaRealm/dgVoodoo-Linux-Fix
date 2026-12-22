/*
 * FUN_1800bc8dc at 1800bc8dc
 * undefined8 __fastcall FUN_1800bc8dc(longlong param_1, uint param_2, uint * param_3)
 * Address ranges: 1800bc8dc-1800bca00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800bc8dc(longlong param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  bool bVar4;
  uint uVar5;
  BOOL BVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined8 uVar10;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar11;
  
  lpCriticalSection = DAT_1801101a8;
  uVar8 = (ulonglong)param_2;
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar4 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar4 = true;
    BVar6 = TryEnterCriticalSection(DAT_1801101a8);
    lpCriticalSection = DAT_1801101a8;
    if (BVar6 == 0) {
      FUN_1800045fc(0);
      lpCriticalSection = DAT_1801101a8;
    }
  }
  uVar10 = 0x8876086c;
  if (param_3 != (uint *)0x0) {
    uVar1 = *(uint *)(param_1 + -0x6510);
    uVar7 = 0;
    if (uVar1 != 0) {
      lVar2 = *(longlong *)(param_1 + -0x6518);
      uVar11 = uVar1;
      do {
        uVar9 = uVar11 + uVar7 >> 1;
        uVar3 = *(ulonglong *)(lVar2 + (ulonglong)uVar9 * 0x78);
        uVar5 = uVar9;
        if (uVar3 <= uVar8) {
          if (uVar8 <= uVar3) break;
          uVar7 = uVar9 + 1;
          uVar5 = uVar11;
          uVar9 = uVar7;
        }
        uVar11 = uVar5;
      } while (uVar11 != uVar7);
      if (((uVar9 != uVar1) && (*(ulonglong *)((ulonglong)uVar9 * 0x78 + lVar2) == uVar8)) &&
         ((ulonglong)uVar9 * 0x78 + lVar2 + 0xc != 0)) {
        uVar8 = 0;
        if (*(uint *)(param_1 + -0x64d8) != 0) {
          do {
            if (*(uint *)(*(longlong *)(param_1 + -0x64e0) + uVar8 * 4) == param_2)
            goto LAB_1800bc9cb;
            uVar7 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar7;
          } while (uVar7 < *(uint *)(param_1 + -0x64d8));
        }
        uVar8 = 0xffffffff;
LAB_1800bc9cb:
        uVar10 = 0;
        *param_3 = (uint)((int)uVar8 != -1);
      }
    }
  }
  if (bVar4) {
    LeaveCriticalSection(lpCriticalSection);
  }
  else {
    *(undefined4 *)((longlong)&lpCriticalSection[1].DebugInfo + 4) = 0;
  }
  return uVar10;
}

