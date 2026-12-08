/*
 * FUN_18000879c at 18000879c
 * bool __fastcall FUN_18000879c(longlong param_1, int param_2)
 * Address ranges: 18000879c-18000896d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18000879c(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong *plVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  BOOL BVar6;
  HCURSOR pHVar7;
  HCURSOR pHVar8;
  undefined8 uVar9;
  uint uVar10;
  ulonglong uVar11;
  bool bVar12;
  
  if (((*(byte *)(param_1 + 0xe78) & 4) == 0) && (DAT_1801133a8[1].LockCount == 0)) {
    bVar3 = false;
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar3 = true;
    BVar6 = TryEnterCriticalSection(DAT_1801133a8);
    if (BVar6 == 0) {
      FUN_180004670(0);
    }
  }
  bVar12 = false;
  if (*(longlong *)(param_1 + 0xe90) != 0) {
    lVar1 = **(longlong **)(param_1 + 0xe30);
    bVar4 = FUN_180016bf0(lVar1);
    if (bVar4 == 0) {
      uVar9 = FUN_1800312a0();
      if (((char)uVar9 != '\0') && (*(char *)(lVar1 + 0x120) != '\0')) {
        bVar12 = true;
      }
    }
    else {
      pHVar7 = GetCursor();
      pHVar8 = (HCURSOR)FUN_1800315c0();
      bVar12 = pHVar7 != pHVar8;
    }
    uVar11 = 0;
    bVar4 = 1;
    if (*(int *)(param_1 + 0xe38) != 0) {
      do {
        bVar5 = FUN_180016bf0(*(longlong *)(*(longlong *)(param_1 + 0xe30) + uVar11 * 8));
        bVar4 = bVar4 & bVar5;
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)(param_1 + 0xe38));
      if (bVar4 == 0) {
        pHVar7 = (HCURSOR)FUN_1800315c0();
        if (*(code **)(DAT_180112f48 + 0x78) == (code *)0x0) {
          SetCursor(pHVar7);
        }
        else {
          (**(code **)(DAT_180112f48 + 0x78))();
        }
        if (*(int *)(param_1 + 0xe38) != 0) {
          uVar11 = 0;
          do {
            lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xe30) + uVar11 * 8);
            plVar2 = *(longlong **)(lVar1 + 0x100);
            (**(code **)(*plVar2 + 0x68))(plVar2,param_2 != 0);
            uVar10 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar10;
            *(bool *)(lVar1 + 0x120) = param_2 != 0;
          } while (uVar10 < *(uint *)(param_1 + 0xe38));
        }
        goto LAB_180008944;
      }
    }
    if (param_2 == 0) {
      pHVar7 = (HCURSOR)FUN_1800315c0();
    }
    else {
      pHVar7 = *(HCURSOR *)(param_1 + 0xe90);
    }
    if (*(code **)(DAT_180112f48 + 0x78) == (code *)0x0) {
      SetCursor(pHVar7);
    }
    else {
      (**(code **)(DAT_180112f48 + 0x78))();
    }
    uVar11 = 0;
    if (*(int *)(param_1 + 0xe38) != 0) {
      do {
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xe30) + uVar11 * 8);
        plVar2 = *(longlong **)(lVar1 + 0x100);
        (**(code **)(*plVar2 + 0x68))(plVar2,0);
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
        *(undefined1 *)(lVar1 + 0x120) = 0;
      } while (uVar10 < *(uint *)(param_1 + 0xe38));
    }
  }
LAB_180008944:
  if (bVar3) {
    LeaveCriticalSection(DAT_1801133a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
  }
  return bVar12;
}

