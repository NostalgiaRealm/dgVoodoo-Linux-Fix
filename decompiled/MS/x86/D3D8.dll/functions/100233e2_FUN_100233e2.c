/*
 * FUN_100233e2 at 100233e2
 * undefined __stdcall FUN_100233e2(void)
 * Address ranges: 100233e2-10023616
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100233e2(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 local_1b4 [80];
  HMONITOR local_74;
  tagMONITORINFO local_60;
  undefined4 local_38 [6];
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  cVar2 = (**(code **)(*DAT_100bc2b0 + 8))();
  if (cVar2 != '\0') {
    iVar6 = 0;
    uVar8 = 0x20;
    do {
      bVar3 = FUN_10023010(*(HMONITOR *)((int)&DAT_100bc878 + iVar6),(LPMONITORINFO)0x0);
      (&DAT_100bc910)[iVar6] = bVar3;
      if (!bVar3 && *(int *)((int)&DAT_100bc720 + iVar6) == 0) {
        FUN_100aedcc((int *)((int)&DAT_100bc720 + iVar6),0,0x230);
      }
      iVar6 = iVar6 + 0x230;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    local_8 = 0;
    local_10 = uVar8;
    local_20 = (**(code **)(*DAT_100bc2b0 + 0x34))();
    uVar8 = 0;
    bVar3 = local_20 != 0;
    while (bVar3) {
      local_18 = uVar8;
      local_1c = (**(code **)(*DAT_100bc2b0 + 0x40))(uVar8);
      uVar5 = 0;
      if (local_1c != 0) {
        do {
          if (((0x1f < local_10) ||
              ((*(uint *)(DAT_100bc2b4 + 0x953) & 1 << ((byte)local_10 & 0x1f)) != 0)) &&
             ((*(int *)(DAT_100bc2b4 + 0x76c) == 0 || (*(int *)(DAT_100bc2b4 + 0x76c) - 1U == uVar5)
              ))) {
            local_c = (**(code **)(*DAT_100bc2b0 + 0x38))(uVar8);
            (**(code **)(*DAT_100bc2b0 + 0x44))(local_1b4,uVar8,uVar5);
            uVar9 = 0;
            iVar6 = local_c;
            do {
              if (((iVar6 == (&DAT_100bc730)[uVar9 * 0x8c]) &&
                  (uVar5 == (&DAT_100bc734)[uVar9 * 0x8c])) &&
                 (bVar3 = FUN_10023010((HMONITOR)(&DAT_100bc878)[uVar9 * 0x8c],(LPMONITORINFO)0x0),
                 iVar6 = local_c, bVar3)) break;
              uVar9 = uVar9 + 1;
            } while (uVar9 < 0x20);
            if ((uVar9 == 0x20) &&
               (bVar3 = FUN_10023010(local_74,&local_60), iVar6 = local_c, bVar3)) {
LAB_1002353f:
              if (local_8 < 0x20) {
                local_14 = local_8 * 0x230;
                if ((&DAT_100bc878)[local_8 * 0x8c] != 0) goto code_r0x1002353b;
                (**(code **)(*DAT_100bc2b0 + 0xc))(local_38,local_c,uVar5);
                uVar8 = local_18;
                *(int *)((int)&DAT_100bc730 + local_14) = iVar6;
                *(undefined4 *)((int)&DAT_100bc720 + local_14) = 0;
                puVar7 = local_1b4;
                puVar10 = (undefined4 *)(&DAT_100bc738 + local_14);
                for (iVar6 = 0x53; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar10 = *puVar7;
                  puVar7 = puVar7 + 1;
                  puVar10 = puVar10 + 1;
                }
                *(undefined4 *)((int)&DAT_100bc724 + local_14) = 0;
                *(undefined4 *)(&DAT_100bc8f8 + local_14) = 0;
                puVar7 = local_38;
                puVar10 = (undefined4 *)(&DAT_100bc884 + local_14);
                for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar10 = *puVar7;
                  puVar7 = puVar7 + 1;
                  puVar10 = puVar10 + 1;
                }
                *(undefined4 *)(&DAT_100bc8fc + local_14) = 0;
                *(LONG *)(&DAT_100bc8e0 + local_14) = local_60.rcMonitor.left;
                *(uint *)((int)&DAT_100bc734 + local_14) = uVar5;
                *(undefined4 *)(&DAT_100bc8f0 + local_14) = 1;
                *(undefined4 *)(&DAT_100bc8f4 + local_14) = 1;
                *(LONG *)(&DAT_100bc8e4 + local_14) = local_60.rcMonitor.top;
                (&DAT_100bc910)[local_14] = 1;
                piVar1 = DAT_100bc2b0;
                (&DAT_100bc911)[local_14] = (byte)local_60.dwFlags & 1;
                *(LONG *)(&DAT_100bc8e8 + local_14) = local_60.rcMonitor.right;
                (&DAT_100bc912)[local_14] = 0;
                *(LONG *)(&DAT_100bc8ec + local_14) = local_60.rcMonitor.bottom;
                uVar4 = (**(code **)(*piVar1 + 0x3c))(local_18);
                local_8 = local_8 + 1;
                (&DAT_100bc913)[local_14] = uVar4;
              }
            }
          }
          local_10 = local_10 + 1;
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_1c);
      }
      uVar8 = uVar8 + 1;
      bVar3 = uVar8 < local_20;
    }
  }
  return;
code_r0x1002353b:
  local_8 = local_8 + 1;
  goto LAB_1002353f;
}

