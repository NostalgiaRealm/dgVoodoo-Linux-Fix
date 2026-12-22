/*
 * FUN_1801ca2e8 at 1801ca2e8
 * undefined FUN_1801ca2e8(void)
 * Address ranges: 1801ca2e8-1801ca973
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801ca2e8(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  undefined4 uVar11;
  longlong lVar12;
  ulonglong uVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 local_6c;
  
  local_6c = 1;
  if (param_2 != 0) {
    FUN_1801012e0(param_2 + 0xc);
  }
  puVar10 = __hybrid_os_arm64x_dispatch_icall;
  if (*(longlong *)(param_1 + 0xc490) != 0) {
    lVar12 = FUN_1801d5fd0(param_1 + 0x68b8);
    if (lVar12 != 0) {
      if ((*(char *)(param_1 + 0x21) == '\0') ||
         (*(char *)(*(longlong *)(lVar12 + 0x10) + 0x44e) != '\0')) {
        bVar7 = true;
      }
      else {
        if (*(uint *)(param_1 + 0x680c) < *(uint *)(param_1 + 0x6810)) {
          FUN_1801c18e0(param_1,*(undefined4 *)(param_1 + 0x6814));
          *(undefined4 *)(param_1 + 0x6810) = 0;
          *(undefined4 *)(param_1 + 0x6814) = 0;
          *(undefined4 *)(param_1 + 0x680c) = 0;
        }
        bVar7 = false;
      }
      psVar2 = (short *)(lVar12 + 0x18);
      if (*psVar2 != -1) {
        if (bVar7) {
          uVar13 = 0;
          do {
            uVar3 = psVar2[uVar13];
            uVar14 = (uint)uVar3;
            uVar4 = psVar2[(int)uVar13 + 1];
            uVar18 = (uint)uVar4;
            lVar1 = param_1 + (ulonglong)uVar3 * 0x10;
            uVar6 = (uint)uVar4 - (uint)uVar3 & 0x3fffffff;
            uVar5 = uVar6 << 1;
            puVar8 = (undefined8 *)(lVar1 + 0x13e0);
            puVar9 = (undefined8 *)(lVar1 + 0x71e0);
            while (uVar6 != 0) {
              *puVar9 = *puVar8;
              uVar5 = uVar5 - 1;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
              uVar6 = uVar5;
            }
            uVar5 = *(uint *)(param_1 + 0x680c);
            uVar6 = *(uint *)(param_1 + 0x6810);
            if (*(int *)(param_1 + 0x6814) == 1) {
              if (uVar5 < uVar6) {
                uVar15 = (uint)uVar3;
                if (uVar6 < uVar15 || uVar4 < uVar5) {
                  FUN_1801c18e0(param_1,1);
                  *(undefined4 *)(param_1 + 0x6814) = 1;
                }
                else {
                  uVar18 = (uint)uVar4;
                  if (uVar4 < uVar6) {
                    uVar18 = uVar6;
                  }
                  uVar14 = uVar15;
                  if (uVar5 < uVar15) {
                    uVar14 = uVar5;
                  }
                }
              }
            }
            else {
              if (uVar5 < uVar6) {
                FUN_1801c18e0(param_1,*(int *)(param_1 + 0x6814));
              }
              *(undefined4 *)(param_1 + 0x6814) = 1;
            }
            *(uint *)(param_1 + 0x680c) = uVar14;
            uVar13 = (ulonglong)((int)uVar13 + 2);
            *(uint *)(param_1 + 0x6810) = uVar18;
          } while (psVar2[uVar13] != -1);
        }
        else {
          uVar13 = 0;
          do {
            lVar1 = param_1 + (ulonglong)(ushort)psVar2[uVar13] * 0x10;
            uVar5 = (uint)(ushort)psVar2[(int)uVar13 + 1] - (uint)(ushort)psVar2[uVar13] &
                    0x3fffffff;
            uVar18 = uVar5 << 1;
            puVar8 = (undefined8 *)(lVar1 + 0x13e0);
            puVar9 = (undefined8 *)(lVar1 + 0x71e0);
            while (uVar5 != 0) {
              *puVar9 = *puVar8;
              uVar18 = uVar18 - 1;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
              uVar5 = uVar18;
            }
            uVar13 = (ulonglong)((int)uVar13 + 2);
          } while (psVar2[uVar13] != -1);
        }
      }
      psVar2 = (short *)(lVar12 + 0x81c);
      if (*psVar2 != -1) {
        uVar13 = 0;
        do {
          lVar1 = param_1 + (ulonglong)(ushort)psVar2[uVar13] * 0x10;
          uVar5 = (uint)(ushort)psVar2[(int)uVar13 + 1] - (uint)(ushort)psVar2[uVar13] & 0x3fffffff;
          uVar18 = uVar5 << 1;
          puVar8 = (undefined8 *)(lVar1 + 0x69d0);
          puVar9 = (undefined8 *)(lVar1 + 0xb230);
          while (uVar5 != 0) {
            *puVar9 = *puVar8;
            uVar18 = uVar18 - 1;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
            uVar5 = uVar18;
          }
          if (*(char *)(param_1 + 0x21) == '\0') {
            (*(code *)puVar10)(0x18021e000);
            (*extraout_x11)();
          }
          uVar13 = (ulonglong)((int)uVar13 + 2);
        } while (psVar2[uVar13] != -1);
      }
      psVar2 = (short *)(lVar12 + 0x840);
      if (*psVar2 != -1) {
        uVar18 = 0;
        do {
          uVar6 = (uint)(ushort)psVar2[uVar18 + 1] - (uint)(ushort)psVar2[uVar18];
          lVar12 = param_1 + (ulonglong)(ushort)psVar2[uVar18] * 4;
          puVar8 = (undefined8 *)(lVar12 + 0x6990);
          puVar9 = (undefined8 *)(lVar12 + 0xb330);
          for (uVar5 = uVar6 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          if ((uVar6 & 1) != 0) {
            *(undefined4 *)puVar9 = *(undefined4 *)puVar8;
          }
          if (*(char *)(param_1 + 0x21) == '\0') {
            (*(code *)puVar10)(0x18021e000);
            (*extraout_x11_00)();
          }
          uVar18 = uVar18 + 2;
        } while (psVar2[uVar18] != -1);
      }
    }
    FUN_1801dcd50(*(undefined8 *)(param_1 + 0xc490));
  }
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0xc490) = 0;
  }
  else if (param_3 == 0) {
    local_6c = 0;
  }
  else {
    *(longlong *)(param_1 + 0xc490) = param_2;
    uVar11 = FUN_18021da48();
    FUN_18021da90(0x3fc0);
    if ((*(char *)(param_1 + 0x21) == '\0') ||
       (*(char *)(*(longlong *)(param_3 + 0x10) + 0x44e) != '\0')) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    psVar2 = (short *)(param_3 + 0x18);
    if (*psVar2 != -1) {
      iVar17 = 0;
      do {
        if ((!bVar7) && (*(uint *)(param_1 + 0x680c) < *(uint *)(param_1 + 0x6810))) {
          FUN_1801c18e0(param_1,*(undefined4 *)(param_1 + 0x6814));
          *(undefined4 *)(param_1 + 0x6814) = 0;
          *(undefined4 *)(param_1 + 0x6810) = 0;
          *(undefined4 *)(param_1 + 0x680c) = 0;
        }
        uVar5 = iVar17 * 2;
        uVar3 = psVar2[uVar5];
        uVar15 = (uint)uVar3;
        uVar4 = psVar2[uVar5 + 1];
        uVar18 = (uint)uVar4;
        uVar14 = (uint)uVar4 - (uint)uVar3 & 0x3fffffff;
        uVar6 = uVar14 << 1;
        puVar8 = (undefined8 *)(*(longlong *)(param_3 + 0x10) + (ulonglong)uVar3 * 0x10 + 0x850);
        puVar9 = (undefined8 *)(param_1 + 0x71e0 + (ulonglong)uVar3 * 0x10);
        while (uVar14 != 0) {
          *puVar9 = *puVar8;
          uVar6 = uVar6 - 1;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
          uVar14 = uVar6;
        }
        if (bVar7) {
          uVar6 = *(uint *)(param_1 + 0x680c);
          uVar14 = *(uint *)(param_1 + 0x6810);
          if (*(int *)(param_1 + 0x6814) == 1) {
            if (uVar6 < uVar14) {
              uVar16 = (uint)uVar3;
              if (uVar14 < uVar16 || uVar4 < uVar6) {
                FUN_1801c18e0(param_1,1);
                *(undefined4 *)(param_1 + 0x6814) = 1;
              }
              else {
                uVar18 = (uint)uVar4;
                if (uVar4 < uVar14) {
                  uVar18 = uVar14;
                }
                uVar15 = uVar16;
                if (uVar6 < uVar16) {
                  uVar15 = uVar6;
                }
              }
            }
          }
          else {
            if (uVar6 < uVar14) {
              FUN_1801c18e0(param_1);
            }
            *(undefined4 *)(param_1 + 0x6814) = 1;
          }
          *(uint *)(param_1 + 0x680c) = uVar15;
          *(uint *)(param_1 + 0x6810) = uVar18;
        }
        iVar17 = iVar17 + 1;
      } while (psVar2[uVar5 + 2] != -1);
    }
    psVar2 = (short *)(param_3 + 0x81c);
    if (*psVar2 != -1) {
      uVar18 = 0;
      do {
        uVar3 = psVar2[uVar18];
        uVar6 = (uint)(ushort)psVar2[uVar18 + 1] - (uint)uVar3 & 0x3fffffff;
        uVar5 = uVar6 << 1;
        puVar8 = (undefined8 *)(*(longlong *)(param_3 + 0x10) + (ulonglong)uVar3 * 0x10 + 0x490c);
        puVar9 = (undefined8 *)(param_1 + 0xb230 + (ulonglong)uVar3 * 0x10);
        while (uVar6 != 0) {
          *puVar9 = *puVar8;
          uVar5 = uVar5 - 1;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
          uVar6 = uVar5;
        }
        if (*(char *)(param_1 + 0x21) == '\0') {
          (*(code *)puVar10)(0x18021e000);
          (*extraout_x11_01)();
        }
        uVar18 = uVar18 + 2;
      } while (psVar2[uVar18] != -1);
    }
    psVar2 = (short *)(param_3 + 0x840);
    if (*psVar2 != -1) {
      uVar18 = 0;
      do {
        uVar3 = psVar2[uVar18];
        uVar4 = psVar2[uVar18 + 1];
        puVar8 = (undefined8 *)(*(longlong *)(param_3 + 0x10) + (ulonglong)uVar3 * 4 + 0x4a1c);
        puVar9 = (undefined8 *)(param_1 + 0xb330 + (ulonglong)uVar3 * 4);
        for (uVar5 = (uint)uVar4 - (uint)uVar3 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        if (((uint)uVar4 - (uint)uVar3 & 1) != 0) {
          *(undefined4 *)puVar9 = *(undefined4 *)puVar8;
        }
        if (*(char *)(param_1 + 0x21) == '\0') {
          (*(code *)puVar10)(0x18021e000);
          (*extraout_x11_02)();
        }
        uVar18 = uVar18 + 2;
      } while (psVar2[uVar18] != -1);
    }
    FUN_18021da90(uVar11);
  }
  *(undefined1 *)(param_1 + 0xc50a) = 1;
  return local_6c;
}

