/*
 * FUN_1002f2a0 at 1002f2a0
 * undefined __fastcall FUN_1002f2a0(int param_1)
 * Address ranges: 1002f2a0-1002fa4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1002f484) */
/* WARNING: Removing unreachable block (ram,0x1002f6e4) */

void __fastcall FUN_1002f2a0(int param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  SIZE_T SVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  HMODULE hInstance;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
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
  int *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar7 = *(int *)(param_1 + 0xf6b0);
  if (iVar7 != 0) {
    local_8 = param_1;
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar7 + 0x4a0));
    if (param_1 != 0) {
      *(int *)(iVar7 + 0x49c) = param_1;
    }
    piVar10 = *(int **)(*(int *)(param_1 + 0xf6b4) + 4);
    (**(code **)(*piVar10 + 0x3c))(piVar10,*(undefined4 *)(param_1 + 0xf6d4),0);
    piVar10 = *(int **)(*(int *)(param_1 + 0xf6b4) + 4);
    (**(code **)(*piVar10 + 0x3c))(piVar10,*(undefined4 *)(param_1 + 0xf6d0),0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0xf6b0) + 0x4a0));
    piVar10 = (int *)(*(int *)(param_1 + 0xf6b0) + 0x49c);
    LOCK();
    if (param_1 == *piVar10) {
      *piVar10 = 0;
    }
    UNLOCK();
    (**(code **)(**(int **)(param_1 + 0xf730) + 8))(*(int **)(param_1 + 0xf730));
    *(undefined4 *)(param_1 + 0xf730) = 0;
    (**(code **)(**(int **)(param_1 + 0xf744) + 8))(*(int **)(param_1 + 0xf744));
    *(undefined4 *)(param_1 + 0xf744) = 0;
    (**(code **)(**(int **)(param_1 + 0xf734) + 8))(*(int **)(param_1 + 0xf734));
    *(undefined4 *)(param_1 + 0xf734) = 0;
    (**(code **)(**(int **)(param_1 + 0xf738) + 8))(*(int **)(param_1 + 0xf738));
    *(undefined4 *)(param_1 + 0xf738) = 0;
    (**(code **)(**(int **)(param_1 + 0xf73c) + 8))(*(int **)(param_1 + 0xf73c));
    uVar16 = 0;
    *(undefined4 *)(param_1 + 0xf73c) = 0;
    if (*(int *)(param_1 + 0xf6fc) != 0) {
      do {
        piVar10 = *(int **)(*(int *)(param_1 + 0xf6f4) + 0x14 + uVar16 * 0x18);
        (**(code **)(*piVar10 + 8))(piVar10);
        uVar16 = uVar16 + 1;
      } while (uVar16 < *(uint *)(param_1 + 0xf6fc));
    }
    *(undefined4 *)(param_1 + 0xf6fc) = 0;
    FUN_10038450(param_1 + 0xf710);
    FUN_10037401(param_1 + 0xf6dc);
    local_18 = 0;
    do {
      local_20 = *(int **)(param_1 + 0xf8fc + local_18 * 4);
      iVar7 = *(int *)(param_1 + 0xf6b4);
      if (local_20 != (int *)0x0) {
        local_1c = (int *)iVar7;
        (**(code **)(*local_20 + 0x1c))(local_20,&local_54);
        uVar16 = 0;
        uVar15 = (((((iStack_3c + -1) * 0x10 | iStack_40 - 1U) << 3 | uStack_48) << 3 | uStack_4c)
                  << 3 | uStack_50) << 8 | local_54;
        uVar17 = 0;
        piVar10 = (int *)iVar7;
        if (*(uint *)(iVar7 + 0x3a4) != 0) {
          uVar13 = *(uint *)(iVar7 + 0x3a4);
          do {
            uVar17 = uVar16 + uVar13 >> 1;
            local_10 = *(uint *)(*(int *)(iVar7 + 0x39c) + uVar17 * 0x40);
            uVar18 = uVar17;
            piVar10 = local_1c;
            if ((*(int *)(*(int *)(iVar7 + 0x39c) + 4 + uVar17 * 0x40) == 0) && (local_10 <= uVar15)
               ) {
              if (uVar15 <= local_10) break;
              uVar16 = uVar17 + 1;
              uVar17 = uVar13;
              uVar18 = uVar16;
            }
            bVar20 = uVar17 != uVar16;
            uVar13 = uVar17;
            uVar17 = uVar18;
          } while (bVar20);
        }
        uVar16 = uVar17 * 0x40;
        local_14 = uVar15;
        local_c = uVar16;
        if (((uVar17 == *(uint *)((int)piVar10 + 0x3a4)) ||
            (*(uint *)(uVar16 + *(int *)((int)piVar10 + 0x39c)) != uVar15)) ||
           (*(int *)(uVar16 + 4 + *(int *)((int)piVar10 + 0x39c)) != 0)) {
          if (*(uint *)((int)piVar10 + 0x3a4) == *(uint *)((int)piVar10 + 0x3a0)) {
            lVar2 = (ulonglong)(*(uint *)((int)piVar10 + 0x3a0) * 2) * 0x40;
            SVar6 = (SIZE_T)lVar2;
            if ((int)((ulonglong)lVar2 >> 0x20) != 0) {
              SVar6 = 0xffffffff;
            }
            local_10 = FUN_100d0ac9(SVar6);
            if (local_10 != 0) {
              uVar16 = 0;
              if (*(int *)((int)piVar10 + 0x3a0) != 0) {
                do {
                  iVar7 = uVar16 * 0x40;
                  uVar16 = uVar16 + 1;
                  puVar11 = (undefined4 *)(*(int *)((int)piVar10 + 0x39c) + iVar7);
                  uVar3 = puVar11[1];
                  uVar4 = puVar11[2];
                  uVar5 = puVar11[3];
                  puVar1 = (undefined4 *)(iVar7 + local_10);
                  *puVar1 = *puVar11;
                  puVar1[1] = uVar3;
                  puVar1[2] = uVar4;
                  puVar1[3] = uVar5;
                  uVar3 = puVar11[5];
                  uVar4 = puVar11[6];
                  uVar5 = puVar11[7];
                  puVar1 = (undefined4 *)(iVar7 + 0x10 + local_10);
                  *puVar1 = puVar11[4];
                  puVar1[1] = uVar3;
                  puVar1[2] = uVar4;
                  puVar1[3] = uVar5;
                  uVar3 = puVar11[9];
                  uVar4 = puVar11[10];
                  uVar5 = puVar11[0xb];
                  puVar1 = (undefined4 *)(iVar7 + 0x20 + local_10);
                  *puVar1 = puVar11[8];
                  puVar1[1] = uVar3;
                  puVar1[2] = uVar4;
                  puVar1[3] = uVar5;
                  uVar3 = puVar11[0xd];
                  uVar4 = puVar11[0xe];
                  uVar5 = puVar11[0xf];
                  puVar1 = (undefined4 *)(iVar7 + 0x30 + local_10);
                  *puVar1 = puVar11[0xc];
                  puVar1[1] = uVar3;
                  puVar1[2] = uVar4;
                  puVar1[3] = uVar5;
                  uVar15 = local_14;
                } while (uVar16 < *(uint *)((int)piVar10 + 0x3a0));
              }
              thunk_FUN_100d0aac(*(LPVOID *)((int)piVar10 + 0x39c));
              *(int *)((int)piVar10 + 0x3a0) = *(int *)((int)piVar10 + 0x3a0) << 1;
              *(uint *)((int)piVar10 + 0x39c) = local_10;
            }
          }
          uVar16 = local_c;
          for (uVar13 = *(uint *)((int)piVar10 + 0x3a4); uVar17 < uVar13; uVar13 = uVar13 - 1) {
            iVar7 = *(int *)((int)piVar10 + 0x39c);
            iVar12 = uVar13 * 0x40;
            puVar11 = (undefined4 *)(iVar12 + -0x40 + iVar7);
            uVar3 = puVar11[1];
            uVar4 = puVar11[2];
            uVar5 = puVar11[3];
            puVar1 = (undefined4 *)(iVar12 + iVar7);
            *puVar1 = *puVar11;
            puVar1[1] = uVar3;
            puVar1[2] = uVar4;
            puVar1[3] = uVar5;
            puVar1 = (undefined4 *)(iVar12 + -0x30 + iVar7);
            uVar3 = puVar1[1];
            uVar4 = puVar1[2];
            uVar5 = puVar1[3];
            puVar11 = (undefined4 *)(iVar12 + 0x10 + iVar7);
            *puVar11 = *puVar1;
            puVar11[1] = uVar3;
            puVar11[2] = uVar4;
            puVar11[3] = uVar5;
            puVar1 = (undefined4 *)(iVar12 + -0x20 + iVar7);
            uVar3 = puVar1[1];
            uVar4 = puVar1[2];
            uVar5 = puVar1[3];
            puVar11 = (undefined4 *)(iVar12 + 0x20 + iVar7);
            *puVar11 = *puVar1;
            puVar11[1] = uVar3;
            puVar11[2] = uVar4;
            puVar11[3] = uVar5;
            puVar1 = (undefined4 *)(iVar12 + -0x10 + iVar7);
            uVar3 = puVar1[1];
            uVar4 = puVar1[2];
            uVar5 = puVar1[3];
            puVar11 = (undefined4 *)(iVar12 + 0x30 + iVar7);
            *puVar11 = *puVar1;
            puVar11[1] = uVar3;
            puVar11[2] = uVar4;
            puVar11[3] = uVar5;
          }
          iVar7 = *(int *)((int)piVar10 + 0x39c);
          *(uint *)(local_c + iVar7) = uVar15;
          *(undefined4 *)(local_c + 4 + iVar7) = 0;
          iVar7 = *(int *)((int)piVar10 + 0x39c) + local_c;
          *(uint *)(iVar7 + 8) = local_54;
          *(uint *)(iVar7 + 0xc) = uStack_50;
          *(uint *)(iVar7 + 0x10) = uStack_4c;
          *(uint *)(iVar7 + 0x14) = uStack_48;
          *(undefined4 *)(iVar7 + 0x18) = local_44;
          *(int *)(iVar7 + 0x1c) = iStack_40;
          *(int *)(iVar7 + 0x20) = iStack_3c;
          *(undefined4 *)(iVar7 + 0x24) = uStack_38;
          *(undefined4 *)(iVar7 + 0x28) = local_34;
          *(undefined4 *)(iVar7 + 0x2c) = uStack_30;
          *(undefined4 *)(iVar7 + 0x30) = uStack_2c;
          *(undefined4 *)(iVar7 + 0x34) = uStack_28;
          *(undefined4 *)(iVar7 + 0x38) = local_24;
          piVar8 = (int *)FUN_100d0a95(0x2d0);
          if (piVar8 != (int *)0x0) {
            FUN_100d150c(piVar8,0,0x2d0);
          }
          *(int **)(*(int *)((int)piVar10 + 0x39c) + 0x3c + uVar16) = piVar8;
          *(int *)((int)piVar10 + 0x3a4) = *(int *)((int)piVar10 + 0x3a4) + 1;
        }
        iVar7 = *(int *)(uVar16 + 0x3c + *(int *)((int)piVar10 + 0x39c));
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
    } while (local_18 < 0x10);
    local_c = 0;
    do {
      local_1c = *(int **)(param_1 + 0xf9b0 + local_c * 4);
      piVar10 = *(int **)(param_1 + 0xf6b4);
      local_20 = piVar10;
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 0x1c))(local_1c,&local_54);
        uVar16 = 0;
        uVar15 = (((((iStack_3c + -1) * 0x10 | iStack_40 - 1U) << 3 | uStack_48) << 3 | uStack_4c)
                  << 3 | uStack_50) << 8 | local_54;
        uVar17 = 0;
        if (*(uint *)((int)piVar10 + 0x3a4) != 0) {
          local_18 = *(uint *)((int)piVar10 + 0x39c);
          uVar13 = *(uint *)((int)piVar10 + 0x3a4);
          do {
            uVar17 = uVar16 + uVar13 >> 1;
            uVar18 = *(uint *)(local_18 + uVar17 * 0x40);
            uVar19 = uVar17;
            piVar10 = local_20;
            if ((*(int *)(local_18 + 4 + uVar17 * 0x40) == 0) && (uVar18 <= uVar15)) {
              if (uVar15 <= uVar18) break;
              uVar16 = uVar17 + 1;
              uVar17 = uVar13;
              uVar19 = uVar16;
            }
            bVar20 = uVar17 != uVar16;
            uVar13 = uVar17;
            uVar17 = uVar19;
          } while (bVar20);
        }
        uVar16 = uVar17 * 0x40;
        local_14 = uVar16;
        local_10 = uVar15;
        if (((uVar17 == *(uint *)((int)piVar10 + 0x3a4)) ||
            (*(uint *)(uVar16 + *(int *)((int)piVar10 + 0x39c)) != uVar15)) ||
           (*(int *)(uVar16 + 4 + *(int *)((int)piVar10 + 0x39c)) != 0)) {
          if (*(uint *)((int)piVar10 + 0x3a4) == *(uint *)((int)piVar10 + 0x3a0)) {
            lVar2 = (ulonglong)(*(uint *)((int)piVar10 + 0x3a0) * 2) * 0x40;
            SVar6 = (SIZE_T)lVar2;
            if ((int)((ulonglong)lVar2 >> 0x20) != 0) {
              SVar6 = 0xffffffff;
            }
            local_18 = FUN_100d0ac9(SVar6);
            if (local_18 != 0) {
              uVar16 = 0;
              if (*(int *)((int)piVar10 + 0x3a0) != 0) {
                do {
                  iVar7 = uVar16 * 0x40;
                  uVar16 = uVar16 + 1;
                  puVar11 = (undefined4 *)(*(int *)((int)piVar10 + 0x39c) + iVar7);
                  uVar3 = puVar11[1];
                  uVar4 = puVar11[2];
                  uVar5 = puVar11[3];
                  puVar1 = (undefined4 *)(iVar7 + local_18);
                  *puVar1 = *puVar11;
                  puVar1[1] = uVar3;
                  puVar1[2] = uVar4;
                  puVar1[3] = uVar5;
                  uVar3 = puVar11[5];
                  uVar4 = puVar11[6];
                  uVar5 = puVar11[7];
                  puVar1 = (undefined4 *)(iVar7 + 0x10 + local_18);
                  *puVar1 = puVar11[4];
                  puVar1[1] = uVar3;
                  puVar1[2] = uVar4;
                  puVar1[3] = uVar5;
                  uVar3 = puVar11[9];
                  uVar4 = puVar11[10];
                  uVar5 = puVar11[0xb];
                  puVar1 = (undefined4 *)(iVar7 + 0x20 + local_18);
                  *puVar1 = puVar11[8];
                  puVar1[1] = uVar3;
                  puVar1[2] = uVar4;
                  puVar1[3] = uVar5;
                  uVar3 = puVar11[0xd];
                  uVar4 = puVar11[0xe];
                  uVar5 = puVar11[0xf];
                  puVar1 = (undefined4 *)(iVar7 + 0x30 + local_18);
                  *puVar1 = puVar11[0xc];
                  puVar1[1] = uVar3;
                  puVar1[2] = uVar4;
                  puVar1[3] = uVar5;
                  uVar15 = local_10;
                } while (uVar16 < *(uint *)((int)piVar10 + 0x3a0));
              }
              thunk_FUN_100d0aac(*(LPVOID *)((int)piVar10 + 0x39c));
              *(int *)((int)piVar10 + 0x3a0) = *(int *)((int)piVar10 + 0x3a0) << 1;
              *(uint *)((int)piVar10 + 0x39c) = local_18;
            }
          }
          uVar16 = local_14;
          for (uVar13 = *(uint *)((int)piVar10 + 0x3a4); uVar17 < uVar13; uVar13 = uVar13 - 1) {
            iVar7 = *(int *)((int)piVar10 + 0x39c);
            iVar12 = uVar13 * 0x40;
            puVar11 = (undefined4 *)(iVar12 + -0x40 + iVar7);
            uVar3 = puVar11[1];
            uVar4 = puVar11[2];
            uVar5 = puVar11[3];
            puVar1 = (undefined4 *)(iVar12 + iVar7);
            *puVar1 = *puVar11;
            puVar1[1] = uVar3;
            puVar1[2] = uVar4;
            puVar1[3] = uVar5;
            puVar1 = (undefined4 *)(iVar12 + -0x30 + iVar7);
            uVar3 = puVar1[1];
            uVar4 = puVar1[2];
            uVar5 = puVar1[3];
            puVar11 = (undefined4 *)(iVar12 + 0x10 + iVar7);
            *puVar11 = *puVar1;
            puVar11[1] = uVar3;
            puVar11[2] = uVar4;
            puVar11[3] = uVar5;
            puVar1 = (undefined4 *)(iVar12 + -0x20 + iVar7);
            uVar3 = puVar1[1];
            uVar4 = puVar1[2];
            uVar5 = puVar1[3];
            puVar11 = (undefined4 *)(iVar12 + 0x20 + iVar7);
            *puVar11 = *puVar1;
            puVar11[1] = uVar3;
            puVar11[2] = uVar4;
            puVar11[3] = uVar5;
            puVar1 = (undefined4 *)(iVar12 + -0x10 + iVar7);
            uVar3 = puVar1[1];
            uVar4 = puVar1[2];
            uVar5 = puVar1[3];
            puVar11 = (undefined4 *)(iVar12 + 0x30 + iVar7);
            *puVar11 = *puVar1;
            puVar11[1] = uVar3;
            puVar11[2] = uVar4;
            puVar11[3] = uVar5;
          }
          iVar7 = *(int *)((int)piVar10 + 0x39c);
          *(uint *)(local_14 + iVar7) = uVar15;
          *(undefined4 *)(local_14 + 4 + iVar7) = 0;
          iVar7 = *(int *)((int)piVar10 + 0x39c) + local_14;
          *(uint *)(iVar7 + 8) = local_54;
          *(uint *)(iVar7 + 0xc) = uStack_50;
          *(uint *)(iVar7 + 0x10) = uStack_4c;
          *(uint *)(iVar7 + 0x14) = uStack_48;
          *(undefined4 *)(iVar7 + 0x18) = local_44;
          *(int *)(iVar7 + 0x1c) = iStack_40;
          *(int *)(iVar7 + 0x20) = iStack_3c;
          *(undefined4 *)(iVar7 + 0x24) = uStack_38;
          *(undefined4 *)(iVar7 + 0x28) = local_34;
          *(undefined4 *)(iVar7 + 0x2c) = uStack_30;
          *(undefined4 *)(iVar7 + 0x30) = uStack_2c;
          *(undefined4 *)(iVar7 + 0x34) = uStack_28;
          *(undefined4 *)(iVar7 + 0x38) = local_24;
          piVar8 = (int *)FUN_100d0a95(0x2d0);
          if (piVar8 != (int *)0x0) {
            FUN_100d150c(piVar8,0,0x2d0);
          }
          *(int **)(*(int *)((int)piVar10 + 0x39c) + 0x3c + uVar16) = piVar8;
          *(int *)((int)piVar10 + 0x3a4) = *(int *)((int)piVar10 + 0x3a4) + 1;
        }
        iVar7 = *(int *)(uVar16 + 0x3c + *(int *)((int)piVar10 + 0x39c));
        param_1 = local_8;
        if (iVar7 != 0) {
          uVar16 = 0;
          do {
            if (*(int **)(iVar7 + 0x1c + uVar16 * 0x24) == local_1c) {
              *(undefined1 *)(iVar7 + uVar16 * 0x24 + 0x20) = 0;
              break;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < 0x14);
        }
      }
      local_c = local_c + 1;
    } while (local_c < 5);
    FUN_100b55b0(*(void **)(param_1 + 0xf6b0),*(int *)(param_1 + 0x10),*(int **)(param_1 + 0xf6d8));
    *(undefined4 *)(param_1 + 0xf6d8) = 0;
    (**(code **)(**(int **)(param_1 + 0xf6c8) + 8))(*(int **)(param_1 + 0xf6c8));
    *(undefined4 *)(param_1 + 0xf6c8) = 0;
    (**(code **)(**(int **)(param_1 + 0xf6c4) + 8))(*(int **)(param_1 + 0xf6c4));
    *(undefined4 *)(param_1 + 0xf6c4) = 0;
    (**(code **)(**(int **)(param_1 + 0xf6cc) + 8))(*(int **)(param_1 + 0xf6cc));
    *(undefined4 *)(param_1 + 0xf6cc) = 0;
    piVar10 = *(int **)(param_1 + 0xf6d0);
    iVar7 = *(int *)(local_8 + 0x10);
    iVar12 = *(int *)(local_8 + 0xf6b0);
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar12 + 0x4a0));
    iVar7 = iVar7 * 0x1510;
    if (piVar10 == *(int **)(iVar7 + 0x7c4 + iVar12)) {
      *(undefined4 *)(iVar7 + 0x7c4 + iVar12) = 0;
    }
    (**(code **)(*piVar10 + 8))(piVar10);
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar12 + 0x4a0));
    iVar12 = *(int *)(local_8 + 0xf6b0);
    piVar10 = *(int **)(local_8 + 0xf6d4);
    iVar7 = *(int *)(local_8 + 0x10);
    *(undefined4 *)(local_8 + 0xf6d0) = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar12 + 0x4a0));
    iVar14 = iVar7 * 0x1510 + iVar12;
    iVar9 = 0;
    iVar7 = 0x10;
    do {
      if (piVar10 == *(int **)(iVar9 + 0x704 + iVar14)) {
        *(undefined4 *)(iVar9 + 0x704 + iVar14) = 0;
      }
      iVar9 = iVar9 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    (**(code **)(*piVar10 + 8))(piVar10);
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar12 + 0x4a0));
    iVar7 = local_8;
    *(undefined4 *)(local_8 + 0xf6d4) = 0;
    thunk_FUN_100d0aac(*(LPVOID *)(local_8 + 0x1c));
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    thunk_FUN_100d0aac(*(LPVOID *)(iVar7 + 0x18));
    piVar10 = *(int **)(iVar7 + 0xf6b0);
    *(undefined4 *)(iVar7 + 0x18) = 0;
    if (piVar10 != (int *)0x0) {
      piVar8 = piVar10 + 2;
      LOCK();
      iVar12 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar12 == 1) {
        if ((short)piVar10[3] != 0) {
          hInstance = GetModuleHandleW((LPCWSTR)0x0);
          UnregisterClassW((LPCWSTR)(uint)*(ushort *)(piVar10 + 3),hInstance);
          if ((HMODULE)piVar10[4] != (HMODULE)0x0) {
            FreeLibrary((HMODULE)piVar10[4]);
            piVar10[4] = 0;
          }
        }
        (**(code **)(*piVar10 + 0x44))();
      }
    }
    *(undefined4 *)(iVar7 + 0xf6b0) = 0;
  }
  return;
}

