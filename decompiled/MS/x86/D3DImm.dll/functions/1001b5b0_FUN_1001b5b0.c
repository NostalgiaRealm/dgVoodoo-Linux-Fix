/*
 * FUN_1001b5b0 at 1001b5b0
 * undefined4 __fastcall FUN_1001b5b0(int * param_1)
 * Address ranges: 1001b5b0-1001c9ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1001b5b0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *this;
  int *this_00;
  void *pvVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  HMODULE pHVar8;
  BOOL BVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  HANDLE pvVar13;
  undefined4 uVar14;
  int *piVar15;
  SIZE_T SVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  int *piVar19;
  WNDPROC pWVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  uint uVar26;
  undefined8 uVar27;
  LPCSTR lpszClass;
  tagWNDCLASSEXA *lpwcx;
  char cStack_a5;
  int *piStack_9c;
  int *piStack_88;
  undefined4 *puStack_7c;
  int iStack_78;
  uint uStack_74;
  tagWNDCLASSEXA local_70;
  int iStack_40;
  int iStack_30;
  undefined1 auStack_24 [32];
  
  lpwcx = &local_70;
  lpszClass = PTR_s_DGD3D12ROOT_10062c88;
  pHVar8 = GetModuleHandleW((LPCWSTR)0x0);
  BVar9 = GetClassInfoExA(pHVar8,lpszClass,lpwcx);
  pWVar20 = local_70.lpfnWndProc;
  if (BVar9 == 0) {
    pWVar20 = (WNDPROC)0x0;
  }
  if (pWVar20 == (WNDPROC)0x0) {
    pWVar20 = (WNDPROC)(*(code *)PTR_FUN_10062c8c)();
    uVar26 = 0;
    if (pWVar20 == (WNDPROC)0x0) goto LAB_1001b906;
  }
  LOCK();
  *(int *)(pWVar20 + 8) = *(int *)(pWVar20 + 8) + 1;
  UNLOCK();
  param_1[0x754] = (int)pWVar20;
  iVar10 = FUN_1005cbb9(0x20000);
  param_1[6] = iVar10;
  uVar26 = 0;
  if (iVar10 != 0) {
    iVar10 = FUN_1005cbb9(0x2000);
    param_1[7] = iVar10;
    if (iVar10 != 0) {
      piVar19 = param_1 + 8;
      for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar19 = 0;
        piVar19 = piVar19 + 1;
      }
      iVar10 = param_1[0x754] + 0x6c0 + param_1[4] * 0x1700;
      param_1[0x755] = iVar10;
      param_1[0x756] = param_1[0x754] + param_1[4] * 0x18 + 0x520;
      FUN_1005c710(iVar10 + 0x11c0);
      iVar10 = param_1[4];
      iVar21 = param_1[0x754];
      param_1[0x763] = iVar10;
      param_1[0x76e] = iVar10;
      *(char *)(param_1 + 0x76f) = (char)param_1[3];
      param_1[0x762] = iVar21;
      param_1[0x76d] = iVar21;
      iVar11 = *(int *)(param_1[0x758] + 0xd8);
      param_1[0x757] = iVar11;
      uVar26 = 0;
      if (iVar11 == 0) goto LAB_1001b8b3;
      iVar11 = iVar21 + 0x520;
      if (iVar21 == 0) {
        iVar11 = 0;
      }
      puVar12 = (undefined4 *)FUN_1005cb85(0x30);
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = &PTR_FUN_10060e8c;
        puVar12[1] = 0;
        puVar12[2] = 0;
        puVar12[3] = 0;
        puVar12[4] = 0;
        puVar12[5] = 0;
        puVar12[6] = 0;
        puVar12[7] = 4;
        puVar12[8] = 0;
        puVar12[9] = 0x200;
        puVar12[10] = 0;
        puVar12[0xb] = 0;
        pvVar13 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
        puVar12[0xb] = pvVar13;
        if (pvVar13 != (HANDLE)0x0) {
          puVar12[2] = iVar10;
          puVar12[1] = iVar11;
          puVar12[7] = 0;
          puVar12[8] = 1;
          uVar14 = (**(code **)(**(int **)(iVar11 + iVar10 * 0x18) + 0x3c))();
          puVar12[10] = uVar14;
          uVar14 = FUN_10054f61((int)puVar12);
          if ((char)uVar14 != '\0') {
            param_1[0x759] = (int)puVar12;
            iVar10 = param_1[0x754] + 0x520;
            iVar21 = param_1[4];
            if (param_1[0x754] == 0) {
              iVar10 = 0;
            }
            puVar12 = (undefined4 *)FUN_1005cb85(0x30);
            if (puVar12 == (undefined4 *)0x0) {
LAB_1001bad6:
              param_1[0x75a] = 0;
            }
            else {
              *puVar12 = &PTR_FUN_10060e8c;
              puVar12[1] = 0;
              puVar12[2] = 0;
              puVar12[3] = 0;
              puVar12[4] = 0;
              puVar12[5] = 0;
              puVar12[6] = 0;
              puVar12[7] = 4;
              puVar12[8] = 0;
              puVar12[9] = 0x200;
              puVar12[10] = 0;
              puVar12[0xb] = 0;
              pvVar13 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
              puVar12[0xb] = pvVar13;
              if (pvVar13 == (HANDLE)0x0) {
LAB_1001ba02:
                *puVar12 = &PTR_FUN_10060e8c;
                if (puVar12[4] != 0) {
                  iVar21 = puVar12[6] * 0x20;
                  iVar10 = puVar12[3] + iVar21;
                  if (*(int **)(iVar10 + 0x14) != (int *)0x0) {
                    uVar27 = (**(code **)(**(int **)(iVar10 + 0x14) + 0x20))();
                    uVar26 = (uint)((ulonglong)uVar27 >> 0x20);
                    if ((uVar26 <= *(uint *)(iVar10 + 0x1c)) &&
                       ((uVar26 < *(uint *)(iVar10 + 0x1c) ||
                        ((uint)uVar27 < *(uint *)(iVar10 + 0x18))))) {
                      piVar19 = *(int **)(puVar12[3] + 0x14 + iVar21);
                      (**(code **)(*piVar19 + 0x24))
                                (piVar19,*(undefined4 *)(puVar12[3] + 0x18 + iVar21));
                      WaitForSingleObject((HANDLE)puVar12[0xb],0xffffffff);
                    }
                  }
                  if (puVar12[4] != 0) {
                    uVar26 = 0;
                    do {
                      (**(code **)(**(int **)(uVar26 * 0x20 + 0xc + puVar12[3]) + 8))();
                      uVar26 = uVar26 + 1;
                    } while (uVar26 < (uint)puVar12[4]);
                  }
                  thunk_FUN_1005cb9c((LPVOID)puVar12[3]);
                  puVar12[3] = 0;
                  puVar12[4] = 0;
                  puVar12[5] = 0;
                  CloseHandle((HANDLE)puVar12[0xb]);
                  puVar12[0xb] = 0;
                }
                thunk_FUN_1005cb9c((LPVOID)puVar12[3]);
                FUN_1005cb9c(puVar12);
                goto LAB_1001bad6;
              }
              puVar12[2] = iVar21;
              puVar12[1] = iVar10;
              puVar12[7] = 1;
              puVar12[8] = 1;
              uVar14 = (**(code **)(**(int **)(iVar10 + iVar21 * 0x18) + 0x3c))();
              puVar12[10] = uVar14;
              uVar14 = FUN_10054f61((int)puVar12);
              if ((char)uVar14 == '\0') {
                CloseHandle((HANDLE)puVar12[0xb]);
                puVar12[0xb] = 0;
                goto LAB_1001ba02;
              }
              iVar10 = param_1[0x1d];
              param_1[0x75d] = iVar10 << 0xc;
              iVar21 = param_1[0x754];
              iVar11 = param_1[0x755];
              param_1[0x75a] = (int)puVar12;
              iVar2 = param_1[4];
              puVar12 = (undefined4 *)FUN_1005cb85(0x78);
              if (puVar12 == (undefined4 *)0x0) {
                piVar19 = param_1 + 0x75a;
                piStack_88 = param_1 + 0x75c;
              }
              else {
                puVar12[4] = 0;
                puVar12[6] = 0;
                puVar12[7] = 0;
                puVar12[8] = 0;
                puVar12[3] = iVar2;
                puVar12[10] = iVar10 << 0xc;
                puVar12[0x10] = iVar11 + 0x13b0;
                puVar12[2] = -(uint)(iVar21 != 0) & iVar21 + 0x520U;
                puVar12[9] = 0;
                puVar12[0xb] = 0;
                puVar12[0xc] = 0;
                *(undefined1 *)(puVar12 + 0xd) = 0;
                piStack_88 = param_1 + 0x75c;
                puVar12[0x11] = -(uint)(iVar21 != 0) & iVar21 + 0x508U;
                puVar12[0x12] = 0;
                puVar12[0x13] = 0;
                puVar12[0x14] = 0;
                puVar12[0x15] = 0;
                puVar12[0x16] = 0xffffffff;
                puVar12[0x18] = 0;
                puVar12[0x19] = 0;
                puVar12[0x1a] = 0;
                puVar12[0x1b] = 0;
                *(undefined8 *)(puVar12 + 0x1c) = 0;
                *puVar12 = &PTR_FUN_10060e94;
                puVar12[0xe] = &PTR_LAB_10060ed0;
                *piStack_88 = (int)puVar12;
                iVar10 = param_1[0x754];
                iVar21 = param_1[0x755];
                iVar11 = param_1[4];
                puVar12 = (undefined4 *)FUN_1005cb85(0x78);
                piVar25 = param_1;
                if (puVar12 == (undefined4 *)0x0) {
                  piStack_88 = param_1 + 0x75c;
                }
                else {
                  puVar12[4] = 0;
                  puVar12[6] = 0;
                  puVar12[7] = 0;
                  puVar12[8] = 0;
                  puVar12[3] = iVar11;
                  puVar12[0x10] = iVar21 + 0x1410;
                  puVar12[2] = -(uint)(iVar10 != 0) & iVar10 + 0x520U;
                  puVar12[9] = 0;
                  puVar12[10] = 0x4000;
                  puVar12[0xb] = 0;
                  puVar12[0xc] = 0;
                  *(undefined1 *)(puVar12 + 0xd) = 0;
                  puVar12[0x11] = -(uint)(iVar10 != 0) & iVar10 + 0x508U;
                  piVar19 = param_1 + 0x75b;
                  puVar12[0x12] = 0;
                  puVar12[0x13] = 0;
                  puVar12[0x14] = 0;
                  puVar12[0x15] = 0;
                  puVar12[0x16] = 0xffffffff;
                  puVar12[0x18] = 0;
                  puVar12[0x19] = 0;
                  puVar12[0x1a] = 0;
                  puVar12[0x1b] = 0;
                  *(undefined8 *)(puVar12 + 0x1c) = 0;
                  *puVar12 = &PTR_FUN_10060e94;
                  puVar12[0xe] = &PTR_LAB_10060ed0;
                  *piVar19 = (int)puVar12;
                  iVar10 = param_1[4];
                  iVar21 = param_1[0x754];
                  puVar12 = (undefined4 *)FUN_1005cb85(0x78);
                  if (puVar12 == (undefined4 *)0x0) {
                    piStack_88 = param_1 + 0x75c;
                  }
                  else {
                    puVar12[4] = 0;
                    puVar12[6] = 0;
                    puVar12[7] = 0;
                    puVar12[8] = 0;
                    puVar12[9] = 0;
                    puVar12[2] = -(uint)(iVar21 != 0) & iVar21 + 0x520U;
                    puVar12[3] = iVar10;
                    puVar12[10] = 0xe90;
                    puVar12[0xb] = 0;
                    puVar12[0xc] = 0;
                    *(undefined1 *)(puVar12 + 0xd) = 0;
                    puVar12[0x10] = 0;
                    puVar12[0x11] = 0;
                    puVar12[0x12] = 0;
                    puVar12[0x13] = 0;
                    puVar12[0x14] = 0;
                    puVar12[0x15] = 0;
                    puVar12[0x16] = 0xffffffff;
                    puVar12[0x18] = 0;
                    puVar12[0x19] = 0;
                    puVar12[0x1a] = 0;
                    puVar12[0x1b] = 0;
                    *(undefined8 *)(puVar12 + 0x1c) = 0;
                    *puVar12 = &PTR_FUN_10060e94;
                    puVar12[0xe] = &PTR_LAB_10060ed0;
                    iVar10 = param_1[0x754];
                    param_1[0x75e] = (int)puVar12;
                    iVar21 = param_1[0x755];
                    iVar11 = param_1[4];
                    puVar12 = (undefined4 *)FUN_1005cb85(0x78);
                    if (puVar12 == (undefined4 *)0x0) {
                      piStack_88 = param_1 + 0x75c;
                    }
                    else {
                      puVar12[4] = 0;
                      puVar12[6] = 0;
                      puVar12[7] = 0;
                      puVar12[8] = 0;
                      puVar12[9] = 0;
                      puVar12[3] = iVar11;
                      puVar12[0x10] = iVar21 + 0x1350;
                      puVar12[2] = -(uint)(iVar10 != 0) & iVar10 + 0x520U;
                      puVar12[10] = 0x400;
                      puVar12[0xb] = 0;
                      puVar12[0xc] = 0;
                      *(undefined1 *)(puVar12 + 0xd) = 0;
                      puVar12[0x11] = 0;
                      puVar12[0x12] = 0;
                      puVar12[0x13] = 0;
                      puVar12[0x14] = 0;
                      puVar12[0x15] = 0;
                      puVar12[0x16] = 0xffffffff;
                      puVar12[0x18] = 0;
                      puVar12[0x19] = 0;
                      puVar12[0x1a] = 0;
                      puVar12[0x1b] = 0;
                      *(undefined8 *)(puVar12 + 0x1c) = 0;
                      *puVar12 = &PTR_FUN_10060e94;
                      puVar12[0xe] = &PTR_LAB_10060ed0;
                      param_1[0x760] = (int)puVar12;
                      piVar15 = (int *)FUN_10052108((void *)(param_1[0x754] + 0x520),param_1[4],
                                                    0x960);
                      param_1[0x75f] = (int)piVar15;
                      if (piVar15 != (int *)0x0) {
                        this = *(int **)(param_1[0x755] + 0x134c);
                        puVar18 = auStack_24;
                        iVar10 = (**(code **)(*piVar15 + 0x38))(piVar15);
                        if (-1 < iVar10) {
                          piVar25 = this;
                          if (iStack_30 == 4) {
                            cStack_a5 = '\0';
                            local_70.hIconSm = (HICON)0x0;
                            iStack_40 = 0;
                            puVar12 = (undefined4 *)0x0;
                            iVar10 = (**(code **)(*piStack_9c + 0x20))
                                               (piStack_9c,0,&local_70.hIconSm,&stack0xffffff4c);
                            if (-1 < iVar10) {
                              this_00 = (int *)this[0x239];
                              cStack_a5 = '\x01';
                              EnterCriticalSection((LPCRITICAL_SECTION)(this_00 + 7));
                              uVar26 = (int)piStack_9c >> 0x1f;
                              piStack_88 = (int *)FUN_100565ba(this_00,(uint)piStack_9c,uVar26);
                              iVar10 = (int)piStack_88 * 0x10;
                              if (((piStack_88 == (int *)this_00[2]) ||
                                  (piVar25 = piVar19, *(int **)(iVar10 + *this_00) != piStack_9c))
                                 || (*(uint *)(iVar10 + 4 + *this_00) != uVar26)) {
                                if ((int *)this_00[2] == (int *)this_00[1]) {
                                  lVar4 = (ulonglong)(uint)(this_00[1] * 2) * 0x10;
                                  SVar16 = (SIZE_T)lVar4;
                                  if ((int)((ulonglong)lVar4 >> 0x20) != 0) {
                                    SVar16 = 0xffffffff;
                                  }
                                  iVar21 = FUN_1005cbb9(SVar16);
                                  if (iVar21 != 0) {
                                    uVar22 = 0;
                                    if (this_00[1] != 0) {
                                      do {
                                        uVar23 = uVar22 + 1;
                                        puVar17 = (undefined4 *)(*this_00 + uVar22 * 0x10);
                                        uVar14 = puVar17[1];
                                        uVar5 = puVar17[2];
                                        uVar6 = puVar17[3];
                                        puVar1 = (undefined4 *)(iVar21 + uVar22 * 0x10);
                                        *puVar1 = *puVar17;
                                        puVar1[1] = uVar14;
                                        puVar1[2] = uVar5;
                                        puVar1[3] = uVar6;
                                        uVar22 = uVar23;
                                        piVar25 = piVar19;
                                      } while (uVar23 < (uint)this_00[1]);
                                    }
                                    thunk_FUN_1005cb9c((LPVOID)*this_00);
                                    this_00[1] = this_00[1] << 1;
                                    *this_00 = iVar21;
                                  }
                                }
                                for (piVar24 = (int *)this_00[2]; piStack_88 < piVar24;
                                    piVar24 = (int *)((int)piVar24 + -1)) {
                                  puVar1 = (undefined4 *)(*this_00 + -0x10 + (int)piVar24 * 0x10);
                                  uVar14 = puVar1[1];
                                  uVar5 = puVar1[2];
                                  uVar6 = puVar1[3];
                                  puVar17 = (undefined4 *)(*this_00 + (int)piVar24 * 0x10);
                                  *puVar17 = *puVar1;
                                  puVar17[1] = uVar14;
                                  puVar17[2] = uVar5;
                                  puVar17[3] = uVar6;
                                  piVar25 = piVar19;
                                }
                                iVar21 = *this_00;
                                *(int **)(iVar10 + iVar21) = piStack_9c;
                                *(uint *)(iVar10 + 4 + iVar21) = uVar26;
                                *(int **)(iVar10 + 8 + *this_00) = piStack_9c;
                                puVar17 = (undefined4 *)FUN_1005cb85(0x14);
                                if (puVar17 == (undefined4 *)0x0) {
                                  puVar17 = (undefined4 *)0x0;
                                }
                                else {
                                  *puVar17 = 0;
                                  puVar17[1] = 0;
                                  puVar17[2] = 0;
                                  puVar17[3] = 0;
                                  puVar17[4] = 0;
                                }
                                *(undefined4 **)(iVar10 + 0xc + *this_00) = puVar17;
                                this_00[2] = this_00[2] + 1;
                              }
                              iVar10 = *(int *)(iVar10 + 0xc + *this_00);
                              if (iVar10 != 0) {
                                cStack_a5 = FUN_10055983(iVar10,0);
                              }
                              LeaveCriticalSection((LPCRITICAL_SECTION)(this_00 + 7));
                              if (cStack_a5 != '\0') {
                                puVar17 = &DAT_10062288;
                                for (iVar10 = 600; piVar25 = piVar19, iVar10 != 0;
                                    iVar10 = iVar10 + -1) {
                                  *puVar12 = *puVar17;
                                  puVar17 = puVar17 + 1;
                                  puVar12 = puVar12 + 1;
                                }
                              }
                              local_70.hIconSm = (HICON)0x0;
                              iStack_40 = 0x960;
                              (**(code **)(*piStack_9c + 0x24))(piStack_9c,0,&local_70.hIconSm);
                              if (((piVar25[0x238] != 0) &&
                                  (iVar10 = FUN_10055ce1((void *)piVar25[0x239],(uint)piStack_9c,0,1
                                                         ,piVar25[0x238],(int)piVar25,0,
                                                         piVar25[0x24e],piVar25[0x24f]),
                                  *(int *)(piVar25[0x238] + 0x20) != 3)) && (iVar10 != 0)) {
                                FUN_1005220f(piVar25,piStack_9c,0,iVar10,0);
                              }
                            }
                            if (cStack_a5 != '\0') goto LAB_1001c502;
                            puStack_7c = (undefined4 *)0x0;
                            iStack_78 = 0;
                            uStack_74 = 0;
                            local_70.cbSize = 0;
                            local_70.style = 0;
                            local_70.lpfnWndProc = (WNDPROC)0x0;
                            local_70.cbClsExtra = 0;
                            local_70.cbWndExtra = 0;
                            local_70.hInstance = (HINSTANCE)0x0;
                            local_70.hIcon = (HICON)0x0;
                            iVar10 = local_70.cbClsExtra;
                            if ((piVar25[0x238] != 0) &&
                               (bVar7 = FUN_10059172(this,0x960,(int *)&puStack_7c),
                               iVar10 = local_70.cbClsExtra, bVar7)) {
                              puVar12 = &DAT_10062288;
                              puVar17 = puStack_7c;
                              for (iVar10 = 600; iVar10 != 0; iVar10 = iVar10 + -1) {
                                *puVar17 = *puVar12;
                                puVar12 = puVar12 + 1;
                                puVar17 = puVar17 + 1;
                              }
                              iVar10 = 0x960;
                              piVar25 = piVar19;
                            }
                            if (iStack_78 != 0) {
                              FUN_1005935e(this,iVar10,uStack_74,local_70.cbSize,local_70.style,
                                           (uint)local_70.lpfnWndProc,
                                           *(int **)(piVar25[0x238] + 0xc),piVar25[0x24e],
                                           piVar25[0x24f]);
                              if ((((piVar25[0x238] != 0) &&
                                   (iVar21 = FUN_10055ce1((void *)piVar25[0x239],(uint)piStack_9c,0,
                                                          1,piVar25[0x238],(int)piVar25,0x400,
                                                          piVar25[0x24e],piVar25[0x24f]),
                                   *(int *)(piVar25[0x238] + 0x20) != 3)) && (iVar21 != 0x400)) &&
                                 (iVar21 != 0)) {
                                FUN_1005220f(piVar25,piStack_9c,0,iVar21,0x400);
                              }
                              iVar21 = piVar25[0x23b];
                              if (iVar21 != 0) {
                                iVar11 = piVar25[0x18a];
                                iVar2 = piVar25[0x23a];
                                piVar25[0x18a] = iVar11 + 1;
                                if (((iVar11 == 0) && (piVar25[0x238] != 0)) &&
                                   (uVar26 = 0, piVar25[0x256] != 0)) {
                                  do {
                                    (**(code **)**(undefined4 **)(piVar25[0x255] + uVar26 * 4))();
                                    uVar26 = uVar26 + 1;
                                  } while (uVar26 < (uint)piVar25[0x256]);
                                }
                                (**(code **)(*(int *)piVar25[0x18e] + 0x68))
                                          ((int *)piVar25[0x18e],iVar21,iVar2);
                                piVar25[0x23b] = 0;
                              }
                              iVar21 = piVar25[0x18a];
                              piVar25[0x18a] = iVar21 + 1;
                              if (((iVar21 == 0) && (piVar25[0x238] != 0)) &&
                                 (uVar26 = 0, piVar25[0x256] != 0)) {
                                do {
                                  (**(code **)**(undefined4 **)(piVar25[0x255] + uVar26 * 4))();
                                  uVar26 = uVar26 + 1;
                                } while (uVar26 < (uint)piVar25[0x256]);
                              }
                              goto LAB_1001c476;
                            }
LAB_1001c4f8:
                            bVar7 = false;
                          }
                          else {
                            puStack_7c = (undefined4 *)0x0;
                            iStack_78 = 0;
                            uStack_74 = 0;
                            local_70.cbSize = 0;
                            local_70.style = 0;
                            local_70.lpfnWndProc = (WNDPROC)0x0;
                            local_70.cbClsExtra = 0;
                            local_70.cbWndExtra = 0;
                            local_70.hInstance = (HINSTANCE)0x0;
                            local_70.hIcon = (HICON)0x0;
                            iVar10 = local_70.cbClsExtra;
                            if ((this[0x238] != 0) &&
                               (bVar7 = FUN_10059172(this,0x960,(int *)&puStack_7c),
                               iVar10 = local_70.cbClsExtra, bVar7)) {
                              puVar12 = &DAT_10062288;
                              puVar17 = puStack_7c;
                              for (iVar10 = 600; iVar10 != 0; iVar10 = iVar10 + -1) {
                                *puVar17 = *puVar12;
                                puVar12 = puVar12 + 1;
                                puVar17 = puVar17 + 1;
                              }
                              iVar10 = 0x960;
                              piVar25 = piVar19;
                            }
                            if (iStack_78 == 0) goto LAB_1001c4f8;
                            FUN_1005935e(this,iVar10,uStack_74,local_70.cbSize,local_70.style,
                                         (uint)local_70.lpfnWndProc,*(int **)(piVar25[0x238] + 0xc),
                                         piVar25[0x24e],piVar25[0x24f]);
                            if ((((piVar25[0x238] != 0) &&
                                 (iVar21 = FUN_10055ce1((void *)piVar25[0x239],(uint)piStack_9c,0,1,
                                                        piVar25[0x238],(int)piVar25,0x400,
                                                        piVar25[0x24e],piVar25[0x24f]),
                                 *(int *)(piVar25[0x238] + 0x20) != 3)) && (iVar21 != 0x400)) &&
                               (iVar21 != 0)) {
                              FUN_1005220f(piVar25,piStack_9c,0,iVar21,0x400);
                            }
                            iVar21 = piVar25[0x23b];
                            if (iVar21 != 0) {
                              iVar11 = piVar25[0x18a];
                              iVar2 = piVar25[0x23a];
                              piVar25[0x18a] = iVar11 + 1;
                              if (((iVar11 == 0) && (piVar25[0x238] != 0)) &&
                                 (uVar26 = 0, piVar25[0x256] != 0)) {
                                do {
                                  (**(code **)**(undefined4 **)(piVar25[0x255] + uVar26 * 4))();
                                  uVar26 = uVar26 + 1;
                                } while (uVar26 < (uint)piVar25[0x256]);
                              }
                              (**(code **)(*(int *)piVar25[0x18e] + 0x68))
                                        ((int *)piVar25[0x18e],iVar21,iVar2);
                              piVar25[0x23b] = 0;
                            }
                            iVar21 = piVar25[0x18a];
                            piVar25[0x18a] = iVar21 + 1;
                            if (((iVar21 == 0) && (piVar25[0x238] != 0)) &&
                               (uVar26 = 0, piVar25[0x256] != 0)) {
                              do {
                                (**(code **)**(undefined4 **)(piVar25[0x255] + uVar26 * 4))();
                                uVar26 = uVar26 + 1;
                              } while (uVar26 < (uint)piVar25[0x256]);
                            }
LAB_1001c476:
                            (**(code **)(*(int *)piVar25[0x18e] + 0x3c))
                                      ((int *)piVar25[0x18e],piStack_9c,0,0,iStack_78,
                                       uStack_74 - local_70.style,
                                       (local_70.cbSize - (int)local_70.lpfnWndProc) -
                                       (uint)(uStack_74 < local_70.style),iVar10,0);
                            iVar10 = piVar25[0x188];
                            iVar21 = 1;
                            *(undefined1 *)(piVar25 + 0x188) = 0;
                            if ((char)iVar10 != '\0') {
                              iVar21 = 8;
                            }
                            iVar10 = piVar25[0x189];
                            piVar25[0x189] = iVar10 + iVar21;
                            if (((piVar25[0x18c] <= iVar10 + iVar21) && (piVar25[0x238] != 0)) &&
                               (piVar25[0x18d] == 0)) {
                              FUN_100524ed(piVar25 + 1,'\0');
                            }
                            bVar7 = true;
                          }
                          piVar25 = piVar15;
                          if (bVar7) {
LAB_1001c502:
                            uVar26 = piVar15[0x75f];
                            pvVar3 = *(void **)(piVar15[0x755] + 0x134c);
                            if (((*(int *)((int)pvVar3 + 0x8e0) != 0) && (uVar26 != 0)) &&
                               ((iVar10 = FUN_10055ce1(*(void **)((int)pvVar3 + 0x8e4),uVar26,0,1,
                                                       *(int *)((int)pvVar3 + 0x8e0),(int)pvVar3,0,
                                                       *(int *)((int)pvVar3 + 0x938),
                                                       *(int *)((int)pvVar3 + 0x93c)),
                                *(int *)(*(int *)((int)pvVar3 + 0x8e0) + 0x20) != 3 && (iVar10 != 0)
                                ))) {
                              FUN_1005220f(pvVar3,uVar26,0,iVar10,0);
                            }
                            uVar26 = piVar15[0x75f];
                            pvVar3 = *(void **)(piVar15[0x755] + 0x1344);
                            if (((*(int *)((int)pvVar3 + 0x8e0) != 0) && (uVar26 != 0)) &&
                               ((iVar10 = FUN_10055ce1(*(void **)((int)pvVar3 + 0x8e4),uVar26,0,1,
                                                       *(int *)((int)pvVar3 + 0x8e0),(int)pvVar3,
                                                       0xc0,*(int *)((int)pvVar3 + 0x938),
                                                       *(int *)((int)pvVar3 + 0x93c)),
                                *(int *)(*(int *)((int)pvVar3 + 0x8e0) + 0x20) != 3 &&
                                ((iVar10 != 0xc0 && (iVar10 != 0)))))) {
                              FUN_1005220f(pvVar3,uVar26,0,iVar10,0xc0);
                            }
                            iVar10 = piVar15[4];
                            iVar21 = piVar15[0x754];
                            puVar12 = (undefined4 *)FUN_1005cb85(0x78);
                            if (puVar12 == (undefined4 *)0x0) {
                              puVar12 = (undefined4 *)0x0;
                            }
                            else {
                              puVar12[4] = 0;
                              puVar12[6] = 0;
                              puVar12[7] = 0;
                              puVar12[8] = 0;
                              puVar12[9] = 0;
                              puVar12[2] = -(uint)(iVar21 != 0) & iVar21 + 0x520U;
                              puVar12[3] = iVar10;
                              puVar12[10] = 0x440;
                              puVar12[0xb] = 0;
                              puVar12[0xc] = 0;
                              *(undefined1 *)(puVar12 + 0xd) = 0;
                              puVar12[0x10] = 0;
                              puVar12[0x11] = 0;
                              puVar12[0x12] = 0;
                              puVar12[0x13] = 0;
                              puVar12[0x14] = 0;
                              puVar12[0x15] = 0;
                              puVar12[0x16] = 0xffffffff;
                              puVar12[0x18] = 0;
                              puVar12[0x19] = 0;
                              puVar12[0x1a] = 0;
                              puVar12[0x1b] = 0;
                              *(undefined8 *)(puVar12 + 0x1c) = 0;
                              *puVar12 = &PTR_FUN_10060e94;
                              puVar12[0xe] = &PTR_LAB_10060ed0;
                            }
                            piVar15[0x761] = (int)puVar12;
                            FUN_100524ed((void *)(*(int *)(piVar15[0x755] + 0x134c) + 4),'\0');
                            FUN_10028a80((int)piVar15);
                            FUN_1005cdfc(piVar15 + 0x77e,0,1000);
                            piVar15[0x77e] = piVar15[0x757];
                            piVar15[0x78a] = 2;
                            uVar27 = (**(code **)(*(int *)piVar15[0x75f] + 0x2c))
                                               ((int *)piVar15[0x75f]);
                            *(undefined8 *)(piVar15 + 0x79c) = uVar27;
                            uVar22 = 0;
                            uVar26 = *(uint *)(piVar15[0x758] + 200);
                            do {
                              piVar15[uVar22 + 0x7b4] = uVar26;
                              iVar10 = *(int *)(piVar15[0x755] + 0x1618);
                              piVar19 = *(int **)(*(int *)(iVar10 + 0x34) + (uVar26 >> 0x10) * 8);
                              (**(code **)(*piVar19 + 0x24))(piVar19,&stack0xffffff48);
                              puVar18 = puVar18 + *(int *)(iVar10 + 0x18) * (uVar26 & 0xffff);
                              piVar15[uVar22 + 0x7c4] = (int)puVar18;
                              uVar22 = uVar22 + 1;
                            } while (uVar22 < 8);
                            piVar15[0x78c] = 1;
                            piVar15[0x78e] = 0;
                            piVar15[0x78f] = 0;
                            piVar15[0x790] = 0;
                            piVar15[0x791] = 0;
                            piVar15[0x792] = 0;
                            piVar15[0x793] = 0;
                            piVar15[0x794] = 0;
                            piVar15[0x819] = piVar15[0x75b];
                            piVar15[0x76c] = piVar15[0x755];
                            piVar15[0x795] = 0;
                            piVar15[0x81b] = 0;
                            piVar15[0x809] = piVar15[0x75c];
                            piVar19 = FUN_100553f2((void *)piVar15[0x75c],
                                                   (int *)&local_70.lpszClassName,2,0,0,0);
                            iVar10 = iStack_40;
                            if (iStack_40 != 0) {
                              piVar19 = FUN_100553f2((void *)piVar15[0x75b],
                                                     (int *)&local_70.lpszClassName,2,0,0,0);
                              if (iStack_40 != 0) {
                                if (piVar15[0x13] != piVar15[0x12]) {
                                  piVar15[0x16] = piVar15[0x13] - piVar15[0x11];
                                }
                                piVar15[0x13] = iVar10;
                                piVar15[0x11] = iVar10;
                                piVar15[0x19] = iStack_40;
                                piVar15[0x14] = 0;
                                piVar15[0x17] = 0;
                                piVar15[0x16] = 0;
                                piVar15[0x12] = iVar10;
                                piVar15[0x15] = 0;
                                piVar15[0x1a] = 0;
                                piVar15[0x1b] = 0;
                                return CONCAT31((int3)((uint)piVar19 >> 8),1);
                              }
                              piVar19 = (int *)piVar15[0x75c];
                              if (piVar19[0xb] != 0) {
                                piVar19[0xb] = 0;
                              }
                            }
                            return CONCAT31((int3)((uint)piVar19 >> 8),1);
                          }
                        }
                        (**(code **)(*(int *)piVar25[0x75f] + 8))((int *)piVar25[0x75f]);
                        piVar25[0x75f] = 0;
                      }
                      if ((void *)piVar25[0x760] != (void *)0x0) {
                        FUN_1001c9b0((void *)piVar25[0x760],1);
                      }
                    }
                    piVar25[0x760] = 0;
                    if ((void *)piVar25[0x75e] != (void *)0x0) {
                      FUN_1001c9b0((void *)piVar25[0x75e],1);
                    }
                  }
                  pvVar3 = (void *)param_1[0x75b];
                  piVar25[0x75e] = 0;
                  if (pvVar3 != (void *)0x0) {
                    FUN_1001c9b0(pvVar3,1);
                  }
                }
                piVar19 = piVar25 + 0x75a;
                pvVar3 = (void *)*piStack_88;
                param_1[0x75b] = 0;
                param_1 = piVar25;
                if (pvVar3 != (void *)0x0) {
                  FUN_1001c9b0(pvVar3,1);
                }
              }
              puVar12 = (undefined4 *)*piVar19;
              *piStack_88 = 0;
              if (puVar12 != (undefined4 *)0x0) {
                FUN_1001caa0(puVar12);
              }
              *piVar19 = 0;
            }
            if ((undefined4 *)param_1[0x759] != (undefined4 *)0x0) {
              FUN_1001caa0((undefined4 *)param_1[0x759]);
            }
            goto LAB_1001b882;
          }
          CloseHandle((HANDLE)puVar12[0xb]);
          puVar12[0xb] = 0;
        }
        *puVar12 = &PTR_FUN_10060e8c;
        if (puVar12[4] != 0) {
          iVar21 = puVar12[6] * 0x20;
          iVar10 = puVar12[3] + iVar21;
          if (*(int **)(iVar10 + 0x14) != (int *)0x0) {
            uVar27 = (**(code **)(**(int **)(iVar10 + 0x14) + 0x20))();
            uVar26 = (uint)((ulonglong)uVar27 >> 0x20);
            if ((uVar26 <= *(uint *)(iVar10 + 0x1c)) &&
               ((uVar26 < *(uint *)(iVar10 + 0x1c) || ((uint)uVar27 < *(uint *)(iVar10 + 0x18))))) {
              piVar19 = *(int **)(puVar12[3] + 0x14 + iVar21);
              (**(code **)(*piVar19 + 0x24))(piVar19,*(undefined4 *)(puVar12[3] + 0x18 + iVar21));
              WaitForSingleObject((HANDLE)puVar12[0xb],0xffffffff);
            }
          }
          if (puVar12[4] != 0) {
            uVar26 = 0;
            do {
              (**(code **)(**(int **)(uVar26 * 0x20 + 0xc + puVar12[3]) + 8))();
              uVar26 = uVar26 + 1;
            } while (uVar26 < (uint)puVar12[4]);
          }
          thunk_FUN_1005cb9c((LPVOID)puVar12[3]);
          puVar12[3] = 0;
          puVar12[4] = 0;
          puVar12[5] = 0;
          CloseHandle((HANDLE)puVar12[0xb]);
          puVar12[0xb] = 0;
        }
        thunk_FUN_1005cb9c((LPVOID)puVar12[3]);
        FUN_1005cb9c(puVar12);
      }
LAB_1001b882:
      param_1[0x759] = 0;
      thunk_FUN_1005cb9c((LPVOID)param_1[7]);
      param_1[7] = 0;
    }
    uVar26 = thunk_FUN_1005cb9c((LPVOID)param_1[6]);
    param_1[6] = 0;
  }
LAB_1001b8b3:
  piVar19 = (int *)param_1[0x754];
  if (piVar19 != (int *)0x0) {
    piVar25 = piVar19 + 2;
    LOCK();
    iVar10 = *piVar25;
    *piVar25 = *piVar25 + -1;
    UNLOCK();
    if (iVar10 == 1) {
      if ((short)piVar19[3] != 0) {
        pHVar8 = GetModuleHandleW((LPCWSTR)0x0);
        UnregisterClassW((LPCWSTR)(uint)*(ushort *)(piVar19 + 3),pHVar8);
        if ((HMODULE)piVar19[4] != (HMODULE)0x0) {
          FreeLibrary((HMODULE)piVar19[4]);
          piVar19[4] = 0;
        }
      }
      uVar26 = (**(code **)(*piVar19 + 0x44))();
    }
  }
LAB_1001b906:
  param_1[0x754] = 0;
  return uVar26 & 0xffffff00;
}

