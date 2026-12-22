/*
 * FUN_18011a7d8 at 18011a7d8
 * undefined FUN_18011a7d8(void)
 * Address ranges: 18011a7d8-18011a9df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18011a7d8(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  undefined *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  code *extraout_x11;
  code *extraout_x11_00;
  uint uVar10;
  uint uVar11;
  longlong local_640;
  undefined8 local_638 [191];
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  uVar11 = *(uint *)(param_1 + 0x80);
  if (*(char *)(param_1 + 0x89) == '\0') {
    uVar7 = 0;
    if (uVar11 != 0) {
      do {
        uVar11 = 0;
        sVar2 = *(short *)(param_1 + 0x3c);
        if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
          sVar2 = 1;
        }
        if (sVar2 != 0) {
          do {
            lVar5 = *(longlong *)
                     (*(longlong *)(param_2 + (ulonglong)(uVar11 + uVar7 * 0x10) * 8) + 8);
            FUN_180133498(lVar5);
            uVar9 = (ulonglong)*(uint *)(lVar5 + 0x88);
            if (*(uint *)(lVar5 + 0x88) != 0xffffffff) {
              lVar6 = *(longlong *)(lVar5 + 0x78);
              uVar4 = (*(code *)puVar3)(0x18021e000);
              (*extraout_x11_00)(uVar4,*(undefined8 *)(lVar5 + 0x70),
                                 *(undefined8 *)(lVar6 + (uVar9 & 0xffffffff) * 8));
              *(undefined4 *)(lVar5 + 0x88) = 0xffffffff;
            }
            uVar11 = uVar11 + 1;
            uVar8 = (uint)*(ushort *)(param_1 + 0x3c);
            if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
              uVar8 = 1;
            }
          } while (uVar11 < uVar8);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x80));
    }
  }
  else {
    uVar7 = (uint)*(ushort *)(param_1 + 0x3c);
    if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
      uVar7 = 1;
    }
    FUN_18021cd00(&local_640,0,0x600);
    uVar8 = 0;
    if (uVar11 != 0) {
      do {
        uVar10 = 0;
        if (uVar7 != 0) {
          do {
            lVar5 = *(longlong *)
                     (*(longlong *)(param_2 + (ulonglong)(uVar10 + uVar8 * 0x10) * 8) + 8);
            uVar9 = (ulonglong)(uVar10 + uVar8 * uVar7);
            uVar10 = uVar10 + 1;
            local_638[uVar9 * 2 + -1] = *(undefined8 *)(lVar5 + 0x28);
            *(undefined4 *)(local_638 + uVar9 * 2) = *(undefined4 *)(lVar5 + 0x18);
          } while (uVar10 < uVar7);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar11);
      uVar11 = 0;
      do {
        uVar7 = 0;
        sVar2 = *(short *)(param_1 + 0x3c);
        if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
          sVar2 = 1;
        }
        if (sVar2 != 0) {
          do {
            lVar5 = *(longlong *)
                     (*(longlong *)(param_2 + (ulonglong)(uVar7 + uVar11 * 0x10) * 8) + 8);
            FUN_180133498(lVar5);
            FUN_1801329b0(lVar5 + 0x68);
            uVar7 = uVar7 + 1;
            uVar8 = (uint)*(ushort *)(param_1 + 0x3c);
            if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
              uVar8 = 1;
            }
          } while (uVar7 < uVar8);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(param_1 + 0x80));
    }
    plVar1 = &local_640;
    if (local_640 == 0) {
      plVar1 = (longlong *)0x0;
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000,*(undefined8 *)(param_1 + 0x58),plVar1)
    ;
    (*extraout_x11)();
    *(undefined1 *)(param_1 + 0x89) = 0;
  }
  *(undefined1 *)(param_1 + 0x3e) = 0;
  return;
}

