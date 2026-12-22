/*
 * FUN_1001cb80 at 1001cb80
 * undefined __fastcall FUN_1001cb80(int * param_1)
 * Address ranges: 1001cb80-1001d0ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001cb80(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  HMODULE hInstance;
  code *pcVar14;
  uint uVar15;
  undefined8 uVar16;
  int *piStack_24;
  
  if (param_1[0x754] == 0) {
    return;
  }
  FUN_1005c710(param_1[0x755] + 0x11c0);
  (**(code **)(*param_1 + 0x98))(0);
  FUN_100524ed((void *)(*(int *)(param_1[0x755] + 0x1344) + 4),'\0');
  LOCK();
  if (param_1 == *(int **)(param_1[0x754] + 0x49c)) {
    *(int *)(param_1[0x754] + 0x49c) = 0;
  }
  UNLOCK();
  if ((void *)param_1[0x761] != (void *)0x0) {
    FUN_1001c9b0((void *)param_1[0x761],1);
  }
  param_1[0x761] = 0;
  param_1[0x76b] = 0;
  FUN_1002879d((int)(param_1 + 0x76d));
  FUN_10028449((int)(param_1 + 0x762));
  uVar15 = 0;
  do {
    uVar11 = param_1[uVar15 + 0x7b4];
    if (uVar11 != 0xffffffff) {
      uVar8 = FUN_1002783a((void *)(param_1[0x755] + 0x16b4),uVar11,0);
      if (uVar8 != *(uint *)(param_1[0x755] + 0x16bc)) {
        iVar3 = *(int *)(param_1[0x755] + 0x16b8);
        iVar9 = uVar8 * 0x10;
        if (((*(uint *)(iVar9 + iVar3) == uVar11) && (*(int *)(iVar9 + 4 + iVar3) == 0)) &&
           (piVar10 = (int *)(iVar9 + 0xc + iVar3), piVar10 != (int *)0x0)) {
          *(undefined1 *)(*piVar10 + 0x20) = 0;
        }
      }
    }
    uVar15 = uVar15 + 1;
  } while (uVar15 < 8);
  piVar10 = (int *)param_1[0x75f];
  if (piVar10 != (int *)0x0) {
    FUN_10055ac1(*(void **)(param_1[0x754] + 0x176c0),(uint)piVar10,'\x01');
    (**(code **)(*piVar10 + 8))(piVar10);
  }
  param_1[0x75f] = 0;
  if ((void *)param_1[0x760] != (void *)0x0) {
    FUN_1001c9b0((void *)param_1[0x760],1);
  }
  param_1[0x760] = 0;
  if ((void *)param_1[0x75e] != (void *)0x0) {
    FUN_1001c9b0((void *)param_1[0x75e],1);
  }
  pcVar14 = EnterCriticalSection_exref;
  uVar15 = param_1[0x75b];
  param_1[0x75e] = 0;
  if (uVar15 != 0) {
    iVar3 = *(int *)(param_1[0x754] + 0x176c0);
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
    uVar8 = (int)uVar15 >> 0x1f;
    uVar11 = FUN_10056516((void *)(iVar3 + 0xc),uVar15,uVar8);
    if (uVar11 != *(uint *)(iVar3 + 0x14)) {
      iVar9 = *(int *)(iVar3 + 0x10);
      iVar12 = uVar11 * 0x20;
      if (((*(uint *)(iVar12 + iVar9) == uVar15) && (*(uint *)(iVar12 + 4 + iVar9) == uVar8)) &&
         (piVar10 = (int *)(iVar9 + 0x10 + iVar12), piVar10 != (int *)0x0)) {
        uVar16 = (**(code **)(**(int **)(*piVar10 + 0xc) + 0x20))(*(int **)(*piVar10 + 0xc));
        uVar11 = (uint)((ulonglong)uVar16 >> 0x20);
        if ((uVar11 <= (uint)piVar10[3]) &&
           ((uVar11 < (uint)piVar10[3] || ((uint)uVar16 < (uint)piVar10[2])))) {
          if ((piVar10[1] != -1) &&
             (uVar11 = FUN_100524ed((void *)(piVar10[1] + 4),'\0'), (char)uVar11 == '\0')) {
            iVar9 = piVar10[1];
            if (*(int *)(iVar9 + 0x8e0) != 0) {
              *(uint *)(iVar9 + 0x7e0 + *(int *)(iVar9 + 0x918) * 8) = uVar15;
              *(undefined4 *)(iVar9 + 0x7e4 + *(int *)(iVar9 + 0x918) * 8) = 0;
              *(int *)(iVar9 + 0x918) = *(int *)(iVar9 + 0x918) + 1;
            }
            goto LAB_1001ce5c;
          }
          piVar4 = *(int **)(*piVar10 + 0xc);
          (**(code **)(*piVar4 + 0x24))
                    (piVar4,piVar10[2],piVar10[3],*(undefined4 *)(*piVar10 + 0x10));
          WaitForSingleObject(*(HANDLE *)(*piVar10 + 0x10),0xffffffff);
        }
        uVar13 = FUN_10056516((void *)(iVar3 + 0xc),uVar15,uVar8);
        uVar11 = *(uint *)(iVar3 + 0x14);
        if (((uVar13 != uVar11) &&
            (param_1 = piStack_24, *(uint *)(uVar13 * 0x20 + *(int *)(iVar3 + 0x10)) == uVar15)) &&
           (*(uint *)(uVar13 * 0x20 + 4 + *(int *)(iVar3 + 0x10)) == uVar8)) {
          uVar13 = uVar13 + 1;
          if (uVar13 < uVar11) {
            do {
              iVar9 = *(int *)(iVar3 + 0x10);
              iVar12 = uVar13 * 0x20;
              uVar13 = uVar13 + 1;
              puVar1 = (undefined4 *)(iVar12 + iVar9);
              uVar5 = puVar1[1];
              uVar6 = puVar1[2];
              uVar7 = puVar1[3];
              puVar2 = (undefined4 *)(iVar12 + -0x20 + iVar9);
              *puVar2 = *puVar1;
              puVar2[1] = uVar5;
              puVar2[2] = uVar6;
              puVar2[3] = uVar7;
              puVar1 = (undefined4 *)(iVar12 + 0x10 + iVar9);
              uVar5 = puVar1[1];
              uVar6 = puVar1[2];
              uVar7 = puVar1[3];
              puVar2 = (undefined4 *)(iVar12 + -0x10 + iVar9);
              *puVar2 = *puVar1;
              puVar2[1] = uVar5;
              puVar2[2] = uVar6;
              puVar2[3] = uVar7;
              uVar11 = *(uint *)(iVar3 + 0x14);
            } while (uVar13 < uVar11);
          }
          *(uint *)(iVar3 + 0x14) = uVar11 - 1;
        }
      }
    }
LAB_1001ce5c:
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
    pcVar14 = EnterCriticalSection_exref;
  }
  uVar15 = param_1[0x75c];
  if (uVar15 == 0) goto LAB_1001cfe6;
  iVar3 = *(int *)(param_1[0x754] + 0x176c0);
  (*pcVar14)((LPCRITICAL_SECTION)(iVar3 + 0x1c));
  uVar8 = (int)uVar15 >> 0x1f;
  uVar11 = FUN_10056516((void *)(iVar3 + 0xc),uVar15,uVar8);
  if (uVar11 != *(uint *)(iVar3 + 0x14)) {
    iVar9 = *(int *)(iVar3 + 0x10);
    iVar12 = uVar11 * 0x20;
    if (((*(uint *)(iVar12 + iVar9) == uVar15) && (*(uint *)(iVar12 + 4 + iVar9) == uVar8)) &&
       (piVar10 = (int *)(iVar9 + 0x10 + iVar12), piVar10 != (int *)0x0)) {
      uVar16 = (**(code **)(**(int **)(*piVar10 + 0xc) + 0x20))(*(int **)(*piVar10 + 0xc));
      uVar11 = (uint)((ulonglong)uVar16 >> 0x20);
      if ((uVar11 <= (uint)piVar10[3]) &&
         ((uVar11 < (uint)piVar10[3] || ((uint)uVar16 < (uint)piVar10[2])))) {
        if ((piVar10[1] != -1) &&
           (uVar11 = FUN_100524ed((void *)(piVar10[1] + 4),'\0'), (char)uVar11 == '\0')) {
          iVar9 = piVar10[1];
          if (*(int *)(iVar9 + 0x8e0) != 0) {
            *(uint *)(iVar9 + 0x7e0 + *(int *)(iVar9 + 0x918) * 8) = uVar15;
            *(undefined4 *)(iVar9 + 0x7e4 + *(int *)(iVar9 + 0x918) * 8) = 0;
            *(int *)(iVar9 + 0x918) = *(int *)(iVar9 + 0x918) + 1;
          }
          goto LAB_1001cfdc;
        }
        piVar4 = *(int **)(*piVar10 + 0xc);
        (**(code **)(*piVar4 + 0x24))(piVar4,piVar10[2],piVar10[3],*(undefined4 *)(*piVar10 + 0x10))
        ;
        WaitForSingleObject(*(HANDLE *)(*piVar10 + 0x10),0xffffffff);
      }
      uVar13 = FUN_10056516((void *)(iVar3 + 0xc),uVar15,uVar8);
      uVar11 = *(uint *)(iVar3 + 0x14);
      if (((uVar13 != uVar11) &&
          (param_1 = piStack_24, *(uint *)(uVar13 * 0x20 + *(int *)(iVar3 + 0x10)) == uVar15)) &&
         (*(uint *)(uVar13 * 0x20 + 4 + *(int *)(iVar3 + 0x10)) == uVar8)) {
        uVar13 = uVar13 + 1;
        if (uVar13 < uVar11) {
          do {
            iVar9 = *(int *)(iVar3 + 0x10);
            iVar12 = uVar13 * 0x20;
            uVar13 = uVar13 + 1;
            puVar1 = (undefined4 *)(iVar12 + iVar9);
            uVar5 = puVar1[1];
            uVar6 = puVar1[2];
            uVar7 = puVar1[3];
            puVar2 = (undefined4 *)(iVar12 + -0x20 + iVar9);
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            puVar2[2] = uVar6;
            puVar2[3] = uVar7;
            puVar1 = (undefined4 *)(iVar12 + 0x10 + iVar9);
            uVar5 = puVar1[1];
            uVar6 = puVar1[2];
            uVar7 = puVar1[3];
            puVar2 = (undefined4 *)(iVar12 + -0x10 + iVar9);
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            puVar2[2] = uVar6;
            puVar2[3] = uVar7;
            uVar11 = *(uint *)(iVar3 + 0x14);
          } while (uVar13 < uVar11);
        }
        *(uint *)(iVar3 + 0x14) = uVar11 - 1;
      }
    }
  }
LAB_1001cfdc:
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
LAB_1001cfe6:
  if ((void *)param_1[0x75b] != (void *)0x0) {
    FUN_1001c9b0((void *)param_1[0x75b],1);
  }
  param_1[0x75b] = 0;
  if ((void *)param_1[0x75c] != (void *)0x0) {
    FUN_1001c9b0((void *)param_1[0x75c],1);
  }
  param_1[0x75c] = 0;
  if ((undefined4 *)param_1[0x75a] != (undefined4 *)0x0) {
    FUN_1001caa0((undefined4 *)param_1[0x75a]);
  }
  param_1[0x75a] = 0;
  if ((undefined4 *)param_1[0x759] != (undefined4 *)0x0) {
    FUN_1001caa0((undefined4 *)param_1[0x759]);
  }
  param_1[0x759] = 0;
  thunk_FUN_1005cb9c((LPVOID)param_1[7]);
  param_1[7] = 0;
  thunk_FUN_1005cb9c((LPVOID)param_1[6]);
  piVar10 = (int *)param_1[0x754];
  param_1[6] = 0;
  if (piVar10 != (int *)0x0) {
    LOCK();
    iVar3 = piVar10[2] + -1;
    piVar10[2] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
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
  param_1[0x754] = 0;
  return;
}

