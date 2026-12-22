/*
 * FUN_10014a90 at 10014a90
 * undefined __fastcall FUN_10014a90(int param_1)
 * Address ranges: 10014a90-10014f41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10014a90(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  SIZE_T SVar9;
  int iVar10;
  HMODULE hInstance;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 local_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int *local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar10 = *(int *)(param_1 + 0x1d50);
  if (iVar10 != 0) {
    local_8 = param_1;
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar10 + 0x4a0));
    if (param_1 != 0) {
      *(int *)(iVar10 + 0x49c) = param_1;
    }
    piVar11 = *(int **)(*(int *)(param_1 + 0x1d54) + 4);
    (**(code **)(*piVar11 + 0x3c))(piVar11,*(undefined4 *)(param_1 + 0x1d74),0);
    piVar11 = *(int **)(*(int *)(param_1 + 0x1d54) + 4);
    (**(code **)(*piVar11 + 0x3c))(piVar11,*(undefined4 *)(param_1 + 0x1d70),0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x1d50) + 0x4a0));
    piVar11 = (int *)(*(int *)(param_1 + 0x1d50) + 0x49c);
    LOCK();
    if (param_1 == *piVar11) {
      *piVar11 = 0;
    }
    UNLOCK();
    (**(code **)(**(int **)(param_1 + 0x1dcc) + 8))(*(int **)(param_1 + 0x1dcc));
    uVar16 = 0;
    *(undefined4 *)(param_1 + 0x1dcc) = 0;
    if (*(int *)(param_1 + 0x1d9c) != 0) {
      do {
        piVar11 = *(int **)(*(int *)(param_1 + 0x1d94) + 0x14 + uVar16 * 0x18);
        (**(code **)(*piVar11 + 8))(piVar11);
        uVar16 = uVar16 + 1;
      } while (uVar16 < *(uint *)(param_1 + 0x1d9c));
    }
    *(undefined4 *)(param_1 + 0x1d9c) = 0;
    FUN_1001a3dd(param_1 + 0x1db0);
    FUN_10019e64(param_1 + 0x1d7c);
    local_18 = 0;
    do {
      local_24 = *(int **)(param_1 + 0x1ec4 + local_18 * 4);
      iVar10 = *(int *)(param_1 + 0x1d54);
      local_1c = iVar10;
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 0x1c))(local_24,&local_58);
        uVar16 = 0;
        uVar17 = 0;
        local_20 = *(uint *)(iVar10 + 0x3a4);
        uVar15 = (((((iStack_40 + -1) * 0x10 | iStack_44 - 1U) << 3 | uStack_4c) << 3 | uStack_50)
                  << 3 | uStack_54) << 8 | local_58;
        if (local_20 != 0) {
          local_c = *(int *)(iVar10 + 0x39c);
          uVar18 = local_20;
          do {
            uVar17 = uVar16 + uVar18 >> 1;
            uVar3 = *(uint *)(local_c + uVar17 * 0x40);
            uVar19 = uVar17;
            iVar10 = local_1c;
            if ((*(int *)(local_c + 4 + uVar17 * 0x40) == 0) && (uVar3 <= uVar15)) {
              if (uVar15 <= uVar3) break;
              uVar16 = uVar17 + 1;
              uVar17 = uVar16;
              uVar19 = uVar18;
            }
            uVar18 = uVar19;
          } while (uVar19 != uVar16);
        }
        iVar8 = uVar17 * 0x40;
        local_14 = iVar8;
        local_10 = uVar15;
        if (((uVar17 == local_20) || (*(uint *)(iVar8 + *(int *)(iVar10 + 0x39c)) != uVar15)) ||
           (*(int *)(iVar8 + 4 + *(int *)(iVar10 + 0x39c)) != 0)) {
          if (local_20 == *(uint *)(iVar10 + 0x3a0)) {
            lVar4 = (ulonglong)(*(uint *)(iVar10 + 0x3a0) * 2) * 0x40;
            SVar9 = (SIZE_T)lVar4;
            if ((int)((ulonglong)lVar4 >> 0x20) != 0) {
              SVar9 = 0xffffffff;
            }
            local_c = FUN_1005cbb9(SVar9);
            if (local_c != 0) {
              uVar16 = 0;
              if (*(int *)(iVar10 + 0x3a0) != 0) {
                do {
                  iVar8 = uVar16 * 0x40;
                  uVar16 = uVar16 + 1;
                  puVar12 = (undefined4 *)(*(int *)(iVar10 + 0x39c) + iVar8);
                  uVar5 = puVar12[1];
                  uVar6 = puVar12[2];
                  uVar7 = puVar12[3];
                  puVar2 = (undefined4 *)(iVar8 + local_c);
                  *puVar2 = *puVar12;
                  puVar2[1] = uVar5;
                  puVar2[2] = uVar6;
                  puVar2[3] = uVar7;
                  uVar5 = puVar12[5];
                  uVar6 = puVar12[6];
                  uVar7 = puVar12[7];
                  puVar2 = (undefined4 *)(iVar8 + 0x10 + local_c);
                  *puVar2 = puVar12[4];
                  puVar2[1] = uVar5;
                  puVar2[2] = uVar6;
                  puVar2[3] = uVar7;
                  uVar5 = puVar12[9];
                  uVar6 = puVar12[10];
                  uVar7 = puVar12[0xb];
                  puVar2 = (undefined4 *)(iVar8 + 0x20 + local_c);
                  *puVar2 = puVar12[8];
                  puVar2[1] = uVar5;
                  puVar2[2] = uVar6;
                  puVar2[3] = uVar7;
                  uVar5 = puVar12[0xd];
                  uVar6 = puVar12[0xe];
                  uVar7 = puVar12[0xf];
                  puVar2 = (undefined4 *)(iVar8 + 0x30 + local_c);
                  *puVar2 = puVar12[0xc];
                  puVar2[1] = uVar5;
                  puVar2[2] = uVar6;
                  puVar2[3] = uVar7;
                  uVar15 = local_10;
                } while (uVar16 < *(uint *)(iVar10 + 0x3a0));
              }
              thunk_FUN_1005cb9c(*(LPVOID *)(iVar10 + 0x39c));
              *(int *)(iVar10 + 0x3a0) = *(int *)(iVar10 + 0x3a0) << 1;
              *(int *)(iVar10 + 0x39c) = local_c;
            }
          }
          iVar8 = local_14;
          for (uVar16 = *(uint *)(iVar10 + 0x3a4); uVar17 < uVar16; uVar16 = uVar16 - 1) {
            iVar14 = *(int *)(iVar10 + 0x39c);
            iVar13 = uVar16 * 0x40;
            puVar12 = (undefined4 *)(iVar13 + -0x40 + iVar14);
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar7 = puVar12[3];
            puVar2 = (undefined4 *)(iVar13 + iVar14);
            *puVar2 = *puVar12;
            puVar2[1] = uVar5;
            puVar2[2] = uVar6;
            puVar2[3] = uVar7;
            puVar2 = (undefined4 *)(iVar13 + -0x30 + iVar14);
            uVar5 = puVar2[1];
            uVar6 = puVar2[2];
            uVar7 = puVar2[3];
            puVar12 = (undefined4 *)(iVar13 + 0x10 + iVar14);
            *puVar12 = *puVar2;
            puVar12[1] = uVar5;
            puVar12[2] = uVar6;
            puVar12[3] = uVar7;
            puVar2 = (undefined4 *)(iVar13 + -0x20 + iVar14);
            uVar5 = puVar2[1];
            uVar6 = puVar2[2];
            uVar7 = puVar2[3];
            puVar12 = (undefined4 *)(iVar13 + 0x20 + iVar14);
            *puVar12 = *puVar2;
            puVar12[1] = uVar5;
            puVar12[2] = uVar6;
            puVar12[3] = uVar7;
            puVar2 = (undefined4 *)(iVar13 + -0x10 + iVar14);
            uVar5 = puVar2[1];
            uVar6 = puVar2[2];
            uVar7 = puVar2[3];
            puVar12 = (undefined4 *)(iVar13 + 0x30 + iVar14);
            *puVar12 = *puVar2;
            puVar12[1] = uVar5;
            puVar12[2] = uVar6;
            puVar12[3] = uVar7;
          }
          iVar14 = *(int *)(iVar10 + 0x39c);
          *(uint *)(local_14 + iVar14) = uVar15;
          *(undefined4 *)(local_14 + 4 + iVar14) = 0;
          iVar14 = *(int *)(iVar10 + 0x39c) + local_14;
          *(uint *)(iVar14 + 8) = local_58;
          *(uint *)(iVar14 + 0xc) = uStack_54;
          *(uint *)(iVar14 + 0x10) = uStack_50;
          *(uint *)(iVar14 + 0x14) = uStack_4c;
          *(undefined4 *)(iVar14 + 0x18) = local_48;
          *(int *)(iVar14 + 0x1c) = iStack_44;
          *(int *)(iVar14 + 0x20) = iStack_40;
          *(undefined4 *)(iVar14 + 0x24) = uStack_3c;
          *(undefined4 *)(iVar14 + 0x28) = local_38;
          *(undefined4 *)(iVar14 + 0x2c) = uStack_34;
          *(undefined4 *)(iVar14 + 0x30) = uStack_30;
          *(undefined4 *)(iVar14 + 0x34) = uStack_2c;
          *(undefined4 *)(iVar14 + 0x38) = local_28;
          piVar11 = (int *)FUN_1005cb85(0x2d0);
          if (piVar11 != (int *)0x0) {
            FUN_1005cdfc(piVar11,0,0x2d0);
          }
          *(int **)(*(int *)(iVar10 + 0x39c) + 0x3c + iVar8) = piVar11;
          *(int *)(iVar10 + 0x3a4) = *(int *)(iVar10 + 0x3a4) + 1;
        }
        iVar10 = *(int *)(iVar8 + 0x3c + *(int *)(iVar10 + 0x39c));
        param_1 = local_8;
        if (iVar10 != 0) {
          uVar16 = 0;
          do {
            if (*(int **)(iVar10 + 0x1c + uVar16 * 0x24) == local_24) {
              *(undefined1 *)(iVar10 + uVar16 * 0x24 + 0x20) = 0;
              break;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < 0x14);
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < 8);
    FUN_1004fb72(*(void **)(param_1 + 0x1d50),*(int *)(param_1 + 0x10),*(int **)(param_1 + 0x1d78));
    *(undefined4 *)(param_1 + 0x1d78) = 0;
    (**(code **)(**(int **)(param_1 + 0x1d68) + 8))(*(int **)(param_1 + 0x1d68));
    *(undefined4 *)(param_1 + 0x1d68) = 0;
    (**(code **)(**(int **)(param_1 + 0x1d64) + 8))(*(int **)(param_1 + 0x1d64));
    *(undefined4 *)(param_1 + 0x1d64) = 0;
    (**(code **)(**(int **)(param_1 + 0x1d6c) + 8))(*(int **)(param_1 + 0x1d6c));
    *(undefined4 *)(param_1 + 0x1d6c) = 0;
    piVar11 = *(int **)(param_1 + 0x1d70);
    iVar10 = *(int *)(local_8 + 0x10);
    iVar8 = *(int *)(local_8 + 0x1d50);
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar8 + 0x4a0));
    iVar10 = iVar10 * 0x1510;
    if (piVar11 == *(int **)(iVar10 + 0x7c4 + iVar8)) {
      *(undefined4 *)(iVar10 + 0x7c4 + iVar8) = 0;
    }
    (**(code **)(*piVar11 + 8))(piVar11);
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar8 + 0x4a0));
    iVar10 = local_8;
    *(undefined4 *)(local_8 + 0x1d70) = 0;
    FUN_1004fccb(*(void **)(local_8 + 0x1d50),*(int *)(local_8 + 0x10),*(int **)(local_8 + 0x1d74));
    *(undefined4 *)(iVar10 + 0x1d74) = 0;
    thunk_FUN_1005cb9c(*(LPVOID *)(iVar10 + 0x1c));
    *(undefined4 *)(iVar10 + 0x1c) = 0;
    thunk_FUN_1005cb9c(*(LPVOID *)(iVar10 + 0x18));
    piVar11 = *(int **)(iVar10 + 0x1d50);
    *(undefined4 *)(iVar10 + 0x18) = 0;
    if (piVar11 != (int *)0x0) {
      piVar1 = piVar11 + 2;
      LOCK();
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 == 1) {
        if ((short)piVar11[3] != 0) {
          hInstance = GetModuleHandleW((LPCWSTR)0x0);
          UnregisterClassW((LPCWSTR)(uint)*(ushort *)(piVar11 + 3),hInstance);
          if ((HMODULE)piVar11[4] != (HMODULE)0x0) {
            FreeLibrary((HMODULE)piVar11[4]);
            piVar11[4] = 0;
          }
        }
        (**(code **)(*piVar11 + 0x44))();
      }
    }
    *(undefined4 *)(iVar10 + 0x1d50) = 0;
  }
  return;
}

