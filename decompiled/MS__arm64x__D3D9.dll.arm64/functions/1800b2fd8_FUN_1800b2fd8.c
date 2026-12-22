/*
 * FUN_1800b2fd8 at 1800b2fd8
 * undefined FUN_1800b2fd8(void)
 * Address ranges: 1800b2fd8-1800b366b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b2fd8(longlong param_1,longlong param_2,longlong param_3)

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
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 local_80;
  
  local_80 = 1;
  if (param_2 != 0) {
    FUN_180001330(param_2 + 0xc);
  }
  if (*(longlong *)(param_1 + 0xc490) != 0) {
    lVar10 = FUN_1800be218(param_1 + 0x68b8);
    if (lVar10 != 0) {
      if ((*(char *)(param_1 + 0x21) == '\0') ||
         (*(char *)(*(longlong *)(lVar10 + 0x10) + 0x44e) != '\0')) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
        if (*(uint *)(param_1 + 0x680c) < *(uint *)(param_1 + 0x6810)) {
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x128))();
          *(undefined4 *)(param_1 + 0x6814) = 0;
          bVar7 = false;
          *(undefined4 *)(param_1 + 0x6810) = 0;
          *(undefined4 *)(param_1 + 0x680c) = 0;
        }
      }
      psVar2 = (short *)(lVar10 + 0x18);
      if (*psVar2 != -1) {
        if (bVar7) {
          uVar11 = 0;
          do {
            uVar3 = psVar2[uVar11];
            uVar12 = (uint)uVar3;
            uVar4 = psVar2[(int)uVar11 + 1];
            uVar14 = (uint)uVar4;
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
                uVar13 = (uint)uVar3;
                if (uVar6 < uVar13 || uVar4 < uVar5) {
                  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x128))();
                  *(undefined4 *)(param_1 + 0x6814) = 1;
                }
                else {
                  uVar14 = (uint)uVar4;
                  if (uVar4 < uVar6) {
                    uVar14 = uVar6;
                  }
                  uVar12 = uVar13;
                  if (uVar5 < uVar13) {
                    uVar12 = uVar5;
                  }
                }
              }
            }
            else {
              if (uVar5 < uVar6) {
                (**(code **)(**(longlong **)(param_1 + 0x28) + 0x128))();
              }
              *(undefined4 *)(param_1 + 0x6814) = 1;
            }
            uVar11 = (ulonglong)((int)uVar11 + 2);
            *(uint *)(param_1 + 0x680c) = uVar12;
            *(uint *)(param_1 + 0x6810) = uVar14;
          } while (psVar2[uVar11] != -1);
        }
        else {
          uVar11 = 0;
          do {
            lVar1 = param_1 + (ulonglong)(ushort)psVar2[uVar11] * 0x10;
            uVar5 = (uint)(ushort)psVar2[(int)uVar11 + 1] - (uint)(ushort)psVar2[uVar11] &
                    0x3fffffff;
            uVar14 = uVar5 << 1;
            puVar8 = (undefined8 *)(lVar1 + 0x13e0);
            puVar9 = (undefined8 *)(lVar1 + 0x71e0);
            while (uVar5 != 0) {
              *puVar9 = *puVar8;
              uVar14 = uVar14 - 1;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
              uVar5 = uVar14;
            }
            uVar11 = (ulonglong)((int)uVar11 + 2);
          } while (psVar2[uVar11] != -1);
        }
      }
      psVar2 = (short *)(lVar10 + 0x81c);
      if (*psVar2 != -1) {
        uVar11 = 0;
        do {
          lVar1 = param_1 + (ulonglong)(ushort)psVar2[uVar11] * 0x10;
          uVar5 = (uint)(ushort)psVar2[(int)uVar11 + 1] - (uint)(ushort)psVar2[uVar11] & 0x3fffffff;
          uVar14 = uVar5 << 1;
          puVar8 = (undefined8 *)(lVar1 + 0x69d0);
          puVar9 = (undefined8 *)(lVar1 + 0xb230);
          while (uVar5 != 0) {
            *puVar9 = *puVar8;
            uVar14 = uVar14 - 1;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
            uVar5 = uVar14;
          }
          if (*(char *)(param_1 + 0x21) == '\0') {
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0x180))();
          }
          uVar11 = (ulonglong)((int)uVar11 + 2);
        } while (psVar2[uVar11] != -1);
      }
      psVar2 = (short *)(lVar10 + 0x840);
      if (*psVar2 != -1) {
        uVar14 = 0;
        do {
          uVar6 = (uint)(ushort)psVar2[uVar14 + 1] - (uint)(ushort)psVar2[uVar14];
          lVar10 = param_1 + (ulonglong)(ushort)psVar2[uVar14] * 4;
          puVar8 = (undefined8 *)(lVar10 + 0x6990);
          puVar9 = (undefined8 *)(lVar10 + 0xb330);
          for (uVar5 = uVar6 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          if ((uVar6 & 1) != 0) {
            *(undefined4 *)puVar9 = *(undefined4 *)puVar8;
          }
          if (*(char *)(param_1 + 0x21) == '\0') {
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0x188))();
          }
          uVar14 = uVar14 + 2;
        } while (psVar2[uVar14] != -1);
      }
    }
    FUN_1800c4a50(*(undefined8 *)(param_1 + 0xc490));
  }
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0xc490) = 0;
  }
  else if (param_3 == 0) {
    local_80 = 0;
  }
  else {
    *(longlong *)(param_1 + 0xc490) = param_2;
    if ((*(char *)(param_1 + 0x21) == '\0') ||
       (*(char *)(*(longlong *)(param_3 + 0x10) + 0x44e) != '\0')) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    psVar2 = (short *)(param_3 + 0x18);
    if (*psVar2 != -1) {
      iVar15 = 0;
      do {
        if ((!bVar7) && (*(uint *)(param_1 + 0x680c) < *(uint *)(param_1 + 0x6810))) {
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x128))();
          *(undefined4 *)(param_1 + 0x6814) = 0;
          *(undefined4 *)(param_1 + 0x6810) = 0;
          *(undefined4 *)(param_1 + 0x680c) = 0;
        }
        uVar5 = iVar15 * 2;
        uVar3 = psVar2[uVar5];
        uVar4 = psVar2[uVar5 + 1];
        uVar14 = (uint)uVar4;
        uVar12 = (uint)uVar4 - (uint)uVar3 & 0x3fffffff;
        uVar6 = uVar12 << 1;
        puVar8 = (undefined8 *)(*(longlong *)(param_3 + 0x10) + (ulonglong)uVar3 * 0x10 + 0x850);
        puVar9 = (undefined8 *)(param_1 + 0x71e0 + (ulonglong)uVar3 * 0x10);
        while (uVar12 != 0) {
          *puVar9 = *puVar8;
          uVar6 = uVar6 - 1;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
          uVar12 = uVar6;
        }
        if (bVar7) {
          uVar6 = *(uint *)(param_1 + 0x680c);
          uVar12 = *(uint *)(param_1 + 0x6810);
          if (*(int *)(param_1 + 0x6814) == 1) {
            uVar13 = (uint)uVar3;
            if (uVar6 < uVar12) {
              uVar13 = (uint)uVar3;
              if (uVar12 < uVar13 || uVar4 < uVar6) {
                (**(code **)(**(longlong **)(param_1 + 0x28) + 0x128))();
                goto LAB_1800b34d8;
              }
              uVar14 = (uint)uVar4;
              if (uVar4 < uVar12) {
                uVar14 = uVar12;
              }
              if (uVar6 < uVar13) {
                uVar13 = uVar6;
              }
            }
          }
          else {
            if (uVar6 < uVar12) {
              (**(code **)(**(longlong **)(param_1 + 0x28) + 0x128))();
            }
LAB_1800b34d8:
            *(undefined4 *)(param_1 + 0x6814) = 1;
            uVar13 = (uint)uVar3;
          }
          *(uint *)(param_1 + 0x680c) = uVar13;
          *(uint *)(param_1 + 0x6810) = uVar14;
        }
        iVar15 = iVar15 + 1;
      } while (psVar2[uVar5 + 2] != -1);
    }
    psVar2 = (short *)(param_3 + 0x81c);
    if (*psVar2 != -1) {
      uVar14 = 0;
      do {
        uVar3 = psVar2[uVar14];
        uVar6 = (uint)(ushort)psVar2[uVar14 + 1] - (uint)uVar3 & 0x3fffffff;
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
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x180))();
        }
        uVar14 = uVar14 + 2;
      } while (psVar2[uVar14] != -1);
    }
    psVar2 = (short *)(param_3 + 0x840);
    if (*psVar2 != -1) {
      uVar14 = 0;
      do {
        uVar3 = psVar2[uVar14];
        uVar4 = psVar2[uVar14 + 1];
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
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x188))();
        }
        uVar14 = uVar14 + 2;
      } while (psVar2[uVar14] != -1);
    }
  }
  *(undefined1 *)(param_1 + 0xc50a) = 1;
  return local_80;
}

