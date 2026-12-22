/*
 * FUN_18002f494 at 18002f494
 * undefined __fastcall FUN_18002f494(void)
 * Address ranges: 18002f494-18002f7dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002f494(void)

{
  bool bVar1;
  longlong *plVar2;
  char cVar3;
  undefined1 uVar4;
  BOOL BVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  tagMONITORINFO local_208;
  tagMONITORINFO local_1e0;
  tagMONITORINFO local_1b8;
  undefined8 local_188 [40];
  HMONITOR local_48;
  
  cVar3 = (**(code **)(*DAT_18010fd18 + 0x10))();
  if (cVar3 != '\0') {
    lVar11 = 0;
    do {
      if ((HMONITOR)(&DAT_180110848)[lVar11 * 0x4c] == (HMONITOR)0x0) {
LAB_18002f518:
        uVar4 = 0;
        bVar1 = false;
      }
      else {
        local_208.cbSize = 0x28;
        local_208.rcMonitor.left = 0;
        local_208.rcMonitor.top = 0;
        local_208.rcMonitor.right = 0;
        local_208.rcMonitor.bottom = 0;
        local_208.dwFlags = 0;
        local_208.rcWork.left = 0;
        local_208.rcWork.top = 0;
        local_208.rcWork.right = 0;
        local_208.rcWork.bottom = 0;
        BVar5 = GetMonitorInfoW((HMONITOR)(&DAT_180110848)[lVar11 * 0x4c],&local_208);
        if (BVar5 == 0) goto LAB_18002f518;
        uVar4 = 1;
        bVar1 = true;
      }
      (&DAT_1801108f4)[lVar11 * 0x260] = uVar4;
      if (!bVar1 && (&DAT_1801106e0)[lVar11 * 0x4c] == 0) {
        FUN_1800fa68c((undefined1 *)(&DAT_1801106e0 + lVar11 * 0x4c),0,0x260);
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 != 0x20);
    uVar16 = 0;
    uVar15 = 0;
    uVar6 = (**(code **)(*DAT_18010fd18 + 0x68))();
    uVar14 = 0;
    if (uVar6 != 0) {
      do {
        uVar7 = (**(code **)(*DAT_18010fd18 + 0x80))(DAT_18010fd18,uVar14);
        uVar10 = 0;
        if (uVar7 != 0) {
          do {
            if (((0x1f < uVar16) || ((*(uint *)(DAT_18010fd20 + 0x9ef) >> (uVar16 & 0x1f) & 1) != 0)
                ) && ((*(int *)(DAT_18010fd20 + 0x808) == 0 ||
                      (*(int *)(DAT_18010fd20 + 0x808) - 1U == uVar10)))) {
              iVar8 = (**(code **)(*DAT_18010fd18 + 0x70))(DAT_18010fd18,uVar14);
              (**(code **)(*DAT_18010fd18 + 0x88))(DAT_18010fd18,local_188,uVar14,uVar10);
              uVar9 = 0;
              do {
                iVar12 = (int)uVar9;
                if (((iVar8 == (&DAT_1801106fc)[uVar9 * 0x98]) &&
                    (uVar10 == (&DAT_180110700)[uVar9 * 0x98])) &&
                   ((HMONITOR)(&DAT_180110848)[uVar9 * 0x4c] != (HMONITOR)0x0)) {
                  local_1e0.cbSize = 0x28;
                  local_1e0.rcMonitor.left = 0;
                  local_1e0.rcMonitor.top = 0;
                  local_1e0.rcMonitor.right = 0;
                  local_1e0.rcMonitor.bottom = 0;
                  local_1e0.dwFlags = 0;
                  local_1e0.rcWork.left = 0;
                  local_1e0.rcWork.top = 0;
                  local_1e0.rcWork.right = 0;
                  local_1e0.rcWork.bottom = 0;
                  BVar5 = GetMonitorInfoW((HMONITOR)(&DAT_180110848)[uVar9 * 0x4c],&local_1e0);
                  if (BVar5 != 0) goto LAB_18002f7a4;
                }
                uVar13 = iVar12 + 1;
                uVar9 = (ulonglong)uVar13;
              } while (uVar13 < 0x20);
              if ((iVar12 == 0x1f) && (local_48 != (HMONITOR)0x0)) {
                local_1b8.cbSize = 0x28;
                BVar5 = GetMonitorInfoW(local_48,&local_1b8);
                if (BVar5 != 0) {
                  do {
                    if (0x1f < uVar15) goto LAB_18002f7a4;
                    uVar9 = (ulonglong)uVar15;
                    uVar15 = uVar15 + 1;
                    lVar11 = uVar9 * 0x260;
                  } while ((&DAT_180110848)[uVar9 * 0x4c] != 0);
                  (**(code **)(*DAT_18010fd18 + 0x18))(DAT_18010fd18,&local_208,iVar8,uVar10);
                  (&DAT_1801106e0)[uVar9 * 0x4c] = 0;
                  (&DAT_1801106e8)[uVar9 * 0x98] = 0;
                  (&DAT_1801106fc)[uVar9 * 0x98] = iVar8;
                  (&DAT_180110700)[uVar9 * 0x98] = uVar10;
                  FUN_1800fa6b0((undefined8 *)(&DAT_180110708 + lVar11),local_188,0x150);
                  (&DAT_180110858)[uVar9 * 0x4c] =
                       CONCAT44(local_208.rcMonitor.left,local_208.cbSize);
                  (&DAT_180110860)[uVar9 * 0x4c] =
                       CONCAT44(local_208.rcMonitor.right,local_208.rcMonitor.top);
                  *(undefined8 *)(lVar11 + 0x1801108d0) = 0;
                  (&DAT_1801108f6)[lVar11] = 0;
                  plVar2 = DAT_18010fd18;
                  *(LONG *)(&DAT_1801108b4 + lVar11) = local_1b8.rcMonitor.left;
                  *(LONG *)(&DAT_1801108b8 + lVar11) = local_1b8.rcMonitor.top;
                  *(LONG *)(lVar11 + 0x1801108bc) = local_1b8.rcMonitor.right;
                  *(LONG *)(lVar11 + 0x1801108c0) = local_1b8.rcMonitor.bottom;
                  *(undefined4 *)(&DAT_1801108c4 + lVar11) = 1;
                  (&DAT_180110868)[uVar9 * 0x4c] =
                       CONCAT44(local_208.rcWork.left,local_208.rcMonitor.bottom);
                  *(undefined8 *)(lVar11 + 0x1801108c8) = 1;
                  (&DAT_1801108f4)[lVar11] = 1;
                  *(byte *)(lVar11 + 0x1801108f5) = (byte)local_1b8.dwFlags & 1;
                  uVar4 = (**(code **)(*plVar2 + 0x78))(plVar2,uVar14);
                  *(undefined1 *)(lVar11 + 0x1801108f7) = uVar4;
                }
              }
            }
LAB_18002f7a4:
            uVar16 = uVar16 + 1;
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar7);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar6);
    }
  }
  return;
}

