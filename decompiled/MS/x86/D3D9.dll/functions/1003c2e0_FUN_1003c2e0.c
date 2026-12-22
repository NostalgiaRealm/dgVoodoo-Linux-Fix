/*
 * FUN_1003c2e0 at 1003c2e0
 * undefined __fastcall FUN_1003c2e0(int * param_1)
 * Address ranges: 1003c2e0-1003c8b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003c2e0(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *this;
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
  uint uVar14;
  undefined8 uVar15;
  int *piStack_24;
  
  if (param_1[0x3dad] == 0) {
    return;
  }
  FUN_100cfca0(param_1[0x3dae] + 0x11c0);
  (**(code **)(*param_1 + 0xec))(0);
  FUN_100bb91a((void *)(*(int *)(param_1[0x3dae] + 0x1344) + 4),'\0');
  LOCK();
  if (param_1 == *(int **)(param_1[0x3dad] + 0x49c)) {
    *(int *)(param_1[0x3dad] + 0x49c) = 0;
  }
  UNLOCK();
  uVar14 = param_1[0x3dfc];
  this = *(void **)(param_1[0x3dae] + 0x161c);
  if (uVar14 != 0xffffffff) {
    lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x1c);
    EnterCriticalSection(lpCriticalSection);
    FUN_100ba7fb(this,uVar14,1);
    LeaveCriticalSection(lpCriticalSection);
  }
  FUN_1004d197((int)(param_1 + 0x3dda));
  FUN_10045627((int)param_1);
  param_1[0x3dc4] = 0;
  FUN_1004ed97((int)(param_1 + 0x3dc6));
  FUN_1004d0e1((int)(param_1 + 0x3dbb));
  uVar14 = 0;
  do {
    uVar11 = param_1[uVar14 + 0x3e40];
    if (uVar11 != 0xffffffff) {
      uVar8 = FUN_10008918((void *)(param_1[0x3dae] + 0x16b4),uVar11,0);
      if (uVar8 != *(uint *)(param_1[0x3dae] + 0x16bc)) {
        iVar3 = *(int *)(param_1[0x3dae] + 0x16b8);
        iVar9 = uVar8 * 0x10;
        if (((*(uint *)(iVar3 + iVar9) == uVar11) && (*(int *)(iVar3 + 4 + iVar9) == 0)) &&
           (piVar10 = (int *)(iVar9 + 0xc + iVar3), piVar10 != (int *)0x0)) {
          *(undefined1 *)(*piVar10 + 0x20) = 0;
        }
      }
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 < 0x10);
  uVar14 = 0;
  do {
    uVar11 = param_1[uVar14 + 0x3e7d];
    if (uVar11 != 0xffffffff) {
      uVar8 = FUN_10008918((void *)(param_1[0x3dae] + 0x16b4),uVar11,0);
      if (uVar8 != *(uint *)(param_1[0x3dae] + 0x16bc)) {
        iVar3 = *(int *)(param_1[0x3dae] + 0x16b8);
        iVar9 = uVar8 * 0x10;
        if (((*(uint *)(iVar3 + iVar9) == uVar11) && (*(int *)(iVar3 + 4 + iVar9) == 0)) &&
           (piVar10 = (int *)(iVar9 + 0xc + iVar3), piVar10 != (int *)0x0)) {
          *(undefined1 *)(*piVar10 + 0x20) = 0;
        }
      }
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 < 5);
  piVar10 = (int *)param_1[0x3db8];
  if (piVar10 != (int *)0x0) {
    FUN_100c1c9f(*(void **)(param_1[0x3dad] + 0x176c0),(uint)piVar10,'\x01');
    (**(code **)(*piVar10 + 8))(piVar10);
  }
  param_1[0x3db8] = 0;
  if ((void *)param_1[0x3db9] != (void *)0x0) {
    FUN_1003c110((void *)param_1[0x3db9],1);
  }
  param_1[0x3db9] = 0;
  if ((void *)param_1[0x3db7] != (void *)0x0) {
    FUN_1003c110((void *)param_1[0x3db7],1);
  }
  uVar14 = param_1[0x3db4];
  param_1[0x3db7] = 0;
  if (uVar14 != 0) {
    iVar3 = *(int *)(param_1[0x3dad] + 0x176c0);
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
    uVar8 = (int)uVar14 >> 0x1f;
    uVar11 = FUN_1000feb7((void *)(iVar3 + 0xc),uVar14,uVar8);
    if (uVar11 != *(uint *)(iVar3 + 0x14)) {
      iVar9 = *(int *)(iVar3 + 0x10);
      iVar12 = uVar11 * 0x20;
      if (((*(uint *)(iVar9 + iVar12) == uVar14) && (*(uint *)(iVar9 + 4 + iVar12) == uVar8)) &&
         (piVar10 = (int *)(iVar9 + 0x10 + iVar12), piVar10 != (int *)0x0)) {
        uVar15 = (**(code **)(**(int **)(*piVar10 + 0xc) + 0x20))(*(int **)(*piVar10 + 0xc));
        uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
        if ((uVar11 <= (uint)piVar10[3]) &&
           ((uVar11 < (uint)piVar10[3] || ((uint)uVar15 < (uint)piVar10[2])))) {
          if ((piVar10[1] != -1) &&
             (uVar11 = FUN_100bb91a((void *)(piVar10[1] + 4),'\0'), (char)uVar11 == '\0')) {
            iVar9 = piVar10[1];
            if (*(int *)(iVar9 + 0x8e0) != 0) {
              *(uint *)(iVar9 + 0x7e0 + *(int *)(iVar9 + 0x918) * 8) = uVar14;
              *(undefined4 *)(iVar9 + 0x7e4 + *(int *)(iVar9 + 0x918) * 8) = 0;
              *(int *)(iVar9 + 0x918) = *(int *)(iVar9 + 0x918) + 1;
            }
            goto LAB_1003c647;
          }
          piVar4 = *(int **)(*piVar10 + 0xc);
          (**(code **)(*piVar4 + 0x24))
                    (piVar4,piVar10[2],piVar10[3],*(undefined4 *)(*piVar10 + 0x10));
          WaitForSingleObject(*(HANDLE *)(*piVar10 + 0x10),0xffffffff);
        }
        uVar13 = FUN_1000feb7((void *)(iVar3 + 0xc),uVar14,uVar8);
        uVar11 = *(uint *)(iVar3 + 0x14);
        if (((uVar13 != uVar11) &&
            (param_1 = piStack_24, *(uint *)(uVar13 * 0x20 + *(int *)(iVar3 + 0x10)) == uVar14)) &&
           (*(uint *)(uVar13 * 0x20 + 4 + *(int *)(iVar3 + 0x10)) == uVar8)) {
          uVar13 = uVar13 + 1;
          if (uVar13 < uVar11) {
            do {
              iVar9 = *(int *)(iVar3 + 0x10);
              iVar12 = uVar13 * 0x20;
              uVar13 = uVar13 + 1;
              puVar1 = (undefined4 *)(iVar9 + iVar12);
              uVar5 = puVar1[1];
              uVar6 = puVar1[2];
              uVar7 = puVar1[3];
              puVar2 = (undefined4 *)(iVar9 + -0x20 + iVar12);
              *puVar2 = *puVar1;
              puVar2[1] = uVar5;
              puVar2[2] = uVar6;
              puVar2[3] = uVar7;
              puVar1 = (undefined4 *)(iVar9 + 0x10 + iVar12);
              uVar5 = puVar1[1];
              uVar6 = puVar1[2];
              uVar7 = puVar1[3];
              puVar2 = (undefined4 *)(iVar9 + -0x10 + iVar12);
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
LAB_1003c647:
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
  }
  uVar14 = param_1[0x3db5];
  if (uVar14 == 0) goto LAB_1003c7d1;
  iVar3 = *(int *)(param_1[0x3dad] + 0x176c0);
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
  uVar8 = (int)uVar14 >> 0x1f;
  uVar11 = FUN_1000feb7((void *)(iVar3 + 0xc),uVar14,uVar8);
  if (uVar11 != *(uint *)(iVar3 + 0x14)) {
    iVar9 = *(int *)(iVar3 + 0x10);
    iVar12 = uVar11 * 0x20;
    if (((*(uint *)(iVar9 + iVar12) == uVar14) && (*(uint *)(iVar9 + 4 + iVar12) == uVar8)) &&
       (piVar10 = (int *)(iVar12 + 0x10 + iVar9), piVar10 != (int *)0x0)) {
      uVar15 = (**(code **)(**(int **)(*piVar10 + 0xc) + 0x20))(*(int **)(*piVar10 + 0xc));
      uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
      if ((uVar11 <= (uint)piVar10[3]) &&
         ((uVar11 < (uint)piVar10[3] || ((uint)uVar15 < (uint)piVar10[2])))) {
        if ((piVar10[1] != -1) &&
           (uVar11 = FUN_100bb91a((void *)(piVar10[1] + 4),'\0'), (char)uVar11 == '\0')) {
          iVar9 = piVar10[1];
          if (*(int *)(iVar9 + 0x8e0) != 0) {
            *(uint *)(iVar9 + 0x7e0 + *(int *)(iVar9 + 0x918) * 8) = uVar14;
            *(undefined4 *)(iVar9 + 0x7e4 + *(int *)(iVar9 + 0x918) * 8) = 0;
            *(int *)(iVar9 + 0x918) = *(int *)(iVar9 + 0x918) + 1;
          }
          goto LAB_1003c7c7;
        }
        piVar4 = *(int **)(*piVar10 + 0xc);
        (**(code **)(*piVar4 + 0x24))(piVar4,piVar10[2],piVar10[3],*(undefined4 *)(*piVar10 + 0x10))
        ;
        WaitForSingleObject(*(HANDLE *)(*piVar10 + 0x10),0xffffffff);
      }
      uVar13 = FUN_1000feb7((void *)(iVar3 + 0xc),uVar14,uVar8);
      uVar11 = *(uint *)(iVar3 + 0x14);
      if (((uVar13 != uVar11) &&
          (param_1 = piStack_24, *(uint *)(uVar13 * 0x20 + *(int *)(iVar3 + 0x10)) == uVar14)) &&
         (*(uint *)(uVar13 * 0x20 + 4 + *(int *)(iVar3 + 0x10)) == uVar8)) {
        uVar13 = uVar13 + 1;
        if (uVar13 < uVar11) {
          do {
            iVar9 = *(int *)(iVar3 + 0x10);
            iVar12 = uVar13 * 0x20;
            uVar13 = uVar13 + 1;
            puVar1 = (undefined4 *)(iVar9 + iVar12);
            uVar5 = puVar1[1];
            uVar6 = puVar1[2];
            uVar7 = puVar1[3];
            puVar2 = (undefined4 *)(iVar9 + -0x20 + iVar12);
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            puVar2[2] = uVar6;
            puVar2[3] = uVar7;
            puVar1 = (undefined4 *)(iVar9 + 0x10 + iVar12);
            uVar5 = puVar1[1];
            uVar6 = puVar1[2];
            uVar7 = puVar1[3];
            puVar2 = (undefined4 *)(iVar9 + -0x10 + iVar12);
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
LAB_1003c7c7:
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
LAB_1003c7d1:
  if ((void *)param_1[0x3db4] != (void *)0x0) {
    FUN_1003c110((void *)param_1[0x3db4],1);
  }
  param_1[0x3db4] = 0;
  if ((void *)param_1[0x3db5] != (void *)0x0) {
    FUN_1003c110((void *)param_1[0x3db5],1);
  }
  param_1[0x3db5] = 0;
  if ((undefined4 *)param_1[0x3db3] != (undefined4 *)0x0) {
    FUN_1003c200((undefined4 *)param_1[0x3db3]);
  }
  param_1[0x3db3] = 0;
  if ((undefined4 *)param_1[0x3db2] != (undefined4 *)0x0) {
    FUN_1003c200((undefined4 *)param_1[0x3db2]);
  }
  param_1[0x3db2] = 0;
  thunk_FUN_100d0aac((LPVOID)param_1[7]);
  param_1[7] = 0;
  thunk_FUN_100d0aac((LPVOID)param_1[6]);
  piVar10 = (int *)param_1[0x3dad];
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
  param_1[0x3dad] = 0;
  return;
}

