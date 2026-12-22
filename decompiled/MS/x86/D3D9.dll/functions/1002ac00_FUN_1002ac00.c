/*
 * FUN_1002ac00 at 1002ac00
 * undefined __stdcall FUN_1002ac00(void)
 * Address ranges: 1002ac00-1002ae34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002ac00(void)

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
  
  cVar2 = (**(code **)(*DAT_100e0a70 + 8))();
  if (cVar2 != '\0') {
    iVar6 = 0;
    uVar8 = 0x20;
    do {
      bVar3 = FUN_1002a82d(*(HMONITOR *)((int)&DAT_100e1440 + iVar6),(LPMONITORINFO)0x0);
      (&DAT_100e14d8)[iVar6] = bVar3;
      if (!bVar3 && *(int *)((int)&DAT_100e12e8 + iVar6) == 0) {
        FUN_100d150c((int *)((int)&DAT_100e12e8 + iVar6),0,0x230);
      }
      iVar6 = iVar6 + 0x230;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    local_8 = 0;
    local_10 = uVar8;
    local_20 = (**(code **)(*DAT_100e0a70 + 0x34))();
    uVar8 = 0;
    bVar3 = local_20 != 0;
    while (bVar3) {
      local_18 = uVar8;
      local_1c = (**(code **)(*DAT_100e0a70 + 0x40))(uVar8);
      uVar5 = 0;
      if (local_1c != 0) {
        do {
          if (((0x1f < local_10) ||
              ((*(uint *)(DAT_100e0a74 + 0x953) & 1 << ((byte)local_10 & 0x1f)) != 0)) &&
             ((*(int *)(DAT_100e0a74 + 0x76c) == 0 || (*(int *)(DAT_100e0a74 + 0x76c) - 1U == uVar5)
              ))) {
            local_c = (**(code **)(*DAT_100e0a70 + 0x38))(uVar8);
            (**(code **)(*DAT_100e0a70 + 0x44))(local_1b4,uVar8,uVar5);
            uVar9 = 0;
            iVar6 = local_c;
            do {
              if (((iVar6 == (&DAT_100e12f8)[uVar9 * 0x8c]) &&
                  (uVar5 == (&DAT_100e12fc)[uVar9 * 0x8c])) &&
                 (bVar3 = FUN_1002a82d((HMONITOR)(&DAT_100e1440)[uVar9 * 0x8c],(LPMONITORINFO)0x0),
                 iVar6 = local_c, bVar3)) break;
              uVar9 = uVar9 + 1;
            } while (uVar9 < 0x20);
            if ((uVar9 == 0x20) &&
               (bVar3 = FUN_1002a82d(local_74,&local_60), iVar6 = local_c, bVar3)) {
LAB_1002ad5d:
              if (local_8 < 0x20) {
                local_14 = local_8 * 0x230;
                if ((&DAT_100e1440)[local_8 * 0x8c] != 0) goto code_r0x1002ad59;
                (**(code **)(*DAT_100e0a70 + 0xc))(local_38,local_c,uVar5);
                uVar8 = local_18;
                *(int *)((int)&DAT_100e12f8 + local_14) = iVar6;
                *(undefined4 *)((int)&DAT_100e12e8 + local_14) = 0;
                puVar7 = local_1b4;
                puVar10 = (undefined4 *)(&DAT_100e1300 + local_14);
                for (iVar6 = 0x53; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar10 = *puVar7;
                  puVar7 = puVar7 + 1;
                  puVar10 = puVar10 + 1;
                }
                *(undefined4 *)((int)&DAT_100e12ec + local_14) = 0;
                *(undefined4 *)(&DAT_100e14c0 + local_14) = 0;
                puVar7 = local_38;
                puVar10 = (undefined4 *)(&DAT_100e144c + local_14);
                for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar10 = *puVar7;
                  puVar7 = puVar7 + 1;
                  puVar10 = puVar10 + 1;
                }
                *(undefined4 *)(&DAT_100e14c4 + local_14) = 0;
                *(LONG *)(&DAT_100e14a8 + local_14) = local_60.rcMonitor.left;
                *(uint *)((int)&DAT_100e12fc + local_14) = uVar5;
                *(undefined4 *)(&DAT_100e14b8 + local_14) = 1;
                *(undefined4 *)(&DAT_100e14bc + local_14) = 1;
                *(LONG *)(&DAT_100e14ac + local_14) = local_60.rcMonitor.top;
                (&DAT_100e14d8)[local_14] = 1;
                piVar1 = DAT_100e0a70;
                (&DAT_100e14d9)[local_14] = (byte)local_60.dwFlags & 1;
                *(LONG *)(&DAT_100e14b0 + local_14) = local_60.rcMonitor.right;
                (&DAT_100e14da)[local_14] = 0;
                *(LONG *)(&DAT_100e14b4 + local_14) = local_60.rcMonitor.bottom;
                uVar4 = (**(code **)(*piVar1 + 0x3c))(local_18);
                local_8 = local_8 + 1;
                (&DAT_100e14db)[local_14] = uVar4;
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
code_r0x1002ad59:
  local_8 = local_8 + 1;
  goto LAB_1002ad5d;
}

