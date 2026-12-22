/*
 * FUN_100021a5 at 100021a5
 * bool __stdcall FUN_100021a5(int param_1)
 * Address ranges: 100021a5-10002833
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100021a5(int param_1)

{
  int *this;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  int local_6c [4];
  undefined4 local_5c;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int *local_c;
  
  iVar11 = param_1 * 0x230;
  this = (int *)(&DAT_1006c4b8 + iVar11);
  piVar6 = (int *)(&DAT_1006c4c4 + iVar11);
  local_34 = iVar11;
  local_c = piVar6;
  thunk_FUN_10061061((LPVOID)*this);
  *this = 0;
  *(undefined4 *)(&DAT_1006c4bc + iVar11) = 0;
  *(undefined4 *)(&DAT_1006c4c0 + iVar11) = 0;
  thunk_FUN_10061061((LPVOID)*piVar6);
  *piVar6 = 0;
  *(undefined4 *)(&DAT_1006c4c8 + iVar11) = 0;
  *(undefined4 *)(&DAT_1006c4cc + iVar11) = 0;
  uVar2 = (**(code **)(*DAT_1006c21c + 0x50))
                    ((&DAT_1006c2c0)[param_1 * 0x8c],(&DAT_1006c2c4)[param_1 * 0x8c],
                     *(undefined4 *)(DAT_1006c210 + 0x77c));
  if (uVar2 != 0) {
    local_30 = *(int **)(DAT_1006c210 + 0x943);
    if (local_30 != (int *)0x0) {
      uVar9 = 0;
      if (uVar2 != 0) {
        do {
          (**(code **)(*DAT_1006c21c + 0x54))
                    (local_6c,*(undefined4 *)((int)&DAT_1006c2c0 + local_34),
                     *(undefined4 *)((int)&DAT_1006c2c4 + local_34),
                     *(undefined4 *)(DAT_1006c210 + 0x77c),uVar9);
          if (((local_6c[0] != 0) && (local_6c[1] != 0)) &&
             (uVar3 = FUN_100033eb(this,local_6c), (char)uVar3 == '\0')) {
            thunk_FUN_10061061((LPVOID)*this);
            *this = 0;
            *(undefined4 *)(&DAT_1006c4bc + iVar11) = 0;
            *(undefined4 *)(&DAT_1006c4c0 + iVar11) = 0;
            break;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar2);
      }
      if (*(int *)(&DAT_1006c4bc + iVar11) != 0) {
        if (local_30 == (int *)0x1) {
          thunk_FUN_10061061((LPVOID)*this);
          *this = 0;
          iVar10 = 0;
          *(undefined4 *)(&DAT_1006c4bc + iVar11) = 0;
          *(undefined4 *)(&DAT_1006c4c0 + iVar11) = 0;
          do {
            local_54 = (uint)(ushort)(&DAT_100626a4)[iVar10 * 2];
            local_50 = (uint)(ushort)(&DAT_100626a6)[iVar10 * 2];
            local_4c = 0x3c;
            local_44 = 0x3c;
            local_48 = 1;
            local_40 = 0;
            FUN_100033eb(this,&local_54);
            iVar10 = iVar10 + 1;
          } while ((&DAT_100626a4)[iVar10 * 2] != 0);
        }
        else {
          local_30 = (int *)0x0;
          do {
            piVar6 = local_30;
            uVar9 = 0;
            bVar13 = *(int *)(&DAT_1006c4bc + iVar11) == 0;
            uVar2 = 0;
            if (*(int *)(&DAT_1006c4bc + iVar11) != 0) {
              local_38 = *this;
              do {
                local_3c = uVar9 * 0x18;
                uVar2 = *(uint *)(&DAT_1006c4bc + iVar11);
                if ((*(uint *)(*this + local_3c) == (uint)(ushort)(&DAT_100626a4)[(int)local_30 * 2]
                    ) && (uVar2 = *(uint *)(&DAT_1006c4bc + iVar11),
                         *(uint *)(local_38 + 4 + local_3c) ==
                         (uint)(ushort)(&DAT_100626a6)[(int)local_30 * 2])) goto LAB_100023f5;
                uVar9 = uVar9 + 1;
                bVar13 = uVar9 == uVar2;
              } while (uVar9 < uVar2);
            }
            if ((bVar13) && (uVar9 = 0, uVar2 != 0)) {
              local_20 = (int *)*this;
              uVar2 = (uint)(ushort)(&DAT_100626a4)[(int)local_30 * 2];
              do {
                if (uVar2 < (uint)local_20[uVar9 * 6]) {
LAB_100023c4:
                  local_50 = (uint)(ushort)(&DAT_100626a6)[(int)local_30 * 2];
                  local_4c = 0x3c;
                  local_44 = 0x3c;
                  local_48 = 1;
                  local_40 = 0;
                  local_54 = uVar2;
                  local_30 = (int *)(uVar9 * 0x18);
                  FUN_1000347d(this,uVar9,&local_54);
                  break;
                }
                uVar4 = *(uint *)(&DAT_1006c4bc + iVar11);
                if (local_20[uVar9 * 6] == uVar2) {
                  uVar2 = (uint)(ushort)(&DAT_100626a4)[(int)local_30 * 2];
                  uVar4 = *(uint *)(&DAT_1006c4bc + iVar11);
                  if ((uint)(ushort)(&DAT_100626a6)[(int)local_30 * 2] <
                      (uint)local_20[uVar9 * 6 + 1]) goto LAB_100023c4;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar4);
            }
LAB_100023f5:
            local_30 = (int *)((int)piVar6 + 1);
          } while ((&DAT_100626a4)[(int)local_30 * 2] != 0);
        }
      }
    }
    local_14 = 0;
    local_3c = *(uint *)(&DAT_1006c414 + local_34);
    local_38 = *(int *)(&DAT_1006c418 + local_34);
    local_10 = 0x10;
    local_2c = local_3c;
    local_28 = local_38;
    do {
      uVar9 = local_10;
      uVar2 = *(uint *)(local_14 + 0x86f + DAT_1006c210);
      if (uVar2 != 0) {
        iVar10 = *(int *)(local_14 + 0x873 + DAT_1006c210);
        if (iVar10 != 0) {
          uVar14 = CONCAT44(iVar10,local_14);
          if (uVar2 == 0xffffffff) {
            if (iVar10 == -1) {
              uVar2 = local_3c;
              uVar14 = CONCAT44(local_38,local_14);
            }
            else {
              if (iVar10 == 0x100) {
                local_24 = 4;
                puVar7 = &local_24;
                local_20 = (int *)0x3;
              }
              else {
                uVar14 = CONCAT44(iVar10,local_14);
                if (iVar10 != 0x101) goto LAB_100024a8;
                local_1c = 0x10;
                puVar7 = &local_1c;
                local_18 = 9;
              }
              uVar14 = FUN_1005dd1f(puVar7,&local_2c,'\0');
              uVar2 = (uint)uVar14;
            }
          }
LAB_100024a8:
          uVar5 = (uint)((ulonglong)uVar14 >> 0x20);
          uVar4 = 0;
          bVar13 = *(int *)(&DAT_1006c4bc + iVar11) == 0;
          if (*(int *)(&DAT_1006c4bc + iVar11) != 0) {
            local_30 = (int *)*this;
            piVar6 = local_30;
            do {
              if ((piVar6[uVar4 * 6] == uVar2) && (piVar6[uVar4 * 6 + 1] == uVar5)) {
                iVar10 = *(int *)(local_14 + 0x877 + DAT_1006c210);
                uVar9 = local_10;
                if ((iVar10 == 0) || (iVar10 == local_30[uVar4 * 6 + 4])) goto LAB_10002553;
                piVar6 = (int *)*this;
              }
              uVar4 = uVar4 + 1;
              bVar13 = uVar4 == *(uint *)(&DAT_1006c4bc + iVar11);
              uVar9 = local_10;
            } while (uVar4 < *(uint *)(&DAT_1006c4bc + iVar11));
          }
          if (bVar13) {
            uVar4 = 0;
            bVar13 = *(int *)(&DAT_1006c4bc + iVar11) == 0;
            do {
              if (bVar13) {
LAB_10002513:
                local_48 = 1;
                local_4c = *(uint *)(local_14 + 0x877 + DAT_1006c210);
                local_40 = 0;
                if (local_4c == 0) {
                  local_4c = 0x3c;
                }
                local_54 = uVar2;
                local_50 = uVar5;
                local_44 = local_4c;
                FUN_1000347d(this,uVar4,&local_54);
                uVar9 = local_10;
                break;
              }
              uVar9 = *(uint *)(uVar4 * 0x18 + *this);
              if ((uVar2 < uVar9) ||
                 ((uVar9 == uVar2 && (uVar5 < *(uint *)(uVar4 * 0x18 + 4 + *this)))))
              goto LAB_10002513;
              uVar4 = uVar4 + 1;
              bVar13 = uVar4 == *(uint *)(&DAT_1006c4bc + iVar11);
              uVar9 = local_10;
            } while (uVar4 <= *(uint *)(&DAT_1006c4bc + iVar11));
          }
        }
      }
LAB_10002553:
      local_14 = local_14 + 0xc;
      local_10 = uVar9 + -1;
    } while (local_10 != 0);
    local_10 = 0;
    if (*(int *)(&DAT_1006c4bc + iVar11) != 0) {
      local_30 = (int *)0x0;
      do {
        local_20 = *(int **)(&DAT_1006c4bc + iVar11);
        iVar10 = *this;
        local_38 = *(int *)((int)local_20 * 0x18 + -0x18 + iVar10);
        local_3c = *(uint *)((int)local_20 * 0x18 + -0x14 + iVar10);
        local_10 = 0xffffffff;
        local_14 = (int)local_30 * 4;
        local_18 = local_3c & 0xffffff00;
        if (local_20 != (int *)0x0) {
          iVar8 = *(int *)(&DAT_10062650 + local_14);
          do {
            local_28 = (int)local_20 * 0x18;
            if ((local_38 != *(int *)(local_28 + -0x18 + iVar10)) ||
               (local_3c != *(uint *)(local_28 + -0x14 + iVar10))) {
              if (((char)local_18 == '\0') && (local_10 != 0xffffffff)) {
                piVar6 = (int *)(local_10 * 0x18 + iVar10 + -0x18);
                piVar12 = local_6c;
                for (iVar8 = 6; iVar10 = local_14, iVar8 != 0; iVar8 = iVar8 + -1) {
                  *piVar12 = *piVar6;
                  piVar6 = piVar6 + 1;
                  piVar12 = piVar12 + 1;
                }
                local_5c = *(undefined4 *)(&DAT_10062650 + local_14);
                FUN_1000347d(this,local_10,local_6c);
                iVar8 = *(int *)(&DAT_10062650 + iVar10);
              }
              iVar10 = *this;
              local_18 = local_18 & 0xffffff00;
              local_38 = *(int *)(local_28 + -0x18 + iVar10);
              local_3c = *(uint *)(local_28 + -0x14 + iVar10);
              local_10 = 0xffffffff;
            }
            iVar1 = *(int *)(iVar10 + -8 + local_28);
            if (iVar1 == iVar8 + -1) {
              local_10 = (uint)local_20;
            }
            else {
              local_18 = local_18 & 0xff;
              if (iVar1 == iVar8) {
                local_18 = 1;
              }
            }
            local_20 = (int *)((int)local_20 - 1);
          } while (local_20 != (int *)0x0);
        }
        local_20 = (int *)0x0;
        if (((char)local_18 == '\0') && (local_10 != 0xffffffff)) {
          uVar3 = *(undefined4 *)(&DAT_10062650 + local_14);
          piVar6 = (int *)(local_10 * 0x18 + iVar10);
          piVar12 = local_6c;
          for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar12 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar12 = piVar12 + 1;
          }
          local_5c = uVar3;
          FUN_1000347d(this,local_10,local_6c);
        }
        local_30 = (int *)((int)local_30 + 1);
      } while (*(int *)(&DAT_10062650 + (int)local_30 * 4) != 0);
    }
    local_28 = 0;
    piVar6 = local_c;
    if (*(int *)(&DAT_1006c4bc + iVar11) != 0) {
      do {
        uVar2 = local_28;
        local_3c = 0;
        bVar13 = piVar6[1] == 0;
        if (piVar6[1] != 0) {
          local_38 = *local_c;
          local_30 = (int *)(local_28 * 0x18 + *this);
LAB_100026f5:
          uVar9 = local_3c;
          local_20 = (int *)(local_38 + local_3c * 0x18);
          if ((*local_20 != *local_30) || (local_20[1] != local_30[1])) goto LAB_1000270b;
          if ((local_30[4] != 0) && (iVar10 = FUN_1000217f(), (char)iVar10 == '\0')) {
            uVar2 = *(uint *)(&DAT_1006c424 + local_34);
            uVar4 = *(int *)(extraout_ECX + 0x10) - uVar2;
            if (*(uint *)(extraout_ECX + 0x10) <= uVar2) {
              uVar4 = uVar2 - *(int *)(extraout_ECX + 0x10);
            }
            uVar5 = local_30[4] - uVar2;
            if ((uint)local_30[4] <= uVar2) {
              uVar5 = uVar2 - local_30[4];
            }
            uVar2 = local_28;
            if (uVar5 < uVar4) {
              piVar6 = local_30;
              piVar12 = local_20;
              for (iVar10 = 6; uVar9 = local_3c, iVar10 != 0; iVar10 = iVar10 + -1) {
                *piVar12 = *piVar6;
                piVar6 = piVar6 + 1;
                piVar12 = piVar12 + 1;
              }
            }
          }
          bVar13 = uVar9 == local_c[1];
          piVar6 = local_c;
        }
LAB_10002780:
        if (bVar13) {
          local_40 = 0;
          local_54 = *(uint *)(uVar2 * 0x18 + *this);
          local_50 = *(uint *)(uVar2 * 0x18 + 4 + *this);
          iVar10 = FUN_1000217f();
          piVar6 = local_c;
          if ((char)iVar10 == '\0') {
            local_4c = *(uint *)(extraout_ECX_00 + 8 + extraout_EDX);
            local_48 = *(uint *)(extraout_ECX_00 + 0xc + extraout_EDX);
            local_44 = *(uint *)(extraout_ECX_00 + 0x10 + extraout_EDX);
          }
          else {
            local_4c = *(uint *)(DAT_1006c210 + 0x7d4);
            local_48 = *(uint *)(DAT_1006c210 + 0x7d8);
            if (local_48 == 0) {
              local_44 = 0;
            }
            else {
              local_44 = local_4c / local_48;
            }
          }
          uVar3 = FUN_100033eb(local_c,&local_54);
          if ((char)uVar3 == '\0') {
            thunk_FUN_10061061((LPVOID)*this);
            *this = 0;
            *(undefined4 *)(&DAT_1006c4bc + iVar11) = 0;
            *(undefined4 *)(&DAT_1006c4c0 + iVar11) = 0;
            thunk_FUN_10061061((LPVOID)*piVar6);
            *piVar6 = 0;
            piVar6[1] = 0;
            piVar6[2] = 0;
            break;
          }
        }
        local_28 = uVar2 + 1;
      } while (local_28 < *(uint *)(&DAT_1006c4bc + iVar11));
    }
  }
  return *(int *)(&DAT_1006c4bc + iVar11) != 0;
LAB_1000270b:
  local_3c = local_3c + 1;
  bVar13 = local_3c == local_c[1];
  piVar6 = local_c;
  if ((uint)local_c[1] <= local_3c) goto LAB_10002780;
  goto LAB_100026f5;
}

