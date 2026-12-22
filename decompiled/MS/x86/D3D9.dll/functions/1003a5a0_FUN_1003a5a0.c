/*
 * FUN_1003a5a0 at 1003a5a0
 * undefined4 __thiscall FUN_1003a5a0(void * this, int * param_1)
 * Address ranges: 1003a5a0-1003c102
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1003a5a0(void *this,int *param_1)

{
  int *piVar1;
  LPVOID lpParameter;
  char cVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  HMODULE pHVar7;
  BOOL BVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  HANDLE pvVar12;
  undefined4 uVar13;
  int iVar14;
  LPCRITICAL_SECTION lpCriticalSection;
  SIZE_T SVar15;
  int *piVar16;
  undefined1 *puVar17;
  WNDPROC pWVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  void *pvVar22;
  uint unaff_EDI;
  void *pvVar23;
  uint uVar24;
  undefined8 uVar25;
  LPCSTR lpszClass;
  tagWNDCLASSEXA *lpwcx;
  char cStack_bd;
  void *pvStack_b8;
  int *piStack_b4;
  int *piStack_a8;
  int *piStack_a4;
  void *pvStack_a0;
  uint uStack_9c;
  int *piStack_98;
  undefined4 *puStack_94;
  uint uStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined1 auStack_64 [8];
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  tagWNDCLASSEXA local_50;
  undefined4 uStack_20;
  
  lpwcx = &local_50;
  lpszClass = PTR_s_DGD3D12ROOT_100df578;
  pHVar7 = GetModuleHandleW((LPCWSTR)0x0);
  BVar8 = GetClassInfoExA(pHVar7,lpszClass,lpwcx);
  pWVar18 = local_50.lpfnWndProc;
  if (BVar8 == 0) {
    pWVar18 = (WNDPROC)0x0;
  }
  if (pWVar18 == (WNDPROC)0x0) {
    pWVar18 = (WNDPROC)(*(code *)PTR_FUN_100df57c)();
    uVar9 = 0;
    if (pWVar18 == (WNDPROC)0x0) goto LAB_1003a8ca;
  }
  LOCK();
  *(int *)(pWVar18 + 8) = *(int *)(pWVar18 + 8) + 1;
  UNLOCK();
  *(WNDPROC *)((int)this + 0xf6b4) = pWVar18;
  uVar9 = FUN_1004f0e0(this,param_1);
  if ((char)uVar9 != '\0') {
    iVar20 = *(int *)((int)this + 0xf6b4) + 0x6c0 + *(int *)((int)this + 0x10) * 0x1700;
    *(int *)((int)this + 0xf6b8) = iVar20;
    *(int *)((int)this + 0xf6bc) =
         *(int *)((int)this + 0xf6b4) + *(int *)((int)this + 0x10) * 0x18 + 0x520;
    FUN_100cfca0(iVar20 + 0x11c0);
    iVar20 = *(int *)((int)this + 0x10);
    iVar14 = *(int *)((int)this + 0xf6b4);
    *(int *)((int)this + 0xf6f0) = iVar20;
    *(int *)((int)this + 0xf71c) = iVar20;
    *(undefined1 *)((int)this + 0xf720) = *(undefined1 *)((int)this + 0xc);
    *(int *)((int)this + 0xf6ec) = iVar14;
    *(int *)((int)this + 0xf718) = iVar14;
    iVar10 = *(int *)(*(int *)((int)this + 0xf6c4) + 0xd0);
    *(int *)((int)this + 0xf6c0) = iVar10;
    uVar9 = 0;
    if (iVar10 != 0) {
      iVar10 = iVar14 + 0x520;
      if (iVar14 == 0) {
        iVar10 = 0;
      }
      puVar11 = (undefined4 *)FUN_100d0a95(0x30);
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = &PTR_FUN_100da1e0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        puVar11[3] = 0;
        puVar11[4] = 0;
        puVar11[5] = 0;
        puVar11[6] = 0;
        puVar11[7] = 4;
        puVar11[8] = 0;
        puVar11[9] = 0x200;
        puVar11[10] = 0;
        puVar11[0xb] = 0;
        pvVar12 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
        puVar11[0xb] = pvVar12;
        if (pvVar12 != (HANDLE)0x0) {
          puVar11[2] = iVar20;
          puVar11[1] = iVar10;
          puVar11[7] = 0;
          puVar11[8] = 1;
          uVar13 = (**(code **)(**(int **)(iVar10 + iVar20 * 0x18) + 0x3c))();
          puVar11[10] = uVar13;
          uVar13 = FUN_100c2aac((int)puVar11);
          if ((char)uVar13 != '\0') {
            *(undefined4 **)((int)this + 0xf6c8) = puVar11;
            iVar20 = *(int *)((int)this + 0xf6b4) + 0x520;
            iVar14 = *(int *)((int)this + 0x10);
            if (*(int *)((int)this + 0xf6b4) == 0) {
              iVar20 = 0;
            }
            puVar11 = (undefined4 *)FUN_100d0a95(0x30);
            if (puVar11 == (undefined4 *)0x0) {
LAB_1003aa9a:
              *(undefined4 *)((int)this + 0xf6cc) = 0;
            }
            else {
              *puVar11 = &PTR_FUN_100da1e0;
              puVar11[1] = 0;
              puVar11[2] = 0;
              puVar11[3] = 0;
              puVar11[4] = 0;
              puVar11[5] = 0;
              puVar11[6] = 0;
              puVar11[7] = 4;
              puVar11[8] = 0;
              puVar11[9] = 0x200;
              puVar11[10] = 0;
              puVar11[0xb] = 0;
              pvVar12 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
              puVar11[0xb] = pvVar12;
              if (pvVar12 == (HANDLE)0x0) {
LAB_1003a9c6:
                *puVar11 = &PTR_FUN_100da1e0;
                if (puVar11[4] != 0) {
                  iVar20 = puVar11[6];
                  iVar14 = puVar11[3] + iVar20 * 0x20;
                  if (*(int **)(iVar14 + 0x14) != (int *)0x0) {
                    uVar25 = (**(code **)(**(int **)(iVar14 + 0x14) + 0x20))();
                    uVar9 = (uint)((ulonglong)uVar25 >> 0x20);
                    if ((uVar9 <= *(uint *)(iVar14 + 0x1c)) &&
                       ((uVar9 < *(uint *)(iVar14 + 0x1c) ||
                        ((uint)uVar25 < *(uint *)(iVar14 + 0x18))))) {
                      (**(code **)(**(int **)(puVar11[3] + 0x14 + iVar20 * 0x20) + 0x24))();
                      WaitForSingleObject((HANDLE)puVar11[0xb],0xffffffff);
                    }
                  }
                  if (puVar11[4] != 0) {
                    uVar9 = 0;
                    do {
                      (**(code **)(**(int **)(uVar9 * 0x20 + 0xc + puVar11[3]) + 8))();
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < (uint)puVar11[4]);
                  }
                  thunk_FUN_100d0aac((LPVOID)puVar11[3]);
                  puVar11[3] = 0;
                  puVar11[4] = 0;
                  puVar11[5] = 0;
                  CloseHandle((HANDLE)puVar11[0xb]);
                  puVar11[0xb] = 0;
                }
                thunk_FUN_100d0aac((LPVOID)puVar11[3]);
                FUN_100d0aac(puVar11);
                goto LAB_1003aa9a;
              }
              puVar11[2] = iVar14;
              puVar11[1] = iVar20;
              puVar11[7] = 1;
              puVar11[8] = 1;
              uVar13 = (**(code **)(**(int **)(iVar20 + iVar14 * 0x18) + 0x3c))();
              puVar11[10] = uVar13;
              uVar13 = FUN_100c2aac((int)puVar11);
              if ((char)uVar13 == '\0') {
                CloseHandle((HANDLE)puVar11[0xb]);
                puVar11[0xb] = 0;
                goto LAB_1003a9c6;
              }
              *(undefined4 **)((int)this + 0xf6cc) = puVar11;
              puStack_94 = (undefined4 *)((int)this + 0xf6cc);
              iVar14 = *(int *)((int)this + 0x74) << 0xc;
              *(int *)((int)this + 0xf6d8) = iVar14;
              iVar20 = *(int *)((int)this + 0xf6b4);
              piStack_a4 = (int *)(*(int *)((int)this + 0xf6b8) + 0x13b0);
              uVar13 = *(undefined4 *)((int)this + 0x10);
              puVar11 = (undefined4 *)FUN_100d0a95(0x78);
              if (puVar11 == (undefined4 *)0x0) {
                puStack_94 = (undefined4 *)((int)this + 0xf6cc);
                puVar11 = (undefined4 *)((int)this + 0xf6d4);
              }
              else {
                puVar11[4] = 0;
                puVar11[6] = 0;
                puVar11[7] = 0;
                puVar11[8] = 0;
                puVar11[3] = uVar13;
                puVar11[10] = iVar14;
                puVar11[0x10] = piStack_a4;
                puVar11[2] = -(uint)(iVar20 != 0) & iVar20 + 0x520U;
                puVar11[9] = 0;
                puVar11[0xb] = 0;
                puVar11[0xc] = 0;
                *(undefined1 *)(puVar11 + 0xd) = 0;
                puVar11[0x11] = -(uint)(iVar20 != 0) & iVar20 + 0x508U;
                puVar11[0x12] = 0;
                puVar11[0x13] = 0;
                puVar11[0x14] = 0;
                puVar11[0x15] = 0;
                puVar11[0x16] = 0xffffffff;
                puVar11[0x18] = 0;
                puVar11[0x19] = 0;
                puVar11[0x1a] = 0;
                puVar11[0x1b] = 0;
                *(undefined8 *)(puVar11 + 0x1c) = 0;
                *puVar11 = &PTR_FUN_100da134;
                puVar11[0xe] = &PTR_LAB_100da170;
                iVar20 = *(int *)((int)this + 0xf6b4);
                iVar14 = *(int *)((int)this + 0xf6b8);
                *(undefined4 **)((int)this + 0xf6d4) = puVar11;
                uVar13 = *(undefined4 *)((int)this + 0x10);
                puVar11 = (undefined4 *)FUN_100d0a95(0x78);
                if (puVar11 == (undefined4 *)0x0) {
                  puStack_94 = (undefined4 *)((int)this + 0xf6cc);
                  puVar11 = (undefined4 *)((int)this + 0xf6d4);
                  puVar19 = (undefined4 *)((int)this + 0xf6d0);
                }
                else {
                  puVar11[4] = 0;
                  puVar11[6] = 0;
                  puVar11[7] = 0;
                  puVar11[8] = 0;
                  puVar11[3] = uVar13;
                  puVar11[0x10] = iVar14 + 0x1410;
                  puVar11[2] = -(uint)(iVar20 != 0) & iVar20 + 0x520U;
                  puVar11[9] = 0;
                  puVar11[10] = 0x4000;
                  puVar11[0xb] = 0;
                  puVar11[0xc] = 0;
                  *(undefined1 *)(puVar11 + 0xd) = 0;
                  puVar11[0x11] = -(uint)(iVar20 != 0) & iVar20 + 0x508U;
                  puStack_88 = (undefined4 *)((int)this + 0xf6d0);
                  puVar11[0x12] = 0;
                  puVar11[0x13] = 0;
                  puVar11[0x14] = 0;
                  puVar11[0x15] = 0;
                  puVar11[0x16] = 0xffffffff;
                  puVar11[0x18] = 0;
                  puVar11[0x19] = 0;
                  puVar11[0x1a] = 0;
                  puVar11[0x1b] = 0;
                  *(undefined8 *)(puVar11 + 0x1c) = 0;
                  *puVar11 = &PTR_FUN_100da134;
                  puVar11[0xe] = &PTR_LAB_100da170;
                  *puStack_88 = puVar11;
                  uVar13 = *(undefined4 *)((int)this + 0x10);
                  iVar20 = *(int *)((int)this + 0xf6b4);
                  puVar11 = (undefined4 *)FUN_100d0a95(0x78);
                  if (puVar11 == (undefined4 *)0x0) {
                    puStack_88 = (undefined4 *)((int)this + 0xf6d0);
                    puStack_94 = (undefined4 *)((int)this + 0xf6cc);
                  }
                  else {
                    puVar11[4] = 0;
                    puVar11[6] = 0;
                    puVar11[7] = 0;
                    puVar11[8] = 0;
                    puVar11[9] = 0;
                    puVar11[2] = -(uint)(iVar20 != 0) & iVar20 + 0x520U;
                    puVar11[3] = uVar13;
                    puVar11[10] = 0xc20;
                    puVar11[0xb] = 0;
                    puVar11[0xc] = 0;
                    *(undefined1 *)(puVar11 + 0xd) = 0;
                    puVar11[0x10] = 0;
                    puVar11[0x11] = 0;
                    puVar11[0x12] = 0;
                    puVar11[0x13] = 0;
                    puVar11[0x14] = 0;
                    puVar11[0x15] = 0;
                    puVar11[0x16] = 0xffffffff;
                    puVar11[0x18] = 0;
                    puVar11[0x19] = 0;
                    puVar11[0x1a] = 0;
                    puVar11[0x1b] = 0;
                    *(undefined8 *)(puVar11 + 0x1c) = 0;
                    *puVar11 = &PTR_FUN_100da134;
                    puVar11[0xe] = &PTR_LAB_100da170;
                    iVar20 = *(int *)((int)this + 0xf6b8);
                    *(undefined4 **)((int)this + 0xf6dc) = puVar11;
                    iVar14 = *(int *)((int)this + 0xf6b4);
                    uVar13 = *(undefined4 *)((int)this + 0x10);
                    puVar11 = (undefined4 *)FUN_100d0a95(0x78);
                    if (puVar11 == (undefined4 *)0x0) {
                      puStack_88 = (undefined4 *)((int)this + 0xf6d0);
                      puStack_94 = (undefined4 *)((int)this + 0xf6cc);
                    }
                    else {
                      puVar11[0x10] = iVar20 + 0x1350;
                      puVar11[4] = 0;
                      puVar11[6] = 0;
                      puVar11[7] = 0;
                      puVar11[8] = 0;
                      puVar11[9] = 0;
                      puVar11[10] = 0x8000;
                      puVar11[0xb] = 0;
                      puVar11[3] = uVar13;
                      puVar11[2] = -(uint)(iVar14 != 0) & iVar14 + 0x520U;
                      puVar11[0xc] = 0;
                      *(undefined1 *)(puVar11 + 0xd) = 0;
                      puVar11[0x11] = 0;
                      puVar11[0x12] = 0;
                      puVar11[0x13] = 0;
                      puVar11[0x14] = 0;
                      puVar11[0x15] = 0;
                      puVar11[0x16] = 0xffffffff;
                      puVar11[0x18] = 0;
                      puVar11[0x19] = 0;
                      puVar11[0x1a] = 0;
                      puVar11[0x1b] = 0;
                      *(undefined8 *)(puVar11 + 0x1c) = 0;
                      *puVar11 = &PTR_FUN_100da134;
                      puVar11[0xe] = &PTR_LAB_100da170;
                      *(undefined4 **)((int)this + 0xf6e4) = puVar11;
                      iStack_74 = 0;
                      uStack_70 = 0;
                      local_50.cbSize = 1;
                      local_50.lpfnWndProc = (WNDPROC)0x10000;
                      local_50.cbClsExtra = 0;
                      local_50.cbWndExtra = 0x960;
                      iVar20 = *(int *)((int)this + 0xf6b4) + *(int *)((int)this + 0x10) * 0x18;
                      local_50.hInstance = (HINSTANCE)0x0;
                      cVar2 = *(char *)(iVar20 + 0x530);
                      local_50.hIcon = (HICON)0x1;
                      local_50.hCursor = (HCURSOR)0x10001;
                      uStack_80 = 1;
                      if (cVar2 != '\0') {
                        uStack_80 = 4;
                      }
                      local_50.hbrBackground = (HBRUSH)0x0;
                      local_50.lpszMenuName = (LPCSTR)0x1;
                      uStack_7c = 0;
                      if (cVar2 != '\0') {
                        uStack_7c = 2;
                      }
                      local_50.lpszClassName = (LPCSTR)0x0;
                      local_50.hIconSm = (HICON)0x1;
                      uStack_78 = (uint)(cVar2 != '\0');
                      uStack_20 = 0;
                      piVar16 = *(int **)(iVar20 + 0x520);
                      piStack_a8 = (int *)0x0;
                      (**(code **)(*piVar16 + 0x6c))(piVar16);
                      *(int **)((int)this + 0xf6e0) = piStack_a8;
                      if (piStack_a8 != (int *)0x0) {
                        pvVar22 = *(void **)(*(int *)((int)this + 0xf6b8) + 0x134c);
                        uStack_9c = *(int *)((int)this + 0xf6b8) + 0x1470;
                        pvStack_a0 = pvVar22;
                        iVar20 = (**(code **)(*piStack_a8 + 0x38))();
                        if (-1 < iVar20) {
                          if (iStack_5c == 4) {
                            cStack_bd = '\0';
                            puStack_8c = (undefined4 *)0x0;
                            puStack_88 = (undefined4 *)0x0;
                            iVar20 = (**(code **)(*piStack_b4 + 0x20))();
                            pvVar23 = this;
                            if (-1 < iVar20) {
                              piStack_a4 = *(int **)((int)pvVar22 + 0x8e4);
                              lpCriticalSection = (LPCRITICAL_SECTION)(piStack_a4 + 7);
                              cStack_bd = '\x01';
                              EnterCriticalSection(lpCriticalSection);
                              uVar9 = (int)piStack_b4 >> 0x1f;
                              piStack_98 = piStack_b4;
                              uStack_9c = FUN_100c2943(piStack_a4,(uint)piStack_b4,uVar9);
                              iVar20 = uStack_9c * 0x10;
                              if (((uStack_9c == piStack_a4[2]) ||
                                  (pvVar23 = pvStack_b8,
                                  *(int **)(iVar20 + *piStack_a4) != piStack_98)) ||
                                 (*(uint *)(iVar20 + 4 + *piStack_a4) != uVar9)) {
                                if (piStack_a4[2] == piStack_a4[1]) {
                                  lVar3 = (ulonglong)(uint)(piStack_a4[1] * 2) * 0x10;
                                  SVar15 = (SIZE_T)lVar3;
                                  if ((int)((ulonglong)lVar3 >> 0x20) != 0) {
                                    SVar15 = 0xffffffff;
                                  }
                                  uStack_90 = FUN_100d0ac9(SVar15);
                                  if (uStack_90 != 0) {
                                    if (piStack_a4[1] != 0) {
                                      uVar24 = 0;
                                      do {
                                        uVar21 = uVar24 + 1;
                                        puVar11 = (undefined4 *)(*piStack_a4 + uVar24 * 0x10);
                                        uVar13 = puVar11[1];
                                        uVar4 = puVar11[2];
                                        uVar5 = puVar11[3];
                                        puVar19 = (undefined4 *)(uStack_90 + uVar24 * 0x10);
                                        *puVar19 = *puVar11;
                                        puVar19[1] = uVar13;
                                        puVar19[2] = uVar4;
                                        puVar19[3] = uVar5;
                                        uVar24 = uVar21;
                                        pvVar23 = pvStack_b8;
                                      } while (uVar21 < (uint)piStack_a4[1]);
                                    }
                                    thunk_FUN_100d0aac((LPVOID)*piStack_a4);
                                    piStack_a4[1] = piStack_a4[1] << 1;
                                    *piStack_a4 = uStack_90;
                                  }
                                }
                                uStack_90 = piStack_a4[2];
                                for (uVar24 = uStack_90; uStack_9c < uVar24; uVar24 = uVar24 - 1) {
                                  puVar19 = (undefined4 *)(*piStack_a4 + -0x10 + uVar24 * 0x10);
                                  uVar13 = puVar19[1];
                                  uVar4 = puVar19[2];
                                  uVar5 = puVar19[3];
                                  puVar11 = (undefined4 *)(*piStack_a4 + uVar24 * 0x10);
                                  *puVar11 = *puVar19;
                                  puVar11[1] = uVar13;
                                  puVar11[2] = uVar4;
                                  puVar11[3] = uVar5;
                                  pvVar23 = pvStack_b8;
                                }
                                iVar14 = *piStack_a4;
                                *(int **)(iVar20 + iVar14) = piStack_98;
                                *(uint *)(iVar20 + 4 + iVar14) = uVar9;
                                *(int **)(iVar20 + 8 + *piStack_a4) = piStack_b4;
                                puVar11 = (undefined4 *)FUN_100d0a95(0x14);
                                if (puVar11 == (undefined4 *)0x0) {
                                  puVar11 = (undefined4 *)0x0;
                                }
                                else {
                                  *puVar11 = 0;
                                  puVar11[1] = 0;
                                  puVar11[2] = 0;
                                  puVar11[3] = 0;
                                  puVar11[4] = 0;
                                }
                                *(undefined4 **)(iVar20 + 0xc + *piStack_a4) = puVar11;
                                piStack_a4[2] = piStack_a4[2] + 1;
                                pvVar22 = this;
                              }
                              iVar20 = *(int *)(iVar20 + 0xc + *piStack_a4);
                              if (iVar20 != 0) {
                                cStack_bd = FUN_100c1a3f(iVar20,0);
                              }
                              LeaveCriticalSection(lpCriticalSection);
                              if (cStack_bd != '\0') {
                                puVar11 = &DAT_100de2c0;
                                puVar19 = (undefined4 *)0x0;
                                for (iVar20 = 600; pvVar22 = this, pvVar23 = pvStack_b8, iVar20 != 0
                                    ; iVar20 = iVar20 + -1) {
                                  *puVar19 = *puVar11;
                                  puVar11 = puVar11 + 1;
                                  puVar19 = puVar19 + 1;
                                }
                              }
                              puStack_8c = (undefined4 *)0x0;
                              puStack_88 = (undefined4 *)0x960;
                              (**(code **)(*piStack_b4 + 0x24))();
                              if (((*(int *)((int)pvVar22 + 0x8e0) != 0) &&
                                  (iVar20 = FUN_100c1f17(*(void **)((int)pvVar22 + 0x8e4),
                                                         (uint)piStack_b4,0,1,
                                                         *(int *)((int)pvVar22 + 0x8e0),(int)pvVar22
                                                         ,0,*(int *)((int)pvVar22 + 0x938),
                                                         *(int *)((int)pvVar22 + 0x93c)),
                                  *(int *)(*(int *)((int)pvVar22 + 0x8e0) + 0x20) != 3)) &&
                                 (iVar20 != 0)) {
                                FUN_100bb399(pvVar22,piStack_b4,0,iVar20,0);
                              }
                            }
                            if (cStack_bd == '\0') {
                              puStack_8c = (undefined4 *)0x0;
                              puStack_88 = (undefined4 *)0x0;
                              iStack_84 = 0;
                              uStack_80 = 0;
                              uStack_7c = 0;
                              uStack_78 = 0;
                              iStack_74 = 0;
                              uStack_70 = 0;
                              uStack_6c = 0;
                              iVar20 = iStack_74;
                              if ((*(int *)((int)pvVar22 + 0x8e0) != 0) &&
                                 (bVar6 = FUN_100c137e(piStack_a8,0x960,(int *)&puStack_8c),
                                 iVar20 = iStack_74, bVar6)) {
                                puVar11 = &DAT_100de2c0;
                                puVar19 = puStack_8c;
                                for (iVar20 = 600; iVar20 != 0; iVar20 = iVar20 + -1) {
                                  *puVar19 = *puVar11;
                                  puVar11 = puVar11 + 1;
                                  puVar19 = puVar19 + 1;
                                }
                                iVar20 = 0x960;
                                pvVar22 = this;
                              }
                              if (puStack_88 == (undefined4 *)0x0) goto LAB_1003b5c8;
                              FUN_100c156a(piStack_a8,iVar20,iStack_84,uStack_80,uStack_7c,uStack_78
                                           ,*(int **)(*(int *)((int)pvVar22 + 0x8e0) + 0xc),
                                           *(uint *)((int)pvVar22 + 0x938),
                                           *(undefined4 *)((int)pvVar22 + 0x93c));
                              if ((((*(int *)((int)pvVar22 + 0x8e0) != 0) &&
                                   (iVar20 = FUN_100c1f17(*(void **)((int)pvVar22 + 0x8e4),
                                                          (uint)piStack_b4,0,1,
                                                          *(int *)((int)pvVar22 + 0x8e0),
                                                          (int)pvVar22,0x400,
                                                          *(int *)((int)pvVar22 + 0x938),
                                                          *(int *)((int)pvVar22 + 0x93c)),
                                   *(int *)(*(int *)((int)pvVar22 + 0x8e0) + 0x20) != 3)) &&
                                  (iVar20 != 0x400)) && (iVar20 != 0)) {
                                FUN_100bb399(pvVar22,piStack_b4,0,iVar20,0x400);
                              }
                              if (*(int *)((int)pvVar22 + 0x8ec) != 0) {
                                iVar20 = *(int *)((int)pvVar22 + 0x628);
                                *(int *)((int)pvVar22 + 0x628) = iVar20 + 1;
                                if (((iVar20 == 0) && (*(int *)((int)pvVar22 + 0x8e0) != 0)) &&
                                   (uVar9 = 0, *(int *)((int)pvVar22 + 0x958) != 0)) {
                                  do {
                                    (**(code **)**(undefined4 **)
                                                  (*(int *)((int)pvVar22 + 0x954) + uVar9 * 4))();
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < *(uint *)((int)pvVar22 + 0x958));
                                }
                                (**(code **)(**(int **)((int)pvVar22 + 0x638) + 0x68))();
                                *(undefined4 *)((int)pvVar22 + 0x8ec) = 0;
                              }
                              iVar20 = *(int *)((int)pvVar22 + 0x628);
                              *(int *)((int)pvVar22 + 0x628) = iVar20 + 1;
                              if (((iVar20 == 0) && (*(int *)((int)pvVar22 + 0x8e0) != 0)) &&
                                 (uVar9 = 0, *(int *)((int)pvVar22 + 0x958) != 0)) {
                                do {
                                  (**(code **)**(undefined4 **)
                                                (*(int *)((int)pvVar22 + 0x954) + uVar9 * 4))();
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < *(uint *)((int)pvVar22 + 0x958));
                              }
LAB_1003b546:
                              (**(code **)(**(int **)((int)pvVar22 + 0x638) + 0x3c))
                                        (*(int **)((int)pvVar22 + 0x638),piStack_b4,0,0,puStack_88);
                              cVar2 = *(char *)((int)pvVar22 + 0x620);
                              iVar20 = 1;
                              *(undefined1 *)((int)pvVar22 + 0x620) = 0;
                              if (cVar2 != '\0') {
                                iVar20 = 8;
                              }
                              iVar20 = *(int *)((int)pvVar22 + 0x624) + iVar20;
                              *(int *)((int)pvVar22 + 0x624) = iVar20;
                              if (((*(int *)((int)pvVar22 + 0x630) <= iVar20) &&
                                  (*(int *)((int)pvVar22 + 0x8e0) != 0)) &&
                                 (*(int *)((int)pvVar22 + 0x634) == 0)) {
                                FUN_100bb91a((void *)((int)pvVar22 + 4),'\0');
                              }
                              bVar6 = true;
                              goto LAB_1003b5ca;
                            }
                          }
                          else {
                            puStack_8c = (undefined4 *)0x0;
                            puStack_88 = (undefined4 *)0x0;
                            iStack_84 = 0;
                            uStack_80 = 0;
                            uStack_7c = 0;
                            uStack_78 = 0;
                            iStack_74 = 0;
                            uStack_70 = 0;
                            uStack_6c = 0;
                            iVar20 = iStack_74;
                            if ((*(int *)((int)pvVar22 + 0x8e0) != 0) &&
                               (bVar6 = FUN_100c137e(piStack_a8,0x960,(int *)&puStack_8c),
                               iVar20 = iStack_74, bVar6)) {
                              puVar11 = &DAT_100de2c0;
                              puVar19 = puStack_8c;
                              for (iVar20 = 600; iVar20 != 0; iVar20 = iVar20 + -1) {
                                *puVar19 = *puVar11;
                                puVar11 = puVar11 + 1;
                                puVar19 = puVar19 + 1;
                              }
                              iVar20 = 0x960;
                              pvVar22 = this;
                            }
                            if (puStack_88 != (undefined4 *)0x0) {
                              FUN_100c156a(piStack_a8,iVar20,iStack_84,uStack_80,uStack_7c,uStack_78
                                           ,*(int **)(*(int *)((int)pvVar22 + 0x8e0) + 0xc),
                                           *(uint *)((int)pvVar22 + 0x938),
                                           *(undefined4 *)((int)pvVar22 + 0x93c));
                              if ((((*(int *)((int)pvVar22 + 0x8e0) != 0) &&
                                   (iVar20 = FUN_100c1f17(*(void **)((int)pvVar22 + 0x8e4),
                                                          (uint)piStack_b4,0,1,
                                                          *(int *)((int)pvVar22 + 0x8e0),
                                                          (int)pvVar22,0x400,
                                                          *(int *)((int)pvVar22 + 0x938),
                                                          *(int *)((int)pvVar22 + 0x93c)),
                                   *(int *)(*(int *)((int)pvVar22 + 0x8e0) + 0x20) != 3)) &&
                                  (iVar20 != 0x400)) && (iVar20 != 0)) {
                                FUN_100bb399(pvVar22,piStack_b4,0,iVar20,0x400);
                              }
                              if (*(int *)((int)pvVar22 + 0x8ec) != 0) {
                                iVar20 = *(int *)((int)pvVar22 + 0x628);
                                *(int *)((int)pvVar22 + 0x628) = iVar20 + 1;
                                if (((iVar20 == 0) && (*(int *)((int)pvVar22 + 0x8e0) != 0)) &&
                                   (uVar9 = 0, *(int *)((int)pvVar22 + 0x958) != 0)) {
                                  do {
                                    (**(code **)**(undefined4 **)
                                                  (*(int *)((int)pvVar22 + 0x954) + uVar9 * 4))();
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < *(uint *)((int)pvVar22 + 0x958));
                                }
                                (**(code **)(**(int **)((int)pvVar22 + 0x638) + 0x68))();
                                *(undefined4 *)((int)pvVar22 + 0x8ec) = 0;
                              }
                              iVar20 = *(int *)((int)pvVar22 + 0x628);
                              *(int *)((int)pvVar22 + 0x628) = iVar20 + 1;
                              if (((iVar20 == 0) && (*(int *)((int)pvVar22 + 0x8e0) != 0)) &&
                                 (uVar9 = 0, *(int *)((int)pvVar22 + 0x958) != 0)) {
                                do {
                                  (**(code **)**(undefined4 **)
                                                (*(int *)((int)pvVar22 + 0x954) + uVar9 * 4))();
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < *(uint *)((int)pvVar22 + 0x958));
                              }
                              goto LAB_1003b546;
                            }
LAB_1003b5c8:
                            bVar6 = false;
LAB_1003b5ca:
                            this = pvStack_b8;
                            pvVar23 = pvStack_b8;
                            if (!bVar6) goto LAB_1003b88b;
                          }
                          this = pvVar23;
                          uVar9 = *(uint *)((int)this + 0xf6e0);
                          pvVar22 = *(void **)(*(int *)((int)this + 0xf6b8) + 0x134c);
                          if (((*(int *)((int)pvVar22 + 0x8e0) != 0) && (uVar9 != 0)) &&
                             ((iVar20 = FUN_100c1f17(*(void **)((int)pvVar22 + 0x8e4),uVar9,0,1,
                                                     *(int *)((int)pvVar22 + 0x8e0),(int)pvVar22,0,
                                                     *(int *)((int)pvVar22 + 0x938),
                                                     *(int *)((int)pvVar22 + 0x93c)),
                              *(int *)(*(int *)((int)pvVar22 + 0x8e0) + 0x20) != 3 && (iVar20 != 0))
                             )) {
                            FUN_100bb399(pvVar22,uVar9,0,iVar20,0);
                          }
                          uVar9 = *(uint *)((int)this + 0xf6e0);
                          pvVar22 = *(void **)(*(int *)((int)this + 0xf6b8) + 0x1344);
                          if (((*(int *)((int)pvVar22 + 0x8e0) != 0) && (uVar9 != 0)) &&
                             ((iVar20 = FUN_100c1f17(*(void **)((int)pvVar22 + 0x8e4),uVar9,0,1,
                                                     *(int *)((int)pvVar22 + 0x8e0),(int)pvVar22,
                                                     0xc0,*(int *)((int)pvVar22 + 0x938),
                                                     *(int *)((int)pvVar22 + 0x93c)),
                              *(int *)(*(int *)((int)pvVar22 + 0x8e0) + 0x20) != 3 &&
                              ((iVar20 != 0xc0 && (iVar20 != 0)))))) {
                            FUN_100bb399(pvVar22,uVar9,0,iVar20,0xc0);
                          }
                          uVar13 = FUN_100454d7((int)this);
                          if ((char)uVar13 != '\0') {
                            piStack_a8 = *(int **)((int)this + 0x10);
                            iVar20 = *(int *)((int)this + 0xf6b4);
                            *(int *)((int)this + 0xf76c) = (int)piStack_a8 * 0x1700 + iVar20 + 0x6c0
                            ;
                            piVar16 = (int *)FUN_100d0a95(0x24);
                            if (piVar16 == (int *)0x0) {
LAB_1003b87a:
                              *(undefined4 *)((int)this + 0xf774) = 0;
                            }
                            else {
                              *piVar16 = 0;
                              piVar16[1] = 0;
                              piVar16[2] = 0;
                              piVar16[3] = 0;
                              piVar16[4] = 0;
                              piVar16[5] = 0;
                              piVar16[6] = 0;
                              piVar16[7] = 0x400;
                              piVar16[8] = 0;
                              pvVar12 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
                              piVar16[8] = (int)pvVar12;
                              if (pvVar12 == (HANDLE)0x0) {
LAB_1003b78a:
                                if (piVar16[3] != 0) {
                                  iVar20 = piVar16[5];
                                  iVar14 = piVar16[2] + iVar20 * 0x20;
                                  if (*(int **)(iVar14 + 0x10) != (int *)0x0) {
                                    uVar25 = (**(code **)(**(int **)(iVar14 + 0x10) + 0x20))();
                                    uVar9 = (uint)((ulonglong)uVar25 >> 0x20);
                                    if ((uVar9 <= *(uint *)(iVar14 + 0x1c)) &&
                                       ((uVar9 < *(uint *)(iVar14 + 0x1c) ||
                                        ((uint)uVar25 < *(uint *)(iVar14 + 0x18))))) {
                                      (**(code **)(**(int **)(piVar16[2] + 0x10 + iVar20 * 0x20) +
                                                  0x24))();
                                      WaitForSingleObject((HANDLE)piVar16[8],0xffffffff);
                                    }
                                  }
                                  uVar9 = 0;
                                  if (piVar16[3] != 0) {
                                    do {
                                      (**(code **)(**(int **)(uVar9 * 0x20 + 4 + piVar16[2]) + 8))()
                                      ;
                                      (**(code **)(**(int **)(uVar9 * 0x20 + piVar16[2]) + 8))();
                                      uVar9 = uVar9 + 1;
                                      this = pvStack_b8;
                                    } while (uVar9 < (uint)piVar16[3]);
                                  }
LAB_1003b834:
                                  thunk_FUN_100d0aac((LPVOID)piVar16[2]);
                                  piVar16[2] = 0;
                                  piVar16[3] = 0;
                                  piVar16[4] = 0;
                                  CloseHandle((HANDLE)piVar16[8]);
                                  piVar16[8] = 0;
                                }
LAB_1003b864:
                                thunk_FUN_100d0aac((LPVOID)piVar16[2]);
                                FUN_100d0aac(piVar16);
                                goto LAB_1003b87a;
                              }
                              piVar16[6] = 0;
                              iVar14 = iVar20 + 0x520;
                              iVar10 = iVar14;
                              if (iVar20 == 0) {
                                iVar10 = 0;
                              }
                              *piVar16 = iVar10;
                              piVar16[1] = (int)piStack_a8;
                              uVar9 = FUN_100c32d7(piVar16);
                              if ((char)uVar9 == '\0') {
                                CloseHandle((HANDLE)piVar16[8]);
                                piVar16[8] = 0;
                                goto LAB_1003b78a;
                              }
                              if (iVar20 == 0) {
                                iVar14 = 0;
                              }
                              *(int **)((int)this + 0xf774) = piVar16;
                              piVar16 = (int *)FUN_100d0a95(0x24);
                              if (piVar16 == (int *)0x0) {
LAB_1003ba5c:
                                piVar16 = *(int **)((int)this + 0xf774);
                                *(undefined4 *)((int)this + 0xf778) = 0;
                                if (piVar16 == (int *)0x0) goto LAB_1003b87a;
                                if (piVar16[3] != 0) {
                                  iVar20 = piVar16[5];
                                  iVar14 = piVar16[2] + iVar20 * 0x20;
                                  if (*(int **)(iVar14 + 0x10) != (int *)0x0) {
                                    uVar25 = (**(code **)(**(int **)(iVar14 + 0x10) + 0x20))();
                                    uVar9 = (uint)((ulonglong)uVar25 >> 0x20);
                                    if ((uVar9 <= *(uint *)(iVar14 + 0x1c)) &&
                                       ((uVar9 < *(uint *)(iVar14 + 0x1c) ||
                                        ((uint)uVar25 < *(uint *)(iVar14 + 0x18))))) {
                                      (**(code **)(**(int **)(piVar16[2] + 0x10 + iVar20 * 0x20) +
                                                  0x24))();
                                      WaitForSingleObject((HANDLE)piVar16[8],0xffffffff);
                                    }
                                  }
                                  uVar9 = 0;
                                  if (piVar16[3] != 0) {
                                    do {
                                      (**(code **)(**(int **)(uVar9 * 0x20 + 4 + piVar16[2]) + 8))()
                                      ;
                                      (**(code **)(**(int **)(uVar9 * 0x20 + piVar16[2]) + 8))();
                                      uVar9 = uVar9 + 1;
                                      this = pvStack_b8;
                                    } while (uVar9 < (uint)piVar16[3]);
                                  }
                                  goto LAB_1003b834;
                                }
                                goto LAB_1003b864;
                              }
                              *piVar16 = 0;
                              piVar16[1] = 0;
                              piVar16[2] = 0;
                              piVar16[3] = 0;
                              piVar16[4] = 0;
                              piVar16[5] = 0;
                              piVar16[6] = 0;
                              piVar16[7] = 0x400;
                              piVar16[8] = 0;
                              pvVar12 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
                              piVar16[8] = (int)pvVar12;
                              if (pvVar12 == (HANDLE)0x0) {
LAB_1003b970:
                                if (piVar16[3] != 0) {
                                  iVar20 = piVar16[5];
                                  iVar14 = piVar16[2] + iVar20 * 0x20;
                                  if (*(int **)(iVar14 + 0x10) != (int *)0x0) {
                                    uVar25 = (**(code **)(**(int **)(iVar14 + 0x10) + 0x20))();
                                    uVar9 = (uint)((ulonglong)uVar25 >> 0x20);
                                    if ((uVar9 <= *(uint *)(iVar14 + 0x1c)) &&
                                       ((uVar9 < *(uint *)(iVar14 + 0x1c) ||
                                        ((uint)uVar25 < *(uint *)(iVar14 + 0x18))))) {
                                      (**(code **)(**(int **)(piVar16[2] + 0x10 + iVar20 * 0x20) +
                                                  0x24))();
                                      WaitForSingleObject((HANDLE)piVar16[8],0xffffffff);
                                    }
                                  }
                                  uVar9 = 0;
                                  if (piVar16[3] != 0) {
                                    do {
                                      (**(code **)(**(int **)(uVar9 * 0x20 + 4 + piVar16[2]) + 8))()
                                      ;
                                      (**(code **)(**(int **)(uVar9 * 0x20 + piVar16[2]) + 8))();
                                      uVar9 = uVar9 + 1;
                                      this = pvStack_b8;
                                    } while (uVar9 < (uint)piVar16[3]);
                                  }
LAB_1003ba16:
                                  thunk_FUN_100d0aac((LPVOID)piVar16[2]);
                                  piVar16[2] = 0;
                                  piVar16[3] = 0;
                                  piVar16[4] = 0;
                                  CloseHandle((HANDLE)piVar16[8]);
                                  piVar16[8] = 0;
                                }
LAB_1003ba46:
                                thunk_FUN_100d0aac((LPVOID)piVar16[2]);
                                FUN_100d0aac(piVar16);
                                goto LAB_1003ba5c;
                              }
                              *piVar16 = iVar14;
                              piVar16[1] = (int)piStack_a8;
                              piVar16[6] = 1;
                              uVar9 = FUN_100c32d7(piVar16);
                              if ((char)uVar9 == '\0') {
                                CloseHandle((HANDLE)piVar16[8]);
                                piVar16[8] = 0;
                                goto LAB_1003b970;
                              }
                              *(int **)((int)this + 0xf778) = piVar16;
                              pvVar12 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
                              *(HANDLE *)((int)this + 0xf7e4) = pvVar12;
                              lpParameter = (LPVOID)((int)this + 0xf768);
                              if (pvVar12 == (HANDLE)0x0) {
LAB_1003bf79:
                                piVar16 = *(int **)((int)this + 0xf778);
                                if (piVar16 == (int *)0x0) goto LAB_1003ba5c;
                                if (piVar16[3] != 0) {
                                  iVar20 = piVar16[5];
                                  iVar14 = piVar16[2] + iVar20 * 0x20;
                                  if (*(int **)(iVar14 + 0x10) != (int *)0x0) {
                                    uVar25 = (**(code **)(**(int **)(iVar14 + 0x10) + 0x20))();
                                    uVar9 = (uint)((ulonglong)uVar25 >> 0x20);
                                    if ((uVar9 <= *(uint *)(iVar14 + 0x1c)) &&
                                       ((uVar9 < *(uint *)(iVar14 + 0x1c) ||
                                        ((uint)uVar25 < *(uint *)(iVar14 + 0x18))))) {
                                      (**(code **)(**(int **)(piVar16[2] + 0x10 + iVar20 * 0x20) +
                                                  0x24))();
                                      WaitForSingleObject((HANDLE)piVar16[8],0xffffffff);
                                    }
                                  }
                                  uVar9 = 0;
                                  if (piVar16[3] != 0) {
                                    do {
                                      (**(code **)(**(int **)(uVar9 * 0x20 + 4 + piVar16[2]) + 8))()
                                      ;
                                      (**(code **)(**(int **)(uVar9 * 0x20 + piVar16[2]) + 8))();
                                      uVar9 = uVar9 + 1;
                                      this = pvStack_b8;
                                    } while (uVar9 < (uint)piVar16[3]);
                                  }
                                  goto LAB_1003ba16;
                                }
                                goto LAB_1003ba46;
                              }
                              pvVar12 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1004d271,
                                                     lpParameter,0,(LPDWORD)0x0);
                              *(HANDLE *)((int)this + 0xf7e0) = pvVar12;
                              if (pvVar12 == (HANDLE)0x0) {
                                CloseHandle(*(HANDLE *)((int)this + 0xf7e4));
                                goto LAB_1003bf79;
                              }
                              InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0xf7c8));
                              iVar14 = *(int *)(*(int *)((int)this + 0xf76c) + 0x1344);
                              piVar16 = (int *)(iVar14 + 0x954);
                              iVar10 = *(int *)(iVar14 + 0x95c);
                              if (*(int *)(iVar14 + 0x958) == iVar10) {
                                uVar9 = 0x10;
                                if (iVar10 != 0) {
                                  uVar9 = iVar10 * 2;
                                }
                                SVar15 = (SIZE_T)((ulonglong)uVar9 * (ulonglong)unaff_EDI);
                                if ((int)((ulonglong)uVar9 * (ulonglong)unaff_EDI >> 0x20) != 0) {
                                  SVar15 = 0xffffffff;
                                }
                                puVar11 = (undefined4 *)FUN_100d0ac9(SVar15);
                                if (puVar11 != (undefined4 *)0x0) {
                                  FUN_100d1540(puVar11,(undefined4 *)*piVar16,
                                               *(int *)(iVar14 + 0x95c) << 2);
                                  thunk_FUN_100d0aac((LPVOID)*piVar16);
                                  *piVar16 = (int)puVar11;
                                  *(uint *)(iVar14 + 0x95c) = uVar9;
                                  goto LAB_1003bbf4;
                                }
                              }
                              else {
LAB_1003bbf4:
                                *(LPVOID *)(*piVar16 + *(int *)(iVar14 + 0x958) * 4) = lpParameter;
                                *(int *)(iVar14 + 0x958) = *(int *)(iVar14 + 0x958) + 1;
                              }
                              if ((*(byte *)(iVar20 + 0x52c + (int)piStack_a8 * 0x18) & 1) == 0) {
                                *(int *)((int)this + 0xf770) = 0;
                              }
                              else {
                                FUN_100bbe93(*(int *)(*(int *)((int)this + 0xf76c) + 0x1344),
                                             (byte *)&DAT_100d2510,(int *)((int)this + 0xf770));
                              }
                              uVar9 = FUN_100baa7f(*(void **)(*(int *)((int)this + 0xf6b8) + 0x161c)
                                                   ,1);
                              *(uint *)((int)this + 0xf7f0) = uVar9;
                              if (uVar9 != 0xffffffff) {
                                iStack_5c = 0x1c;
                                uStack_58 = 5;
                                uStack_54 = 0;
                                local_50.cbSize = 0;
                                local_50.style = 1;
                                local_50.lpfnWndProc = (WNDPROC)0x0;
                                (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)((int)this +
                                                                                  0xf6b8) + 0x161c)
                                                                + 0x34) + (uVar9 >> 0x10) * 8) +
                                            0x24))();
                                puVar17 = auStack_64;
                                piVar16 = *(int **)(*(int *)((int)this + 0xf6b4) + 0x520 +
                                                   *(int *)((int)this + 0x10) * 0x18);
                                (**(code **)(*piVar16 + 0x50))(piVar16,0);
                                FUN_100bb91a((void *)(*(int *)(*(int *)((int)this + 0xf6b8) + 0x134c
                                                              ) + 4),'\0');
                                FUN_1004f190((int)this);
                                FUN_100d150c((int *)((int)this + 0xf808),0,0x5a8);
                                *(int *)((int)this + 0xf808) = *(int *)((int)this + 0xf6c0);
                                *(undefined4 *)((int)this + 0xf838) = 2;
                                uVar25 = (**(code **)(**(int **)((int)this + 0xf6e0) + 0x2c))
                                                   (*(int **)((int)this + 0xf6e0));
                                *(undefined8 *)((int)this + 0xf880) = uVar25;
                                uVar24 = 0;
                                uVar9 = *(uint *)(*(int *)((int)this + 0xf6c4) + 0xc0);
                                do {
                                  *(uint *)((int)this + uVar24 * 4 + 0xf900) = uVar9;
                                  iVar20 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1618);
                                  piVar16 = *(int **)(*(int *)(iVar20 + 0x34) + (uVar9 >> 0x10) * 8)
                                  ;
                                  (**(code **)(*piVar16 + 0x24))(piVar16,&stack0xffffff14);
                                  puVar17 = puVar17 + *(int *)(iVar20 + 0x18) * (uVar9 & 0xffff);
                                  *(undefined1 **)((int)this + uVar24 * 4 + 0xf960) = puVar17;
                                  uVar24 = uVar24 + 1;
                                } while (uVar24 < 0x10);
                                uVar24 = 0;
                                do {
                                  *(uint *)((int)this + uVar24 * 4 + 0xf9f4) = uVar9;
                                  iVar20 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1618);
                                  piVar16 = *(int **)(*(int *)(iVar20 + 0x34) + (uVar9 >> 0x10) * 8)
                                  ;
                                  (**(code **)(*piVar16 + 0x24))(piVar16,&stack0xffffff14);
                                  puVar17 = puVar17 + *(int *)(iVar20 + 0x18) * (uVar9 & 0xffff);
                                  *(undefined1 **)((int)this + uVar24 * 4 + 0xfa08) = puVar17;
                                  uVar24 = uVar24 + 1;
                                } while (uVar24 < 5);
                                *(undefined4 *)((int)this + 0xf840) = 1;
                                *(undefined4 *)((int)this + 0xf848) = 0;
                                *(undefined4 *)((int)this + 0xf84c) = 0;
                                *(undefined4 *)((int)this + 0xf850) = 0;
                                *(undefined4 *)((int)this + 0xf854) = 0;
                                *(undefined4 *)((int)this + 0xf858) = 0;
                                *(undefined4 *)((int)this + 0xf85c) = 0;
                                *(undefined4 *)((int)this + 0xf860) = 0;
                                *(undefined4 *)((int)this + 0xfc10) =
                                     *(undefined4 *)((int)this + 0xf6d0);
                                *(undefined4 *)((int)this + 0xf714) =
                                     *(undefined4 *)((int)this + 0xf6b8);
                                *(undefined4 *)((int)this + 0xf864) = 0;
                                *(undefined4 *)((int)this + 0xfc18) = 0;
                                *(void **)((int)this + 0xfbd0) = *(void **)((int)this + 0xf6d4);
                                piVar16 = FUN_100c02da(*(void **)((int)this + 0xf6d4),
                                                       (int *)&piStack_a8,2,0,0,0);
                                pvVar22 = pvStack_a0;
                                if (pvStack_a0 != (void *)0x0) {
                                  piVar16 = FUN_100c02da(*(void **)((int)this + 0xf6d0),
                                                         (int *)&piStack_a8,2,0,0,0);
                                  if (pvStack_a0 != (void *)0x0) {
                                    if (*(int *)((int)this + 0x4c) != *(int *)((int)this + 0x48)) {
                                      *(int *)((int)this + 0x58) =
                                           *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x44);
                                    }
                                    *(void **)((int)this + 0x4c) = pvVar22;
                                    *(void **)((int)this + 0x44) = pvVar22;
                                    *(void **)((int)this + 100) = pvStack_a0;
                                    *(undefined4 *)((int)this + 0x50) = 0;
                                    *(undefined4 *)((int)this + 0x5c) = 0;
                                    *(undefined4 *)((int)this + 0x58) = 0;
                                    *(void **)((int)this + 0x48) = pvVar22;
                                    *(undefined4 *)((int)this + 0x54) = 0;
                                    *(undefined4 *)((int)this + 0x68) = 0;
                                    *(undefined4 *)((int)this + 0x6c) = 0;
                                    return CONCAT31((int3)((uint)piVar16 >> 8),1);
                                  }
                                  piVar16 = *(int **)((int)this + 0xf6d4);
                                  if (piVar16[0xb] != 0) {
                                    piVar16[0xb] = 0;
                                  }
                                }
                                return CONCAT31((int3)((uint)piVar16 >> 8),1);
                              }
                              FUN_1004d197((int)lpParameter);
                            }
                            FUN_10045627((int)this);
                          }
                        }
LAB_1003b88b:
                        (**(code **)(**(int **)((int)this + 0xf6e0) + 8))();
                        *(undefined4 *)((int)this + 0xf6e0) = 0;
                      }
                      if (*(void **)((int)this + 0xf6e4) != (void *)0x0) {
                        FUN_1003c110(*(void **)((int)this + 0xf6e4),1);
                      }
                    }
                    *(undefined4 *)((int)this + 0xf6e4) = 0;
                    if (*(void **)((int)this + 0xf6dc) != (void *)0x0) {
                      FUN_1003c110(*(void **)((int)this + 0xf6dc),1);
                    }
                  }
                  puVar11 = (undefined4 *)((int)this + 0xf6d4);
                  pvVar22 = (void *)*puStack_88;
                  *(undefined4 *)((int)this + 0xf6dc) = 0;
                  puVar19 = puStack_88;
                  if (pvVar22 != (void *)0x0) {
                    FUN_1003c110(pvVar22,1);
                    puVar19 = puStack_88;
                  }
                }
                pvVar22 = (void *)*puVar11;
                *puVar19 = 0;
                if (pvVar22 != (void *)0x0) {
                  FUN_1003c110(pvVar22,1);
                }
              }
              puVar19 = (undefined4 *)*puStack_94;
              *puVar11 = 0;
              if (puVar19 != (undefined4 *)0x0) {
                FUN_1003c200(puVar19);
              }
              *puStack_94 = 0;
            }
            if (*(undefined4 **)((int)this + 0xf6c8) != (undefined4 *)0x0) {
              FUN_1003c200(*(undefined4 **)((int)this + 0xf6c8));
            }
            goto LAB_1003a846;
          }
          CloseHandle((HANDLE)puVar11[0xb]);
          puVar11[0xb] = 0;
        }
        *puVar11 = &PTR_FUN_100da1e0;
        if (puVar11[4] != 0) {
          iVar20 = puVar11[6];
          iVar14 = puVar11[3] + iVar20 * 0x20;
          if (*(int **)(iVar14 + 0x14) != (int *)0x0) {
            uVar25 = (**(code **)(**(int **)(iVar14 + 0x14) + 0x20))();
            uVar9 = (uint)((ulonglong)uVar25 >> 0x20);
            if ((uVar9 <= *(uint *)(iVar14 + 0x1c)) &&
               ((uVar9 < *(uint *)(iVar14 + 0x1c) || ((uint)uVar25 < *(uint *)(iVar14 + 0x18))))) {
              (**(code **)(**(int **)(puVar11[3] + 0x14 + iVar20 * 0x20) + 0x24))();
              WaitForSingleObject((HANDLE)puVar11[0xb],0xffffffff);
            }
          }
          if (puVar11[4] != 0) {
            uVar9 = 0;
            do {
              (**(code **)(**(int **)(uVar9 * 0x20 + 0xc + puVar11[3]) + 8))();
              uVar9 = uVar9 + 1;
            } while (uVar9 < (uint)puVar11[4]);
          }
          thunk_FUN_100d0aac((LPVOID)puVar11[3]);
          puVar11[3] = 0;
          puVar11[4] = 0;
          puVar11[5] = 0;
          CloseHandle((HANDLE)puVar11[0xb]);
          puVar11[0xb] = 0;
        }
        thunk_FUN_100d0aac((LPVOID)puVar11[3]);
        FUN_100d0aac(puVar11);
      }
LAB_1003a846:
      *(undefined4 *)((int)this + 0xf6c8) = 0;
      thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0x1c));
      *(undefined4 *)((int)this + 0x1c) = 0;
      uVar9 = thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0x18));
      *(undefined4 *)((int)this + 0x18) = 0;
    }
  }
  piVar16 = *(int **)((int)this + 0xf6b4);
  if (piVar16 != (int *)0x0) {
    piVar1 = piVar16 + 2;
    LOCK();
    iVar20 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar20 == 1) {
      if ((short)piVar16[3] != 0) {
        pHVar7 = GetModuleHandleW((LPCWSTR)0x0);
        UnregisterClassW((LPCWSTR)(uint)*(ushort *)(piVar16 + 3),pHVar7);
        if ((HMODULE)piVar16[4] != (HMODULE)0x0) {
          FreeLibrary((HMODULE)piVar16[4]);
          piVar16[4] = 0;
        }
      }
      uVar9 = (**(code **)(*piVar16 + 0x44))();
    }
  }
LAB_1003a8ca:
  *(undefined4 *)((int)this + 0xf6b4) = 0;
  return uVar9 & 0xffffff00;
}

