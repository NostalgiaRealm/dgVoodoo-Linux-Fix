/*
 * FUN_10027770 at 10027770
 * undefined __fastcall FUN_10027770(int param_1)
 * Address ranges: 10027770-10027c71
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10027954) */

void __fastcall FUN_10027770(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  SIZE_T SVar8;
  HMODULE hInstance;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  uint local_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 local_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar7 = *(int *)(param_1 + 0xd9b0);
  if (iVar7 != 0) {
    local_8 = param_1;
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar7 + 0x4a0));
    if (param_1 != 0) {
      *(int *)(iVar7 + 0x49c) = param_1;
    }
    piVar9 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    (**(code **)(*piVar9 + 0x3c))(piVar9,*(undefined4 *)(param_1 + 0xd9d4),0);
    piVar9 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    (**(code **)(*piVar9 + 0x3c))(piVar9,*(undefined4 *)(param_1 + 0xd9d0),0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0xd9b0) + 0x4a0));
    piVar9 = (int *)(*(int *)(param_1 + 0xd9b0) + 0x49c);
    LOCK();
    if (param_1 == *piVar9) {
      *piVar9 = 0;
    }
    UNLOCK();
    (**(code **)(**(int **)(param_1 + 0xda30) + 8))(*(int **)(param_1 + 0xda30));
    *(undefined4 *)(param_1 + 0xda30) = 0;
    (**(code **)(**(int **)(param_1 + 0xda40) + 8))(*(int **)(param_1 + 0xda40));
    *(undefined4 *)(param_1 + 0xda40) = 0;
    (**(code **)(**(int **)(param_1 + 0xda34) + 8))(*(int **)(param_1 + 0xda34));
    *(undefined4 *)(param_1 + 0xda34) = 0;
    (**(code **)(**(int **)(param_1 + 0xda38) + 8))(*(int **)(param_1 + 0xda38));
    *(undefined4 *)(param_1 + 0xda38) = 0;
    (**(code **)(**(int **)(param_1 + 0xda3c) + 8))(*(int **)(param_1 + 0xda3c));
    uVar16 = 0;
    *(undefined4 *)(param_1 + 0xda3c) = 0;
    if (*(int *)(param_1 + 0xd9fc) != 0) {
      do {
        piVar9 = *(int **)(*(int *)(param_1 + 0xd9f4) + 0x14 + uVar16 * 0x18);
        (**(code **)(*piVar9 + 8))(piVar9);
        uVar16 = uVar16 + 1;
      } while (uVar16 < *(uint *)(param_1 + 0xd9fc));
    }
    *(undefined4 *)(param_1 + 0xd9fc) = 0;
    FUN_1002ea90(param_1 + 0xda10);
    FUN_1002e001(param_1 + 0xd9dc);
    local_18 = 0;
    do {
      local_20 = *(int **)(param_1 + 0xdb58 + local_18 * 4);
      iVar7 = *(int *)(param_1 + 0xd9b4);
      local_1c = iVar7;
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 0x1c))(local_20,&local_54);
        uVar16 = 0;
        uVar15 = (((((iStack_3c + -1) * 0x10 | iStack_40 - 1U) << 3 | uStack_48) << 3 | uStack_4c)
                  << 3 | uStack_50) << 8 | local_54;
        uVar17 = 0;
        iVar13 = iVar7;
        if (*(uint *)(iVar7 + 0x3a4) != 0) {
          uVar14 = *(uint *)(iVar7 + 0x3a4);
          do {
            uVar17 = uVar16 + uVar14 >> 1;
            local_10 = *(uint *)(*(int *)(iVar7 + 0x39c) + uVar17 * 0x40);
            uVar18 = uVar17;
            iVar13 = local_1c;
            if ((*(int *)(*(int *)(iVar7 + 0x39c) + 4 + uVar17 * 0x40) == 0) && (local_10 <= uVar15)
               ) {
              if (uVar15 <= local_10) break;
              uVar16 = uVar17 + 1;
              uVar17 = uVar14;
              uVar18 = uVar16;
            }
            bVar19 = uVar17 != uVar16;
            uVar14 = uVar17;
            uVar17 = uVar18;
          } while (bVar19);
        }
        iVar7 = uVar17 * 0x40;
        local_14 = uVar15;
        local_c = iVar7;
        if (((uVar17 == *(uint *)(iVar13 + 0x3a4)) ||
            (*(uint *)(iVar7 + *(int *)(iVar13 + 0x39c)) != uVar15)) ||
           (*(int *)(iVar7 + 4 + *(int *)(iVar13 + 0x39c)) != 0)) {
          if (*(uint *)(iVar13 + 0x3a4) == *(uint *)(iVar13 + 0x3a0)) {
            lVar3 = (ulonglong)(*(uint *)(iVar13 + 0x3a0) * 2) * 0x40;
            SVar8 = (SIZE_T)lVar3;
            if ((int)((ulonglong)lVar3 >> 0x20) != 0) {
              SVar8 = 0xffffffff;
            }
            local_10 = FUN_100ae389(SVar8);
            if (local_10 != 0) {
              uVar16 = 0;
              if (*(int *)(iVar13 + 0x3a0) != 0) {
                do {
                  iVar7 = uVar16 * 0x40;
                  uVar16 = uVar16 + 1;
                  puVar10 = (undefined4 *)(*(int *)(iVar13 + 0x39c) + iVar7);
                  uVar4 = puVar10[1];
                  uVar5 = puVar10[2];
                  uVar6 = puVar10[3];
                  puVar2 = (undefined4 *)(iVar7 + local_10);
                  *puVar2 = *puVar10;
                  puVar2[1] = uVar4;
                  puVar2[2] = uVar5;
                  puVar2[3] = uVar6;
                  uVar4 = puVar10[5];
                  uVar5 = puVar10[6];
                  uVar6 = puVar10[7];
                  puVar2 = (undefined4 *)(iVar7 + 0x10 + local_10);
                  *puVar2 = puVar10[4];
                  puVar2[1] = uVar4;
                  puVar2[2] = uVar5;
                  puVar2[3] = uVar6;
                  uVar4 = puVar10[9];
                  uVar5 = puVar10[10];
                  uVar6 = puVar10[0xb];
                  puVar2 = (undefined4 *)(iVar7 + 0x20 + local_10);
                  *puVar2 = puVar10[8];
                  puVar2[1] = uVar4;
                  puVar2[2] = uVar5;
                  puVar2[3] = uVar6;
                  uVar4 = puVar10[0xd];
                  uVar5 = puVar10[0xe];
                  uVar6 = puVar10[0xf];
                  puVar2 = (undefined4 *)(iVar7 + 0x30 + local_10);
                  *puVar2 = puVar10[0xc];
                  puVar2[1] = uVar4;
                  puVar2[2] = uVar5;
                  puVar2[3] = uVar6;
                  uVar15 = local_14;
                } while (uVar16 < *(uint *)(iVar13 + 0x3a0));
              }
              thunk_FUN_100ae36c(*(LPVOID *)(iVar13 + 0x39c));
              *(int *)(iVar13 + 0x3a0) = *(int *)(iVar13 + 0x3a0) << 1;
              *(uint *)(iVar13 + 0x39c) = local_10;
            }
          }
          iVar7 = local_c;
          for (uVar16 = *(uint *)(iVar13 + 0x3a4); uVar17 < uVar16; uVar16 = uVar16 - 1) {
            iVar12 = *(int *)(iVar13 + 0x39c);
            iVar11 = uVar16 * 0x40;
            puVar10 = (undefined4 *)(iVar11 + -0x40 + iVar12);
            uVar4 = puVar10[1];
            uVar5 = puVar10[2];
            uVar6 = puVar10[3];
            puVar2 = (undefined4 *)(iVar11 + iVar12);
            *puVar2 = *puVar10;
            puVar2[1] = uVar4;
            puVar2[2] = uVar5;
            puVar2[3] = uVar6;
            puVar2 = (undefined4 *)(iVar11 + -0x30 + iVar12);
            uVar4 = puVar2[1];
            uVar5 = puVar2[2];
            uVar6 = puVar2[3];
            puVar10 = (undefined4 *)(iVar11 + 0x10 + iVar12);
            *puVar10 = *puVar2;
            puVar10[1] = uVar4;
            puVar10[2] = uVar5;
            puVar10[3] = uVar6;
            puVar2 = (undefined4 *)(iVar11 + -0x20 + iVar12);
            uVar4 = puVar2[1];
            uVar5 = puVar2[2];
            uVar6 = puVar2[3];
            puVar10 = (undefined4 *)(iVar11 + 0x20 + iVar12);
            *puVar10 = *puVar2;
            puVar10[1] = uVar4;
            puVar10[2] = uVar5;
            puVar10[3] = uVar6;
            puVar2 = (undefined4 *)(iVar11 + -0x10 + iVar12);
            uVar4 = puVar2[1];
            uVar5 = puVar2[2];
            uVar6 = puVar2[3];
            puVar10 = (undefined4 *)(iVar11 + 0x30 + iVar12);
            *puVar10 = *puVar2;
            puVar10[1] = uVar4;
            puVar10[2] = uVar5;
            puVar10[3] = uVar6;
          }
          iVar12 = *(int *)(iVar13 + 0x39c);
          *(uint *)(local_c + iVar12) = uVar15;
          *(undefined4 *)(local_c + 4 + iVar12) = 0;
          iVar12 = *(int *)(iVar13 + 0x39c) + local_c;
          *(uint *)(iVar12 + 8) = local_54;
          *(uint *)(iVar12 + 0xc) = uStack_50;
          *(uint *)(iVar12 + 0x10) = uStack_4c;
          *(uint *)(iVar12 + 0x14) = uStack_48;
          *(undefined4 *)(iVar12 + 0x18) = local_44;
          *(int *)(iVar12 + 0x1c) = iStack_40;
          *(int *)(iVar12 + 0x20) = iStack_3c;
          *(undefined4 *)(iVar12 + 0x24) = uStack_38;
          *(undefined4 *)(iVar12 + 0x28) = local_34;
          *(undefined4 *)(iVar12 + 0x2c) = uStack_30;
          *(undefined4 *)(iVar12 + 0x30) = uStack_2c;
          *(undefined4 *)(iVar12 + 0x34) = uStack_28;
          *(undefined4 *)(iVar12 + 0x38) = local_24;
          piVar9 = (int *)FUN_100ae355(0x2d0);
          if (piVar9 != (int *)0x0) {
            FUN_100aedcc(piVar9,0,0x2d0);
          }
          *(int **)(*(int *)(iVar13 + 0x39c) + 0x3c + iVar7) = piVar9;
          *(int *)(iVar13 + 0x3a4) = *(int *)(iVar13 + 0x3a4) + 1;
        }
        iVar7 = *(int *)(iVar7 + 0x3c + *(int *)(iVar13 + 0x39c));
        param_1 = local_8;
        if (iVar7 != 0) {
          uVar16 = 0;
          do {
            if (*(int **)(iVar7 + 0x1c + uVar16 * 0x24) == local_20) {
              *(undefined1 *)(iVar7 + uVar16 * 0x24 + 0x20) = 0;
              break;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < 0x14);
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < 8);
    FUN_1009352d(*(void **)(param_1 + 0xd9b0),*(int *)(param_1 + 0x10),*(int **)(param_1 + 0xd9d8));
    *(undefined4 *)(param_1 + 0xd9d8) = 0;
    (**(code **)(**(int **)(param_1 + 0xd9c8) + 8))(*(int **)(param_1 + 0xd9c8));
    *(undefined4 *)(param_1 + 0xd9c8) = 0;
    (**(code **)(**(int **)(param_1 + 0xd9c4) + 8))(*(int **)(param_1 + 0xd9c4));
    *(undefined4 *)(param_1 + 0xd9c4) = 0;
    (**(code **)(**(int **)(param_1 + 0xd9cc) + 8))(*(int **)(param_1 + 0xd9cc));
    iVar7 = *(int *)(param_1 + 0xd9b0);
    local_20 = *(int **)(param_1 + 0xd9d0);
    iVar13 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0xd9cc) = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar7 + 0x4a0));
    iVar13 = iVar13 * 0x1510;
    if (local_20 == *(int **)(iVar13 + 0x7c4 + iVar7)) {
      *(undefined4 *)(iVar13 + 0x7c4 + iVar7) = 0;
    }
    (**(code **)(*local_20 + 8))(local_20);
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar7 + 0x4a0));
    *(undefined4 *)(param_1 + 0xd9d0) = 0;
    FUN_1009366d(*(void **)(param_1 + 0xd9b0),*(int *)(param_1 + 0x10),*(int **)(param_1 + 0xd9d4));
    *(undefined4 *)(param_1 + 0xd9d4) = 0;
    thunk_FUN_100ae36c(*(LPVOID *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    thunk_FUN_100ae36c(*(LPVOID *)(param_1 + 0x18));
    piVar9 = *(int **)(param_1 + 0xd9b0);
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (piVar9 != (int *)0x0) {
      piVar1 = piVar9 + 2;
      LOCK();
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        if ((short)piVar9[3] != 0) {
          hInstance = GetModuleHandleW((LPCWSTR)0x0);
          UnregisterClassW((LPCWSTR)(uint)*(ushort *)(piVar9 + 3),hInstance);
          if ((HMODULE)piVar9[4] != (HMODULE)0x0) {
            FreeLibrary((HMODULE)piVar9[4]);
            piVar9[4] = 0;
          }
        }
        (**(code **)(*piVar9 + 0x44))();
      }
    }
    *(undefined4 *)(param_1 + 0xd9b0) = 0;
  }
  return;
}

