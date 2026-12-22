/*
 * FUN_10031ca0 at 10031ca0
 * undefined __fastcall FUN_10031ca0(int * param_1)
 * Address ranges: 10031ca0-1003229b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10031ca0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  HMODULE hInstance;
  code *pcVar15;
  undefined8 uVar16;
  
  if (param_1[0x366d] == 0) {
    return;
  }
  FUN_100ad570(param_1[0x366e] + 0x11c0);
  (**(code **)(*param_1 + 0xc0))(0);
  FUN_100994d2((void *)(*(int *)(param_1[0x366e] + 0x1344) + 4),'\0');
  LOCK();
  if (param_1 == *(int **)(param_1[0x366d] + 0x49c)) {
    *(int *)(param_1[0x366d] + 0x49c) = 0;
  }
  UNLOCK();
  uVar8 = 0;
  do {
    if (param_1[uVar8 + 0x373e] != 0) {
      *(undefined4 *)(param_1[uVar8 + 0x373e] + 0x10) = 0;
    }
    if (param_1[uVar8 + 0x373f] != 0) {
      *(undefined4 *)(param_1[uVar8 + 0x373f] + 0x10) = 0;
    }
    if (param_1[uVar8 + 0x3740] != 0) {
      *(undefined4 *)(param_1[uVar8 + 0x3740] + 0x10) = 0;
    }
    if (param_1[uVar8 + 0x3741] != 0) {
      *(undefined4 *)(param_1[uVar8 + 0x3741] + 0x10) = 0;
    }
    uVar8 = uVar8 + 4;
  } while (uVar8 < 0x10);
  if (param_1[0x374e] != 0) {
    *(undefined4 *)(param_1[0x374e] + 0x10) = 0;
  }
  if ((void *)param_1[0x3698] != (void *)0x0) {
    FUN_10031ad0((void *)param_1[0x3698],1);
  }
  if ((void *)param_1[0x3696] != (void *)0x0) {
    FUN_10031ad0((void *)param_1[0x3696],1);
  }
  if ((void *)param_1[0x3697] != (void *)0x0) {
    FUN_10031ad0((void *)param_1[0x3697],1);
  }
  if ((void *)param_1[0x367a] != (void *)0x0) {
    FUN_10031ad0((void *)param_1[0x367a],1);
  }
  if ((void *)param_1[0x3695] != (void *)0x0) {
    FUN_10031ad0((void *)param_1[0x3695],1);
  }
  param_1[0x3698] = 0;
  param_1[0x3696] = 0;
  param_1[0x3697] = 0;
  param_1[0x367a] = 0;
  param_1[0x3695] = 0;
  param_1[0x3684] = 0;
  FUN_10041071((int)(param_1 + 0x3686));
  FUN_100408b5((int)(param_1 + 0x367b));
  uVar8 = 0;
  do {
    uVar12 = param_1[uVar8 + 0x36d2];
    if (uVar12 != 0xffffffff) {
      uVar9 = FUN_10007d85((void *)(param_1[0x366e] + 0x16b4),uVar12,0);
      if (uVar9 != *(uint *)(param_1[0x366e] + 0x16bc)) {
        iVar3 = *(int *)(param_1[0x366e] + 0x16b8);
        iVar10 = uVar9 * 0x10;
        if (((*(uint *)(iVar3 + iVar10) == uVar12) && (*(int *)(iVar3 + 4 + iVar10) == 0)) &&
           (piVar11 = (int *)(iVar10 + 0xc + iVar3), piVar11 != (int *)0x0)) {
          *(undefined1 *)(*piVar11 + 0x20) = 0;
        }
      }
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 8);
  piVar11 = (int *)param_1[0x3678];
  if (piVar11 != (int *)0x0) {
    FUN_1009f860(*(void **)(param_1[0x366d] + 0x176c0),(uint)piVar11,'\x01');
    (**(code **)(*piVar11 + 8))(piVar11);
  }
  param_1[0x3678] = 0;
  if ((void *)param_1[0x3679] != (void *)0x0) {
    FUN_10031ad0((void *)param_1[0x3679],1);
  }
  param_1[0x3679] = 0;
  if ((void *)param_1[0x3677] != (void *)0x0) {
    FUN_10031ad0((void *)param_1[0x3677],1);
  }
  pcVar15 = EnterCriticalSection_exref;
  uVar8 = param_1[0x3674];
  param_1[0x3677] = 0;
  if (uVar8 != 0) {
    iVar3 = *(int *)(param_1[0x366d] + 0x176c0);
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
    uVar9 = (int)uVar8 >> 0x1f;
    uVar12 = FUN_100a04b3((void *)(iVar3 + 0xc),uVar8,uVar9);
    if (uVar12 != *(uint *)(iVar3 + 0x14)) {
      iVar10 = *(int *)(iVar3 + 0x10);
      iVar13 = uVar12 * 0x20;
      if (((*(uint *)(iVar10 + iVar13) == uVar8) && (*(uint *)(iVar10 + 4 + iVar13) == uVar9)) &&
         (piVar11 = (int *)(iVar10 + 0x10 + iVar13), piVar11 != (int *)0x0)) {
        uVar16 = (**(code **)(**(int **)(*piVar11 + 0xc) + 0x20))(*(int **)(*piVar11 + 0xc));
        uVar12 = (uint)((ulonglong)uVar16 >> 0x20);
        if ((uVar12 <= (uint)piVar11[3]) &&
           ((uVar12 < (uint)piVar11[3] || ((uint)uVar16 < (uint)piVar11[2])))) {
          if ((piVar11[1] != -1) &&
             (uVar12 = FUN_100994d2((void *)(piVar11[1] + 4),'\0'), (char)uVar12 == '\0')) {
            iVar10 = piVar11[1];
            if (*(int *)(iVar10 + 0x8e0) != 0) {
              *(uint *)(iVar10 + 0x7e0 + *(int *)(iVar10 + 0x918) * 8) = uVar8;
              *(undefined4 *)(iVar10 + 0x7e4 + *(int *)(iVar10 + 0x918) * 8) = 0;
              *(int *)(iVar10 + 0x918) = *(int *)(iVar10 + 0x918) + 1;
            }
            goto LAB_10032039;
          }
          piVar4 = *(int **)(*piVar11 + 0xc);
          (**(code **)(*piVar4 + 0x24))
                    (piVar4,piVar11[2],piVar11[3],*(undefined4 *)(*piVar11 + 0x10));
          WaitForSingleObject(*(HANDLE *)(*piVar11 + 0x10),0xffffffff);
        }
        uVar14 = FUN_100a04b3((void *)(iVar3 + 0xc),uVar8,uVar9);
        uVar12 = *(uint *)(iVar3 + 0x14);
        if (((uVar14 != uVar12) && (*(uint *)(uVar14 * 0x20 + *(int *)(iVar3 + 0x10)) == uVar8)) &&
           (*(uint *)(uVar14 * 0x20 + 4 + *(int *)(iVar3 + 0x10)) == uVar9)) {
          uVar14 = uVar14 + 1;
          if (uVar14 < uVar12) {
            do {
              iVar10 = *(int *)(iVar3 + 0x10);
              iVar13 = uVar14 * 0x20;
              uVar14 = uVar14 + 1;
              puVar1 = (undefined4 *)(iVar10 + iVar13);
              uVar5 = puVar1[1];
              uVar6 = puVar1[2];
              uVar7 = puVar1[3];
              puVar2 = (undefined4 *)(iVar10 + -0x20 + iVar13);
              *puVar2 = *puVar1;
              puVar2[1] = uVar5;
              puVar2[2] = uVar6;
              puVar2[3] = uVar7;
              puVar1 = (undefined4 *)(iVar10 + 0x10 + iVar13);
              uVar5 = puVar1[1];
              uVar6 = puVar1[2];
              uVar7 = puVar1[3];
              puVar2 = (undefined4 *)(iVar10 + -0x10 + iVar13);
              *puVar2 = *puVar1;
              puVar2[1] = uVar5;
              puVar2[2] = uVar6;
              puVar2[3] = uVar7;
              uVar12 = *(uint *)(iVar3 + 0x14);
            } while (uVar14 < uVar12);
          }
          *(uint *)(iVar3 + 0x14) = uVar12 - 1;
        }
      }
    }
LAB_10032039:
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
    pcVar15 = EnterCriticalSection_exref;
  }
  uVar8 = param_1[0x3675];
  if (uVar8 == 0) goto LAB_100321b3;
  iVar3 = *(int *)(param_1[0x366d] + 0x176c0);
  (*pcVar15)((LPCRITICAL_SECTION)(iVar3 + 0x1c));
  uVar9 = (int)uVar8 >> 0x1f;
  uVar12 = FUN_100a04b3((void *)(iVar3 + 0xc),uVar8,uVar9);
  if (uVar12 != *(uint *)(iVar3 + 0x14)) {
    iVar10 = *(int *)(iVar3 + 0x10);
    iVar13 = uVar12 * 0x20;
    if (((*(uint *)(iVar10 + iVar13) == uVar8) && (*(uint *)(iVar10 + 4 + iVar13) == uVar9)) &&
       (piVar11 = (int *)(iVar13 + 0x10 + iVar10), piVar11 != (int *)0x0)) {
      uVar16 = (**(code **)(**(int **)(*piVar11 + 0xc) + 0x20))(*(int **)(*piVar11 + 0xc));
      uVar12 = (uint)((ulonglong)uVar16 >> 0x20);
      if ((uVar12 <= (uint)piVar11[3]) &&
         ((uVar12 < (uint)piVar11[3] || ((uint)uVar16 < (uint)piVar11[2])))) {
        if ((piVar11[1] != -1) &&
           (uVar12 = FUN_100994d2((void *)(piVar11[1] + 4),'\0'), (char)uVar12 == '\0')) {
          iVar10 = piVar11[1];
          if (*(int *)(iVar10 + 0x8e0) != 0) {
            *(uint *)(iVar10 + 0x7e0 + *(int *)(iVar10 + 0x918) * 8) = uVar8;
            *(undefined4 *)(iVar10 + 0x7e4 + *(int *)(iVar10 + 0x918) * 8) = 0;
            *(int *)(iVar10 + 0x918) = *(int *)(iVar10 + 0x918) + 1;
          }
          goto LAB_100321aa;
        }
        piVar4 = *(int **)(*piVar11 + 0xc);
        (**(code **)(*piVar4 + 0x24))(piVar4,piVar11[2],piVar11[3],*(undefined4 *)(*piVar11 + 0x10))
        ;
        WaitForSingleObject(*(HANDLE *)(*piVar11 + 0x10),0xffffffff);
      }
      uVar14 = FUN_100a04b3((void *)(iVar3 + 0xc),uVar8,uVar9);
      uVar12 = *(uint *)(iVar3 + 0x14);
      if (((uVar14 != uVar12) && (*(uint *)(uVar14 * 0x20 + *(int *)(iVar3 + 0x10)) == uVar8)) &&
         (*(uint *)(uVar14 * 0x20 + 4 + *(int *)(iVar3 + 0x10)) == uVar9)) {
        uVar14 = uVar14 + 1;
        if (uVar14 < uVar12) {
          do {
            iVar10 = *(int *)(iVar3 + 0x10);
            iVar13 = uVar14 * 0x20;
            uVar14 = uVar14 + 1;
            puVar1 = (undefined4 *)(iVar10 + iVar13);
            uVar5 = puVar1[1];
            uVar6 = puVar1[2];
            uVar7 = puVar1[3];
            puVar2 = (undefined4 *)(iVar10 + -0x20 + iVar13);
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            puVar2[2] = uVar6;
            puVar2[3] = uVar7;
            puVar1 = (undefined4 *)(iVar10 + 0x10 + iVar13);
            uVar5 = puVar1[1];
            uVar6 = puVar1[2];
            uVar7 = puVar1[3];
            puVar2 = (undefined4 *)(iVar10 + -0x10 + iVar13);
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            puVar2[2] = uVar6;
            puVar2[3] = uVar7;
            uVar12 = *(uint *)(iVar3 + 0x14);
          } while (uVar14 < uVar12);
        }
        *(uint *)(iVar3 + 0x14) = uVar12 - 1;
      }
    }
  }
LAB_100321aa:
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
LAB_100321b3:
  if ((void *)param_1[0x3674] != (void *)0x0) {
    FUN_10031ad0((void *)param_1[0x3674],1);
  }
  param_1[0x3674] = 0;
  if ((void *)param_1[0x3675] != (void *)0x0) {
    FUN_10031ad0((void *)param_1[0x3675],1);
  }
  param_1[0x3675] = 0;
  if ((undefined4 *)param_1[0x3673] != (undefined4 *)0x0) {
    FUN_10031bc0((undefined4 *)param_1[0x3673]);
  }
  param_1[0x3673] = 0;
  if ((undefined4 *)param_1[0x3672] != (undefined4 *)0x0) {
    FUN_10031bc0((undefined4 *)param_1[0x3672]);
  }
  param_1[0x3672] = 0;
  thunk_FUN_100ae36c((LPVOID)param_1[7]);
  param_1[7] = 0;
  thunk_FUN_100ae36c((LPVOID)param_1[6]);
  piVar11 = (int *)param_1[0x366d];
  param_1[6] = 0;
  if (piVar11 != (int *)0x0) {
    LOCK();
    iVar3 = piVar11[2] + -1;
    piVar11[2] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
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
  param_1[0x366d] = 0;
  return;
}

