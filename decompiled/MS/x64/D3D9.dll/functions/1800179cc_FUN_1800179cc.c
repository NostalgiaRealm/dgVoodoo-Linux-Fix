/*
 * FUN_1800179cc at 1800179cc
 * undefined __fastcall FUN_1800179cc(longlong param_1, longlong param_2)
 * Address ranges: 1800179cc-180017b7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800179cc(longlong param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  short sVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong local_648;
  undefined8 auStack_640 [192];
  
  uVar6 = *(uint *)(param_1 + 0x80);
  if (*(char *)(param_1 + 0x89) == '\0') {
    uVar9 = 0;
    if (uVar6 != 0) {
      do {
        uVar7 = 0;
        uVar6 = 1;
        if ((*(uint *)(param_1 + 0x70) & 0x400) == 0) {
          uVar6 = (uint)*(ushort *)(param_1 + 0x3c);
        }
        if (uVar6 != 0) {
          do {
            plVar3 = *(longlong **)
                      (*(longlong *)(param_2 + (ulonglong)(uVar7 + uVar9 * 0x10) * 8) + 8);
            FUN_1800331ac(plVar3);
            FUN_180032810(plVar3 + 0xd);
            uVar7 = uVar7 + 1;
            uVar6 = 1;
            if ((*(uint *)(param_1 + 0x70) & 0x400) == 0) {
              uVar6 = (uint)*(ushort *)(param_1 + 0x3c);
            }
          } while (uVar7 < uVar6);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(param_1 + 0x80));
    }
  }
  else {
    uVar9 = 1;
    if ((*(uint *)(param_1 + 0x70) & 0x400) == 0) {
      uVar9 = (uint)*(ushort *)(param_1 + 0x3c);
    }
    FUN_1800fa68c((undefined1 *)&local_648,0,0x600);
    uVar7 = 0;
    if (uVar6 != 0) {
      do {
        uVar8 = 0;
        if (uVar9 != 0) {
          do {
            uVar1 = uVar8 + uVar7 * 0x10;
            uVar5 = (ulonglong)(uVar7 * uVar9 + uVar8);
            uVar8 = uVar8 + 1;
            lVar2 = *(longlong *)(*(longlong *)(param_2 + (ulonglong)uVar1 * 8) + 8);
            auStack_640[uVar5 * 2 + -1] = *(undefined8 *)(lVar2 + 0x28);
            *(undefined4 *)(auStack_640 + uVar5 * 2) = *(undefined4 *)(lVar2 + 0x18);
          } while (uVar8 < uVar9);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar6);
      uVar6 = 0;
      do {
        uVar9 = 0;
        sVar4 = 1;
        if ((*(uint *)(param_1 + 0x70) & 0x400) == 0) {
          sVar4 = *(short *)(param_1 + 0x3c);
        }
        if (sVar4 != 0) {
          do {
            plVar3 = *(longlong **)
                      (*(longlong *)(param_2 + (ulonglong)(uVar9 + uVar6 * 0x10) * 8) + 8);
            FUN_1800331ac(plVar3);
            FUN_180032810(plVar3 + 0xd);
            uVar9 = uVar9 + 1;
            uVar7 = 1;
            if ((*(uint *)(param_1 + 0x70) & 0x400) == 0) {
              uVar7 = (uint)*(ushort *)(param_1 + 0x3c);
            }
          } while (uVar9 < uVar7);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x80));
    }
    (**(code **)(**(longlong **)(param_1 + 0x58) + 0x90))
              (*(longlong **)(param_1 + 0x58),-(ulonglong)(local_648 != 0) & (ulonglong)&local_648);
    *(undefined1 *)(param_1 + 0x89) = 0;
  }
  *(undefined1 *)(param_1 + 0x3e) = 0;
  return;
}

