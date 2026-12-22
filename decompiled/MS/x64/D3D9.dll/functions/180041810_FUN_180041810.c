/*
 * FUN_180041810 at 180041810
 * undefined8 __fastcall FUN_180041810(longlong param_1, int * param_2)
 * Address ranges: 180041810-1800423e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180041810(longlong param_1,int *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined *lpszClass;
  char cVar7;
  bool bVar8;
  BOOL BVar9;
  HMODULE pHVar10;
  WNDPROC pWVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  longlong lVar15;
  undefined4 *puVar16;
  longlong *plVar17;
  WNDPROC pWVar18;
  uint uVar19;
  longlong lVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulonglong uVar24;
  int iVar25;
  ulonglong uVar26;
  WNDPROC pWVar27;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  tagWNDCLASSEXA local_88;
  
  uVar6 = DAT_1801101b0;
  lpszClass = PTR_s_DGD3D12ROOT_18010e758;
  pHVar10 = GetModuleHandleW((LPCWSTR)0x0);
  BVar9 = GetClassInfoExA(pHVar10,lpszClass,&local_88);
  pWVar27 = (WNDPROC)0x0;
  pWVar11 = local_88.lpfnWndProc;
  if (BVar9 == 0) {
    pWVar11 = pWVar27;
  }
  if ((pWVar11 == (WNDPROC)0x0) &&
     (pWVar11 = (WNDPROC)(*(code *)PTR_FUN_18010e760)(uVar6,0), pWVar11 == (WNDPROC)0x0)) {
    uVar12 = 0;
    goto LAB_180042224;
  }
  plVar17 = (longlong *)(param_1 + 0xf6d8);
  LOCK();
  *(int *)(pWVar11 + 8) = *(int *)(pWVar11 + 8) + 1;
  UNLOCK();
  *plVar17 = (longlong)pWVar11;
  uVar12 = FUN_180058b50(param_1,param_2);
  if ((char)uVar12 != '\0') {
    lVar15 = *plVar17;
    lVar20 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x1b00;
    *(longlong *)(param_1 + 0xf6e0) = lVar20 + 0x900 + lVar15;
    *(ulonglong *)(param_1 + 0xf6e8) = (ulonglong)*(uint *)(param_1 + 0x18) * 0x20 + 0x6d0 + lVar15;
    FUN_1800f91e0(lVar20 + 0x1bc0 + lVar15);
    lVar15 = *plVar17;
    uVar23 = *(uint *)(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0xf79c) = *(undefined1 *)(param_1 + 0x10);
    uVar12 = *(ulonglong *)(param_1 + 0xf6f8);
    *(longlong *)(param_1 + 0xf748) = lVar15;
    *(uint *)(param_1 + 0xf750) = uVar23;
    *(longlong *)(param_1 + 0xf790) = lVar15;
    *(uint *)(param_1 + 0xf798) = uVar23;
    lVar20 = *(longlong *)(uVar12 + 0x1a0);
    *(longlong *)(param_1 + 0xf6f0) = lVar20;
    if (lVar20 != 0) {
      pWVar11 = (WNDPROC)(lVar15 + 0x6d0);
      if (lVar15 == 0) {
        pWVar11 = pWVar27;
      }
      puVar13 = FUN_1800e9884((longlong)pWVar11,uVar23,0,0x200,1);
      *(undefined8 **)(param_1 + 0xf700) = puVar13;
      if (puVar13 != (undefined8 *)0x0) {
        pWVar11 = (WNDPROC)(*plVar17 + 0x6d0);
        if (*plVar17 == 0) {
          pWVar11 = pWVar27;
        }
        puVar13 = FUN_1800e9884((longlong)pWVar11,*(uint *)(param_1 + 0x18),1,0x200,1);
        *(undefined8 **)(param_1 + 0xf708) = puVar13;
        if (puVar13 != (undefined8 *)0x0) {
          lVar15 = *plVar17;
          iVar25 = *(int *)(param_1 + 0x9c) << 0xc;
          *(int *)(param_1 + 0xf720) = iVar25;
          pWVar11 = (WNDPROC)(lVar15 + 0x6a8);
          if (lVar15 == 0) {
            pWVar11 = pWVar27;
          }
          pWVar18 = (WNDPROC)(lVar15 + 0x6d0);
          if (lVar15 == 0) {
            pWVar18 = pWVar27;
          }
          puVar13 = FUN_1800e62ec(pWVar18,*(undefined4 *)(param_1 + 0x18),
                                  *(longlong *)(param_1 + 0xf6e0) + 0x15f0,iVar25,pWVar11);
          *(undefined8 **)(param_1 + 0xf718) = puVar13;
          if (puVar13 != (undefined8 *)0x0) {
            lVar15 = *plVar17;
            pWVar11 = (WNDPROC)(lVar15 + 0x6a8);
            if (lVar15 == 0) {
              pWVar11 = pWVar27;
            }
            pWVar18 = (WNDPROC)(lVar15 + 0x6d0);
            if (lVar15 == 0) {
              pWVar18 = pWVar27;
            }
            puVar13 = FUN_1800e62ec(pWVar18,*(undefined4 *)(param_1 + 0x18),
                                    *(longlong *)(param_1 + 0xf6e0) + 0x1680,0x4000,pWVar11);
            *(undefined8 **)(param_1 + 0xf710) = puVar13;
            if (puVar13 != (undefined8 *)0x0) {
              pWVar11 = (WNDPROC)(*plVar17 + 0x6d0);
              if (*plVar17 == 0) {
                pWVar11 = pWVar27;
              }
              puVar13 = FUN_1800e62ec(pWVar11,*(undefined4 *)(param_1 + 0x18),0,0xc20,0);
              *(undefined8 **)(param_1 + 0xf728) = puVar13;
              if (puVar13 != (undefined8 *)0x0) {
                pWVar11 = (WNDPROC)(*plVar17 + 0x6d0);
                if (*plVar17 == 0) {
                  pWVar11 = pWVar27;
                }
                puVar13 = FUN_1800e62ec(pWVar11,*(undefined4 *)(param_1 + 0x18),
                                        *(longlong *)(param_1 + 0xf6e0) + 0x1560,0x8000,0);
                *(undefined8 **)(param_1 + 0xf738) = puVar13;
                if (puVar13 != (undefined8 *)0x0) {
                  plVar14 = FUN_1800e0428(*plVar17 + 0x6d0,(ulonglong)*(uint *)(param_1 + 0x18),
                                          0x960,0,'\0');
                  *(longlong **)(param_1 + 0xf730) = plVar14;
                  if (plVar14 != (longlong *)0x0) {
                    lVar15 = *(longlong *)(param_1 + 0xf6e0);
                    lVar20 = *(longlong *)(lVar15 + 0x1558);
                    iVar25 = (**(code **)(*plVar14 + 0x70))(plVar14);
                    if (-1 < iVar25) {
                      plVar1 = (longlong *)(lVar15 + 0x1710);
                      if ((int)local_b8 == 4) {
                        local_98 = 0;
                        local_90 = 0;
                        local_a0 = (undefined8 *)0x0;
                        cVar7 = '\0';
                        iVar25 = (**(code **)(*plVar14 + 0x40))(plVar14,0,&local_98,&local_a0);
                        if (-1 < iVar25) {
                          plVar3 = *(longlong **)(lVar20 + 0xb18);
                          cVar7 = '\x01';
                          EnterCriticalSection((LPCRITICAL_SECTION)(plVar3 + 5));
                          uVar23 = *(uint *)((longlong)plVar3 + 0xc);
                          uVar19 = 0;
                          uVar12 = 0;
                          if (uVar23 != 0) {
                            uVar22 = uVar23;
                            do {
                              uVar21 = uVar22 + uVar19 >> 1;
                              uVar12 = (ulonglong)uVar21;
                              plVar4 = *(longlong **)(*plVar3 + uVar12 * 0x18);
                              if (plVar4 <= plVar14) {
                                if (plVar14 <= plVar4) break;
                                uVar19 = uVar21 + 1;
                                uVar12 = (ulonglong)uVar19;
                                uVar21 = uVar22;
                              }
                              uVar22 = uVar21;
                            } while (uVar22 != uVar19);
                          }
                          if (((uint)uVar12 == uVar23) ||
                             (puVar16 = (undefined4 *)(uVar12 * 3),
                             *(longlong **)(*plVar3 + uVar12 * 0x18) != plVar14)) {
                            if ((uVar23 == *(uint *)(plVar3 + 1)) &&
                               (lVar15 = thunk_FUN_1800f9ccc((ulonglong)(*(uint *)(plVar3 + 1) * 2)
                                                             * 0x18), lVar15 != 0)) {
                              uVar24 = 0;
                              if ((int)plVar3[1] != 0) {
                                do {
                                  lVar5 = *plVar3;
                                  uVar23 = (int)uVar24 + 1;
                                  puVar13 = (undefined8 *)(lVar5 + uVar24 * 0x18);
                                  uVar6 = puVar13[1];
                                  puVar2 = (undefined8 *)(lVar15 + uVar24 * 0x18);
                                  *puVar2 = *puVar13;
                                  puVar2[1] = uVar6;
                                  *(undefined8 *)(lVar15 + 0x10 + uVar24 * 0x18) =
                                       *(undefined8 *)(lVar5 + 0x10 + uVar24 * 0x18);
                                  uVar24 = (ulonglong)uVar23;
                                } while (uVar23 < *(uint *)(plVar3 + 1));
                              }
                              FUN_1800f9cf0((LPVOID)*plVar3);
                              *(int *)(plVar3 + 1) = (int)plVar3[1] << 1;
                              *plVar3 = lVar15;
                            }
                            uVar23 = *(uint *)((longlong)plVar3 + 0xc);
                            uVar24 = (ulonglong)uVar23;
                            while ((uint)uVar12 < uVar23) {
                              lVar15 = *plVar3;
                              uVar23 = (int)uVar24 - 1;
                              uVar26 = (ulonglong)uVar23;
                              puVar13 = (undefined8 *)(lVar15 + uVar26 * 0x18);
                              uVar6 = puVar13[1];
                              puVar2 = (undefined8 *)(lVar15 + uVar24 * 0x18);
                              *puVar2 = *puVar13;
                              puVar2[1] = uVar6;
                              *(undefined8 *)(lVar15 + 0x10 + uVar24 * 0x18) =
                                   *(undefined8 *)(lVar15 + 0x10 + uVar26 * 0x18);
                              uVar24 = uVar26;
                            }
                            *(longlong **)(*plVar3 + uVar12 * 0x18) = plVar14;
                            *(longlong **)(*plVar3 + 8 + uVar12 * 0x18) = plVar14;
                            puVar16 = (undefined4 *)FUN_1800f9ccc(0x20);
                            if (puVar16 == (undefined4 *)0x0) {
                              puVar16 = (undefined4 *)0x0;
                            }
                            else {
                              *puVar16 = 0;
                              *(undefined8 *)(puVar16 + 2) = 0;
                              *(undefined8 *)(puVar16 + 4) = 0;
                              *(undefined8 *)(puVar16 + 6) = 0;
                            }
                            *(undefined4 **)(*plVar3 + 0x10 + uVar12 * 0x18) = puVar16;
                            *(int *)((longlong)plVar3 + 0xc) = *(int *)((longlong)plVar3 + 0xc) + 1;
                          }
                          lVar15 = *(longlong *)(*plVar3 + 0x10 + uVar12 * 0x18);
                          if (lVar15 != 0) {
                            cVar7 = FUN_1800e8008((longlong)puVar16,lVar15,0);
                          }
                          LeaveCriticalSection((LPCRITICAL_SECTION)(plVar3 + 5));
                          if (cVar7 != '\0') {
                            FUN_1800fa6b0(local_a0,(undefined8 *)&DAT_18010d430,0x960);
                          }
                          local_90 = 0x960;
                          local_98 = 0;
                          (**(code **)(*plVar14 + 0x48))(plVar14,0);
                          if (((*(longlong *)(lVar20 + 0xb10) != 0) &&
                              (iVar25 = FUN_1800e873c(*(longlong **)(lVar20 + 0xb18),
                                                      (ulonglong)plVar14,0,1,
                                                      *(longlong *)(lVar20 + 0xb10),lVar20,0,
                                                      *(longlong *)(lVar20 + 0xb78)),
                              *(int *)(*(longlong *)(lVar20 + 0xb10) + 0x30) != 3)) && (iVar25 != 0)
                             ) {
                            FUN_1800e07dc(lVar20,plVar14,0,iVar25,0);
                          }
                        }
                        if (cVar7 == '\0') {
                          local_88._0_8_ = (undefined8 *)0x0;
                          local_88.lpfnWndProc = (WNDPROC)0x0;
                          local_88.cbClsExtra = 0;
                          local_88.cbWndExtra = 0;
                          local_88.hInstance = (HINSTANCE)0x0;
                          local_88.hIcon = (HICON)0x0;
                          local_88.hCursor = (HCURSOR)0x0;
                          if ((*(longlong *)(lVar20 + 0xb10) != 0) &&
                             (bVar8 = FUN_1800e7964(plVar1,0x960,(longlong *)&local_88), bVar8)) {
                            FUN_1800fa6b0((undefined8 *)local_88._0_8_,(undefined8 *)&DAT_18010d430,
                                          0x960);
                            local_88.hIcon = (HICON)0x960;
                            local_88.hCursor =
                                 (HCURSOR)((ulonglong)local_88.hCursor & 0xffffffff00000000);
                          }
                          goto LAB_180041e48;
                        }
                      }
                      else {
                        local_88._0_8_ = (undefined8 *)0x0;
                        local_88.lpfnWndProc = (WNDPROC)0x0;
                        local_88.cbClsExtra = 0;
                        local_88.cbWndExtra = 0;
                        local_88.hInstance = (HINSTANCE)0x0;
                        local_88.hIcon = (HICON)0x0;
                        local_88.hCursor = (HCURSOR)0x0;
                        if ((*(longlong *)(lVar20 + 0xb10) != 0) &&
                           (bVar8 = FUN_1800e7964(plVar1,0x960,(longlong *)&local_88), bVar8)) {
                          FUN_1800fa6b0((undefined8 *)local_88._0_8_,(undefined8 *)&DAT_18010d430,
                                        0x960);
                          local_88.hIcon = (HICON)0x960;
                          local_88.hCursor =
                               (HCURSOR)((ulonglong)local_88.hCursor & 0xffffffff00000000);
                        }
LAB_180041e48:
                        if (local_88.lpfnWndProc == (WNDPROC)0x0) goto LAB_1800420f9;
                        FUN_1800e3088(lVar20,(ulonglong)plVar14,(longlong)plVar1,(longlong)&local_88
                                      ,0);
                      }
                      lVar20 = 0;
                      lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1558);
                      if (((*(longlong *)(lVar15 + 0xb10) != 0) &&
                          (uVar12 = *(ulonglong *)(param_1 + 0xf730), uVar12 != 0)) &&
                         ((iVar25 = FUN_1800e873c(*(longlong **)(lVar15 + 0xb18),uVar12,0,1,
                                                  *(longlong *)(lVar15 + 0xb10),lVar15,0,
                                                  *(longlong *)(lVar15 + 0xb78)),
                          *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 && (iVar25 != 0)))) {
                        FUN_1800e07dc(lVar15,uVar12,0,iVar25,0);
                      }
                      lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                      if ((((*(longlong *)(lVar15 + 0xb10) != 0) &&
                           (uVar12 = *(ulonglong *)(param_1 + 0xf730), uVar12 != 0)) &&
                          (iVar25 = FUN_1800e873c(*(longlong **)(lVar15 + 0xb18),uVar12,0,1,
                                                  *(longlong *)(lVar15 + 0xb10),lVar15,0xc0,
                                                  *(longlong *)(lVar15 + 0xb78)),
                          *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3)) &&
                         ((iVar25 != 0xc0 && (iVar25 != 0)))) {
                        FUN_1800e07dc(lVar15,uVar12,0,iVar25,0xc0);
                      }
                      lVar15 = *plVar17 + 0x6d0;
                      if (*plVar17 == 0) {
                        lVar15 = lVar20;
                      }
                      puVar13 = FUN_1800e62ec(lVar15,*(undefined4 *)(param_1 + 0x18),0,0x2f0,0);
                      *(undefined8 **)(param_1 + 0xf7e8) = puVar13;
                      if (puVar13 != (undefined8 *)0x0) {
                        lVar15 = *plVar17 + 0x6d0;
                        if (*plVar17 == 0) {
                          lVar15 = lVar20;
                        }
                        puVar13 = FUN_1800e62ec(lVar15,*(undefined4 *)(param_1 + 0x18),0,0x4d0,0);
                        *(undefined8 **)(param_1 + 0xf740) = puVar13;
                        if (puVar13 != (undefined8 *)0x0) {
                          lVar15 = *plVar17 + 0x6d0;
                          if (*plVar17 == 0) {
                            lVar15 = lVar20;
                          }
                          puVar13 = FUN_1800e62ec(lVar15,*(undefined4 *)(param_1 + 0x18),0,0xec0,0);
                          *(undefined8 **)(param_1 + 0xf7f8) = puVar13;
                          if (puVar13 != (undefined8 *)0x0) {
                            lVar15 = *plVar17 + 0x6d0;
                            if (*plVar17 == 0) {
                              lVar15 = lVar20;
                            }
                            puVar13 = FUN_1800e62ec(lVar15,*(undefined4 *)(param_1 + 0x18),0,
                                                    *(int *)(param_1 + 0xa4) + 0xffU & 0xffffff00,0)
                            ;
                            *(undefined8 **)(param_1 + 0xf7f0) = puVar13;
                            if (puVar13 != (undefined8 *)0x0) {
                              lVar15 = *plVar17 + 0x6d0;
                              if (*plVar17 == 0) {
                                lVar15 = lVar20;
                              }
                              puVar13 = FUN_1800e62ec(lVar15,*(undefined4 *)(param_1 + 0x18),0,0x100
                                                      ,0);
                              *(undefined8 **)(param_1 + 0xf800) = puVar13;
                              if (puVar13 != (undefined8 *)0x0) {
                                uVar12 = FUN_180055f40((LPVOID)(param_1 + 0xf808),*plVar17,
                                                       *(uint *)(param_1 + 0x18));
                                if ((char)uVar12 != '\0') {
                                  uVar23 = FUN_1800dfb00(*(longlong *)
                                                          (*(longlong *)(param_1 + 0xf6e0) + 0x1978)
                                                         ,1);
                                  *(uint *)(param_1 + 0xf8c8) = uVar23;
                                  if (uVar23 != 0xffffffff) {
                                    local_b8._0_4_ = 0x1c;
                                    local_b8._4_4_ = 5;
                                    uStack_b0 = 0;
                                    local_ac = 0;
                                    local_a8 = 1;
                                    (**(code **)(**(longlong **)
                                                   (*(longlong *)
                                                     (*(longlong *)
                                                       (*(longlong *)(param_1 + 0xf6e0) + 0x1978) +
                                                     0x50) + (ulonglong)(uVar23 >> 0x10) * 0x10) +
                                                0x48))();
                                    plVar17 = *(longlong **)
                                               ((ulonglong)*(uint *)(param_1 + 0x18) * 0x20 + 0x6d0
                                               + *plVar17);
                                    (**(code **)(*plVar17 + 0xa0))(plVar17,0,&local_b8);
                                    FUN_1800e0ec4(*(longlong *)
                                                   (*(longlong *)(param_1 + 0xf6e0) + 0x1558) + 8,
                                                  '\0');
                                    FUN_180043070(param_1);
                                    *(undefined8 *)(param_1 + 0xf788) =
                                         *(undefined8 *)(param_1 + 0xf6e0);
                                    plVar17 = FUN_1800e6444(*(longlong *)(param_1 + 0xf718),
                                                            &local_b8,2,0,0);
                                    lVar15 = CONCAT44(local_ac,uStack_b0);
                                    if (lVar15 != 0) {
                                      FUN_1800e6444(*(longlong *)(param_1 + 0xf710),&local_b8,2,0,0)
                                      ;
                                      lVar20 = CONCAT44(local_ac,uStack_b0);
                                      if (lVar20 != 0) {
                                        *(longlong *)(param_1 + 0x88) = lVar20;
                                        *(longlong *)(param_1 + 0x68) = lVar15;
                                        *(longlong *)(param_1 + 0x58) = lVar15;
                                        *(undefined8 *)(param_1 + 0x70) = 0;
                                        *(undefined8 *)(param_1 + 0x78) = 0;
                                        *(longlong *)(param_1 + 0x60) = lVar15;
                                        *(undefined8 *)(param_1 + 0x90) = 0;
                                        return CONCAT71((int7)((ulonglong)lVar20 >> 8),1);
                                      }
                                      plVar17 = *(longlong **)(param_1 + 0xf718);
                                      if (*(int *)((longlong)plVar17 + 0x34) != 0) {
                                        *(undefined4 *)((longlong)plVar17 + 0x34) = 0;
                                      }
                                    }
                                    return CONCAT71((int7)((ulonglong)plVar17 >> 8),1);
                                  }
                                  FUN_180056144(param_1 + 0xf808);
                                }
                                FUN_18004c010(param_1);
                                goto LAB_1800420f9;
                              }
                              if (*(undefined8 **)(param_1 + 0xf7f0) != (undefined8 *)0x0) {
                                FUN_1800423f0(*(undefined8 **)(param_1 + 0xf7f0),1);
                              }
                            }
                            if (*(undefined8 **)(param_1 + 0xf7f8) != (undefined8 *)0x0) {
                              FUN_1800423f0(*(undefined8 **)(param_1 + 0xf7f8),1);
                            }
                          }
                          if (*(undefined8 **)(param_1 + 0xf740) != (undefined8 *)0x0) {
                            FUN_1800423f0(*(undefined8 **)(param_1 + 0xf740),1);
                          }
                        }
                        if (*(undefined8 **)(param_1 + 0xf7e8) != (undefined8 *)0x0) {
                          FUN_1800423f0(*(undefined8 **)(param_1 + 0xf7e8),1);
                        }
                      }
                    }
LAB_1800420f9:
                    (**(code **)(**(longlong **)(param_1 + 0xf730) + 0x10))();
                    *(undefined8 *)(param_1 + 0xf730) = 0;
                  }
                  if (*(undefined8 **)(param_1 + 0xf738) != (undefined8 *)0x0) {
                    FUN_1800423f0(*(undefined8 **)(param_1 + 0xf738),1);
                  }
                  *(undefined8 *)(param_1 + 0xf738) = 0;
                }
                if (*(undefined8 **)(param_1 + 0xf728) != (undefined8 *)0x0) {
                  FUN_1800423f0(*(undefined8 **)(param_1 + 0xf728),1);
                }
                *(undefined8 *)(param_1 + 0xf728) = 0;
              }
              if (*(undefined8 **)(param_1 + 0xf710) != (undefined8 *)0x0) {
                FUN_1800423f0(*(undefined8 **)(param_1 + 0xf710),1);
              }
              *(undefined8 *)(param_1 + 0xf710) = 0;
            }
            if (*(undefined8 **)(param_1 + 0xf718) != (undefined8 *)0x0) {
              FUN_1800423f0(*(undefined8 **)(param_1 + 0xf718),1);
            }
            *(undefined8 *)(param_1 + 0xf718) = 0;
          }
          if (*(undefined8 **)(param_1 + 0xf708) != (undefined8 *)0x0) {
            FUN_180042530(*(undefined8 **)(param_1 + 0xf708));
          }
          *(undefined8 *)(param_1 + 0xf708) = 0;
        }
        if (*(undefined8 **)(param_1 + 0xf700) != (undefined8 *)0x0) {
          FUN_180042530(*(undefined8 **)(param_1 + 0xf700));
        }
        *(undefined8 *)(param_1 + 0xf700) = 0;
      }
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x28));
      *(undefined8 *)(param_1 + 0x28) = 0;
      uVar12 = FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x20));
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  plVar17 = (longlong *)*plVar17;
  if (plVar17 != (longlong *)0x0) {
    LOCK();
    plVar14 = plVar17 + 1;
    lVar15 = *plVar14;
    *(int *)plVar14 = (int)*plVar14 + -1;
    UNLOCK();
    if ((int)lVar15 == 1) {
      if (*(short *)((longlong)plVar17 + 0xc) != 0) {
        pHVar10 = GetModuleHandleW((LPCWSTR)0x0);
        UnregisterClassW((LPCWSTR)(ulonglong)*(ushort *)((longlong)plVar17 + 0xc),pHVar10);
        if ((HMODULE)plVar17[2] != (HMODULE)0x0) {
          FreeLibrary((HMODULE)plVar17[2]);
          plVar17[2] = 0;
        }
      }
      uVar12 = (**(code **)(*plVar17 + 0x88))(plVar17);
    }
  }
LAB_180042224:
  *(undefined8 *)(param_1 + 0xf6d8) = 0;
  return uVar12 & 0xffffffffffffff00;
}

