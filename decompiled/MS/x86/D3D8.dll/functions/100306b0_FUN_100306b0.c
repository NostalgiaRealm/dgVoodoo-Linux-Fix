/*
 * FUN_100306b0 at 100306b0
 * undefined4 __thiscall FUN_100306b0(void * this, int * param_1)
 * Address ranges: 100306b0-10031ace
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100306b0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  HMODULE pHVar8;
  BOOL BVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  HANDLE pvVar13;
  undefined4 uVar14;
  LPCRITICAL_SECTION lpCriticalSection;
  SIZE_T SVar15;
  int *piVar16;
  WNDPROC pWVar17;
  int iVar18;
  uint uVar19;
  int unaff_EDI;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  int *piVar23;
  undefined8 uVar24;
  LPCSTR lpszClass;
  tagWNDCLASSEXA *lpwcx;
  undefined4 uStack_e4;
  int *piStack_d8;
  int *piStack_cc;
  int *local_c8;
  uint uStack_c4;
  int *piStack_c0;
  uint uStack_b8;
  void *pvStack_b4;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined4 *puStack_a4;
  tagWNDCLASSEXA local_a0;
  undefined1 auStack_64 [4];
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined1 auStack_24 [32];
  
  uVar14 = DAT_100bc2dc;
  lpwcx = &local_a0;
  lpszClass = PTR_s_DGD3D12ROOT_100bafc8;
  local_c8 = this;
  pHVar8 = GetModuleHandleW((LPCWSTR)0x0);
  BVar9 = GetClassInfoExA(pHVar8,lpszClass,lpwcx);
  pWVar17 = local_a0.lpfnWndProc;
  if (BVar9 == 0) {
    pWVar17 = (WNDPROC)0x0;
  }
  if (pWVar17 == (WNDPROC)0x0) {
    pWVar17 = (WNDPROC)(*(code *)PTR_FUN_100bafcc)(uVar14,0);
    uVar10 = 0;
    if (pWVar17 == (WNDPROC)0x0) goto LAB_100309d7;
  }
  LOCK();
  *(int *)(pWVar17 + 8) = *(int *)(pWVar17 + 8) + 1;
  UNLOCK();
  *(WNDPROC *)((int)this + 0xd9b4) = pWVar17;
  uVar10 = FUN_10041410(this,param_1);
  if ((char)uVar10 != '\0') {
    iVar20 = *(int *)((int)this + 0xd9b4) + 0x6c0 + *(int *)((int)this + 0x10) * 0x1700;
    *(int *)((int)this + 0xd9b8) = iVar20;
    *(int *)((int)this + 0xd9bc) =
         *(int *)((int)this + 0xd9b4) + *(int *)((int)this + 0x10) * 0x18 + 0x520;
    FUN_100ad570(iVar20 + 0x11c0);
    iVar20 = *(int *)((int)this + 0x10);
    iVar18 = *(int *)((int)this + 0xd9b4);
    *(int *)((int)this + 0xd9f0) = iVar20;
    *(int *)((int)this + 0xda1c) = iVar20;
    *(undefined1 *)((int)this + 0xda20) = *(undefined1 *)((int)this + 0xc);
    *(int *)((int)this + 0xd9ec) = iVar18;
    *(int *)((int)this + 0xda18) = iVar18;
    iVar11 = *(int *)(*(int *)((int)this + 0xd9c4) + 0xd0);
    *(int *)((int)this + 0xd9c0) = iVar11;
    uVar10 = 0;
    if (iVar11 != 0) {
      iVar11 = iVar18 + 0x520;
      if (iVar18 == 0) {
        iVar11 = 0;
      }
      puVar12 = (undefined4 *)FUN_100ae355(0x30);
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = &PTR_FUN_100b67b0;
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
          puVar12[2] = iVar20;
          puVar12[1] = iVar11;
          puVar12[7] = 0;
          puVar12[8] = 1;
          piVar16 = *(int **)(iVar11 + iVar20 * 0x18);
          uVar14 = (**(code **)(*piVar16 + 0x3c))(piVar16,0);
          puVar12[10] = uVar14;
          uVar14 = FUN_100a07f9((int)puVar12);
          if ((char)uVar14 != '\0') {
            *(undefined4 **)((int)this + 0xd9c8) = puVar12;
            iVar20 = *(int *)((int)this + 0xd9b4) + 0x520;
            iVar18 = *(int *)((int)this + 0x10);
            if (*(int *)((int)this + 0xd9b4) == 0) {
              iVar20 = 0;
            }
            puVar12 = (undefined4 *)FUN_100ae355(0x30);
            if (puVar12 == (undefined4 *)0x0) {
LAB_10030ba7:
              *(int *)((int)this + 0xd9cc) = 0;
            }
            else {
              *puVar12 = &PTR_FUN_100b67b0;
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
LAB_10030ad3:
                *puVar12 = &PTR_FUN_100b67b0;
                if (puVar12[4] != 0) {
                  iVar18 = puVar12[6] * 0x20;
                  iVar20 = puVar12[3] + iVar18;
                  piVar16 = *(int **)(iVar20 + 0x14);
                  if (piVar16 != (int *)0x0) {
                    uVar24 = (**(code **)(*piVar16 + 0x20))(piVar16);
                    uVar10 = (uint)((ulonglong)uVar24 >> 0x20);
                    if ((uVar10 <= *(uint *)(iVar20 + 0x1c)) &&
                       ((uVar10 < *(uint *)(iVar20 + 0x1c) ||
                        ((uint)uVar24 < *(uint *)(iVar20 + 0x18))))) {
                      iVar20 = puVar12[3];
                      piVar16 = *(int **)(iVar20 + 0x14 + iVar18);
                      (**(code **)(*piVar16 + 0x24))
                                (piVar16,*(undefined4 *)(iVar20 + 0x18 + iVar18),
                                 *(undefined4 *)(iVar20 + 0x1c + iVar18),puVar12[0xb]);
                      WaitForSingleObject((HANDLE)puVar12[0xb],0xffffffff);
                    }
                  }
                  if (puVar12[4] != 0) {
                    uVar10 = 0;
                    do {
                      piVar16 = *(int **)(uVar10 * 0x20 + 0xc + puVar12[3]);
                      (**(code **)(*piVar16 + 8))(piVar16);
                      uVar10 = uVar10 + 1;
                      this = local_c8;
                    } while (uVar10 < (uint)puVar12[4]);
                  }
                  thunk_FUN_100ae36c((LPVOID)puVar12[3]);
                  puVar12[3] = 0;
                  puVar12[4] = 0;
                  puVar12[5] = 0;
                  CloseHandle((HANDLE)puVar12[0xb]);
                  puVar12[0xb] = 0;
                }
                thunk_FUN_100ae36c((LPVOID)puVar12[3]);
                FUN_100ae36c(puVar12);
                goto LAB_10030ba7;
              }
              puVar12[2] = iVar18;
              puVar12[1] = iVar20;
              puVar12[7] = 1;
              puVar12[8] = 1;
              piVar16 = *(int **)(iVar20 + iVar18 * 0x18);
              uVar14 = (**(code **)(*piVar16 + 0x3c))(piVar16,1);
              puVar12[10] = uVar14;
              uVar14 = FUN_100a07f9((int)puVar12);
              if ((char)uVar14 == '\0') {
                CloseHandle((HANDLE)puVar12[0xb]);
                puVar12[0xb] = 0;
                goto LAB_10030ad3;
              }
              *(undefined4 **)((int)this + 0xd9cc) = puVar12;
              puStack_b0 = (undefined4 *)((int)this + 0xd9cc);
              iVar20 = *(int *)((int)this + 0x74) << 0xc;
              *(int *)((int)this + 0xd9d8) = iVar20;
              uStack_c4 = *(uint *)((int)this + 0xd9b4);
              pvStack_b4 = (void *)(*(int *)((int)this + 0xd9b8) + 0x13b0);
              uVar14 = *(undefined4 *)((int)this + 0x10);
              puVar12 = (undefined4 *)FUN_100ae355(0x78);
              if (puVar12 == (undefined4 *)0x0) {
                puStack_b0 = (undefined4 *)((int)this + 0xd9cc);
                piVar16 = (int *)((int)this + 0xd9d4);
              }
              else {
                puVar12[4] = 0;
                puVar12[6] = 0;
                puVar12[7] = 0;
                puVar12[8] = 0;
                puVar12[3] = uVar14;
                puVar12[10] = iVar20;
                puVar12[0x10] = pvStack_b4;
                puVar12[2] = -(uint)(uStack_c4 != 0) & uStack_c4 + 0x520;
                puVar12[9] = 0;
                puVar12[0xb] = 0;
                puVar12[0xc] = 0;
                *(undefined1 *)(puVar12 + 0xd) = 0;
                puVar12[0x11] = -(uint)(uStack_c4 != 0) & uStack_c4 + 0x508;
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
                *puVar12 = &PTR_FUN_100b6704;
                puVar12[0xe] = &PTR_LAB_100b6740;
                uStack_c4 = *(uint *)((int)this + 0xd9b4);
                iVar20 = *(int *)((int)this + 0xd9b8);
                *(undefined4 **)((int)this + 0xd9d4) = puVar12;
                uVar14 = *(undefined4 *)((int)this + 0x10);
                puVar12 = (undefined4 *)FUN_100ae355(0x78);
                if (puVar12 == (undefined4 *)0x0) {
                  puStack_b0 = (undefined4 *)((int)this + 0xd9cc);
                  piVar16 = (int *)((int)this + 0xd9d4);
                  puVar12 = (undefined4 *)((int)this + 0xd9d0);
                }
                else {
                  puVar12[4] = 0;
                  puVar12[6] = 0;
                  puVar12[7] = 0;
                  puVar12[8] = 0;
                  puVar12[3] = uVar14;
                  puVar12[0x10] = iVar20 + 0x1410;
                  puVar12[2] = -(uint)(uStack_c4 != 0) & uStack_c4 + 0x520;
                  puVar12[9] = 0;
                  puVar12[10] = 0x4000;
                  puVar12[0xb] = 0;
                  puVar12[0xc] = 0;
                  *(undefined1 *)(puVar12 + 0xd) = 0;
                  puVar12[0x11] = -(uint)(uStack_c4 != 0) & uStack_c4 + 0x508;
                  puStack_a4 = (undefined4 *)((int)this + 0xd9d0);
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
                  *puVar12 = &PTR_FUN_100b6704;
                  puVar12[0xe] = &PTR_LAB_100b6740;
                  *puStack_a4 = puVar12;
                  uVar14 = *(undefined4 *)((int)this + 0x10);
                  iVar20 = *(int *)((int)this + 0xd9b4);
                  puVar12 = (undefined4 *)FUN_100ae355(0x78);
                  if (puVar12 == (undefined4 *)0x0) {
                    puStack_a4 = (undefined4 *)((int)this + 0xd9d0);
                    puStack_b0 = (undefined4 *)((int)this + 0xd9cc);
                  }
                  else {
                    puVar12[4] = 0;
                    puVar12[6] = 0;
                    puVar12[7] = 0;
                    puVar12[8] = 0;
                    puVar12[9] = 0;
                    puVar12[2] = -(uint)(iVar20 != 0) & iVar20 + 0x520U;
                    puVar12[3] = uVar14;
                    puVar12[10] = 0xbc0;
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
                    *puVar12 = &PTR_FUN_100b6704;
                    puVar12[0xe] = &PTR_LAB_100b6740;
                    iVar20 = *(int *)((int)this + 0xd9b8);
                    *(undefined4 **)((int)this + 0xd9dc) = puVar12;
                    iVar18 = *(int *)((int)this + 0xd9b4);
                    piVar16 = *(int **)((int)this + 0x10);
                    puVar12 = (undefined4 *)FUN_100ae355(0x78);
                    if (puVar12 == (undefined4 *)0x0) {
                      puStack_a4 = (undefined4 *)((int)this + 0xd9d0);
                    }
                    else {
                      puVar12[0x10] = iVar20 + 0x1350;
                      puVar12[4] = 0;
                      puVar12[6] = 0;
                      puVar12[7] = 0;
                      puVar12[8] = 0;
                      puVar12[9] = 0;
                      puVar12[10] = 0x8000;
                      puVar12[0xb] = 0;
                      puVar12[3] = piVar16;
                      puVar12[2] = -(uint)(iVar18 != 0) & iVar18 + 0x520U;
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
                      *puVar12 = &PTR_FUN_100b6704;
                      puVar12[0xe] = &PTR_LAB_100b6740;
                      *(undefined4 **)((int)this + 0xd9e4) = puVar12;
                      local_a0.cbClsExtra = 0;
                      local_a0.cbWndExtra = 0;
                      auStack_60[0] = 1;
                      uStack_58 = 0x10000;
                      uStack_54 = 0;
                      uStack_50 = 0x960;
                      uStack_4c = 0;
                      iVar20 = *(int *)((int)this + 0xd9b4) + *(int *)((int)this + 0x10) * 0x18;
                      uStack_48 = 1;
                      cVar1 = *(char *)(iVar20 + 0x530);
                      uStack_44 = 0x10001;
                      uStack_40 = 0;
                      local_a0.cbSize = 1;
                      if (cVar1 != '\0') {
                        local_a0.cbSize = 4;
                      }
                      uStack_3c = 1;
                      local_a0.style = (UINT)(undefined4 *)0x0;
                      if (cVar1 != '\0') {
                        local_a0.style = (UINT)(undefined4 *)0x2;
                      }
                      uStack_38 = 0;
                      uStack_34 = 1;
                      local_a0.lpfnWndProc = (WNDPROC)(uint)(cVar1 != '\0');
                      iStack_30 = 0;
                      piVar23 = *(int **)(iVar20 + 0x520);
                      piStack_cc = (int *)0x0;
                      (**(code **)(*piVar23 + 0x6c))
                                (piVar23,&local_a0,0,auStack_60,0,0,&DAT_100b4198,&piStack_cc);
                      *(int **)((int)this + 0xd9e0) = piStack_cc;
                      if (piStack_cc != (int *)0x0) {
                        piVar23 = *(int **)(*(int *)((int)this + 0xd9b8) + 0x134c);
                        iStack_a8 = *(int *)((int)this + 0xd9b8) + 0x1470;
                        piStack_c0 = piVar23;
                        iVar20 = (**(code **)(*piStack_cc + 0x38))(piStack_cc,auStack_24,auStack_64)
                        ;
                        if (-1 < iVar20) {
                          if (iStack_30 == 4) {
                            uStack_e4._3_1_ = '\0';
                            puStack_ac = (undefined4 *)0x0;
                            iStack_a8 = 0;
                            iVar20 = (**(code **)(*piStack_d8 + 0x20))
                                               (piStack_d8,0,&puStack_ac,&stack0xffffff14);
                            if (-1 < iVar20) {
                              local_c8 = (int *)piVar23[0x239];
                              lpCriticalSection = (LPCRITICAL_SECTION)(local_c8 + 7);
                              uStack_e4._3_1_ = '\x01';
                              EnterCriticalSection(lpCriticalSection);
                              uVar10 = (int)piStack_d8 >> 0x1f;
                              piStack_c0 = piStack_d8;
                              uStack_b8 = FUN_100a0557(local_c8,(uint)piStack_d8,uVar10);
                              iVar20 = uStack_b8 * 0x10;
                              if (((uStack_b8 == local_c8[2]) ||
                                  (this = piVar16, *(int **)(iVar20 + *local_c8) != piStack_c0)) ||
                                 (*(uint *)(iVar20 + 4 + *local_c8) != uVar10)) {
                                if (local_c8[2] == local_c8[1]) {
                                  lVar4 = (ulonglong)(uint)(local_c8[1] * 2) * 0x10;
                                  SVar15 = (SIZE_T)lVar4;
                                  if ((int)((ulonglong)lVar4 >> 0x20) != 0) {
                                    SVar15 = 0xffffffff;
                                  }
                                  uStack_c4 = FUN_100ae389(SVar15);
                                  if (uStack_c4 != 0) {
                                    if (local_c8[1] != 0) {
                                      uVar19 = 0;
                                      do {
                                        uVar21 = uVar19 + 1;
                                        puVar12 = (undefined4 *)(*local_c8 + uVar19 * 0x10);
                                        uVar14 = puVar12[1];
                                        uVar5 = puVar12[2];
                                        uVar6 = puVar12[3];
                                        puVar22 = (undefined4 *)(uStack_c4 + uVar19 * 0x10);
                                        *puVar22 = *puVar12;
                                        puVar22[1] = uVar14;
                                        puVar22[2] = uVar5;
                                        puVar22[3] = uVar6;
                                        this = piVar16;
                                        uVar19 = uVar21;
                                      } while (uVar21 < (uint)local_c8[1]);
                                    }
                                    thunk_FUN_100ae36c((LPVOID)*local_c8);
                                    local_c8[1] = local_c8[1] << 1;
                                    *local_c8 = uStack_c4;
                                  }
                                }
                                uStack_c4 = local_c8[2];
                                for (uVar19 = uStack_c4; uStack_b8 < uVar19; uVar19 = uVar19 - 1) {
                                  puVar22 = (undefined4 *)(*local_c8 + -0x10 + uVar19 * 0x10);
                                  uVar14 = puVar22[1];
                                  uVar5 = puVar22[2];
                                  uVar6 = puVar22[3];
                                  puVar12 = (undefined4 *)(*local_c8 + uVar19 * 0x10);
                                  *puVar12 = *puVar22;
                                  puVar12[1] = uVar14;
                                  puVar12[2] = uVar5;
                                  puVar12[3] = uVar6;
                                  this = piVar16;
                                }
                                iVar18 = *local_c8;
                                *(int **)(iVar20 + iVar18) = piStack_c0;
                                *(uint *)(iVar20 + 4 + iVar18) = uVar10;
                                *(int **)(iVar20 + 8 + *local_c8) = piStack_d8;
                                puVar12 = (undefined4 *)FUN_100ae355(0x14);
                                if (puVar12 == (undefined4 *)0x0) {
                                  puVar12 = (undefined4 *)0x0;
                                }
                                else {
                                  *puVar12 = 0;
                                  puVar12[1] = 0;
                                  puVar12[2] = 0;
                                  puVar12[3] = 0;
                                  puVar12[4] = 0;
                                }
                                *(undefined4 **)(iVar20 + 0xc + *local_c8) = puVar12;
                                local_c8[2] = local_c8[2] + 1;
                              }
                              piVar23 = piStack_cc;
                              iVar20 = *(int *)(iVar20 + 0xc + *local_c8);
                              if (iVar20 != 0) {
                                uStack_e4._3_1_ = FUN_1009f600(iVar20,0);
                              }
                              LeaveCriticalSection(lpCriticalSection);
                              if (uStack_e4._3_1_ != '\0') {
                                puVar12 = &DAT_100b9f98;
                                puVar22 = (undefined4 *)0x0;
                                for (iVar20 = 600; this = piVar16, piVar23 = piStack_cc, iVar20 != 0
                                    ; iVar20 = iVar20 + -1) {
                                  *puVar22 = *puVar12;
                                  puVar12 = puVar12 + 1;
                                  puVar22 = puVar22 + 1;
                                }
                              }
                              puStack_ac = (undefined4 *)0x0;
                              iStack_a8 = 0x960;
                              (**(code **)(*piStack_d8 + 0x24))(piStack_d8,0,&puStack_ac);
                              if (((piVar23[0x238] != 0) &&
                                  (iVar20 = FUN_1009fad8((void *)piVar23[0x239],(uint)piStack_d8,0,1
                                                         ,piVar23[0x238],(int)piVar23,0,
                                                         piVar23[0x24e],piVar23[0x24f]),
                                  *(int *)(piVar23[0x238] + 0x20) != 3)) && (iVar20 != 0)) {
                                FUN_10098f51(piVar23,piStack_d8,0,iVar20,0);
                              }
                            }
                            if (uStack_e4._3_1_ == '\0') {
                              puStack_ac = (undefined4 *)0x0;
                              iStack_a8 = 0;
                              puStack_a4 = (undefined4 *)0x0;
                              local_a0.cbSize = 0;
                              local_a0.style = 0;
                              local_a0.lpfnWndProc = (WNDPROC)0x0;
                              local_a0.cbClsExtra = 0;
                              local_a0.cbWndExtra = 0;
                              local_a0.hInstance = (HINSTANCE)0x0;
                              local_a0.hIcon = (HICON)0x0;
                              iVar20 = local_a0.cbClsExtra;
                              if ((piVar23[0x238] != 0) &&
                                 (bVar7 = FUN_1009ef3f(pvStack_b4,0x960,(int *)&puStack_ac),
                                 iVar20 = local_a0.cbClsExtra, bVar7)) {
                                puVar12 = &DAT_100b9f98;
                                puVar22 = puStack_ac;
                                for (iVar20 = 600; iVar20 != 0; iVar20 = iVar20 + -1) {
                                  *puVar22 = *puVar12;
                                  puVar12 = puVar12 + 1;
                                  puVar22 = puVar22 + 1;
                                }
                                iVar20 = 0x960;
                                piVar23 = piStack_cc;
                              }
                              if (iStack_a8 == 0) goto LAB_100316e8;
                              FUN_1009f12b(pvStack_b4,iVar20,(int)puStack_a4,local_a0.cbSize,
                                           local_a0.style,(uint)local_a0.lpfnWndProc,
                                           *(int **)(piVar23[0x238] + 0xc),piVar23[0x24e],
                                           piVar23[0x24f]);
                              if ((((piVar23[0x238] != 0) &&
                                   (iVar18 = FUN_1009fad8((void *)piVar23[0x239],(uint)piStack_d8,0,
                                                          1,piVar23[0x238],(int)piVar23,0x400,
                                                          piVar23[0x24e],piVar23[0x24f]),
                                   *(int *)(piVar23[0x238] + 0x20) != 3)) && (iVar18 != 0x400)) &&
                                 (iVar18 != 0)) {
                                FUN_10098f51(piVar23,piStack_d8,0,iVar18,0x400);
                              }
                              iVar18 = piVar23[0x23b];
                              if (iVar18 != 0) {
                                iVar11 = piVar23[0x18a];
                                iVar2 = piVar23[0x23a];
                                piVar23[0x18a] = iVar11 + 1;
                                if (((iVar11 == 0) && (piVar23[0x238] != 0)) &&
                                   (uVar10 = 0, piVar23[0x256] != 0)) {
                                  do {
                                    (**(code **)**(undefined4 **)(piVar23[0x255] + uVar10 * 4))();
                                    uVar10 = uVar10 + 1;
                                  } while (uVar10 < (uint)piVar23[0x256]);
                                }
                                (**(code **)(*(int *)piVar23[0x18e] + 0x68))
                                          ((int *)piVar23[0x18e],iVar18,iVar2);
                                piVar23[0x23b] = 0;
                              }
                              iVar18 = piVar23[0x18a];
                              piVar23[0x18a] = iVar18 + 1;
                              if (((iVar18 == 0) && (piVar23[0x238] != 0)) &&
                                 (uVar10 = 0, piVar23[0x256] != 0)) {
                                do {
                                  (**(code **)**(undefined4 **)(piVar23[0x255] + uVar10 * 4))();
                                  uVar10 = uVar10 + 1;
                                } while (uVar10 < (uint)piVar23[0x256]);
                              }
LAB_10031666:
                              (**(code **)(*(int *)piVar23[0x18e] + 0x3c))
                                        ((int *)piVar23[0x18e],piStack_d8,0,0,iStack_a8,
                                         (int)puStack_a4 - local_a0.style,
                                         (local_a0.cbSize - (int)local_a0.lpfnWndProc) -
                                         (uint)(puStack_a4 < local_a0.style),iVar20,0);
                              iVar20 = piVar23[0x188];
                              iVar18 = 1;
                              *(undefined1 *)(piVar23 + 0x188) = 0;
                              if ((char)iVar20 != '\0') {
                                iVar18 = 8;
                              }
                              iVar20 = piVar23[0x189];
                              piVar23[0x189] = iVar20 + iVar18;
                              if (((piVar23[0x18c] <= iVar20 + iVar18) && (piVar23[0x238] != 0)) &&
                                 (piVar23[0x18d] == 0)) {
                                FUN_100994d2(piVar23 + 1,'\0');
                              }
                              bVar7 = true;
                              goto LAB_100316ea;
                            }
                          }
                          else {
                            puStack_ac = (undefined4 *)0x0;
                            iStack_a8 = 0;
                            puStack_a4 = (undefined4 *)0x0;
                            local_a0.cbSize = 0;
                            local_a0.style = 0;
                            local_a0.lpfnWndProc = (WNDPROC)0x0;
                            local_a0.cbClsExtra = 0;
                            local_a0.cbWndExtra = 0;
                            local_a0.hInstance = (HINSTANCE)0x0;
                            local_a0.hIcon = (HICON)0x0;
                            iVar20 = local_a0.cbClsExtra;
                            if ((piVar23[0x238] != 0) &&
                               (bVar7 = FUN_1009ef3f(pvStack_b4,0x960,(int *)&puStack_ac),
                               iVar20 = local_a0.cbClsExtra, bVar7)) {
                              puVar12 = &DAT_100b9f98;
                              puVar22 = puStack_ac;
                              for (iVar20 = 600; iVar20 != 0; iVar20 = iVar20 + -1) {
                                *puVar22 = *puVar12;
                                puVar12 = puVar12 + 1;
                                puVar22 = puVar22 + 1;
                              }
                              iVar20 = 0x960;
                              piVar23 = piStack_cc;
                            }
                            if (iStack_a8 != 0) {
                              FUN_1009f12b(pvStack_b4,iVar20,(int)puStack_a4,local_a0.cbSize,
                                           local_a0.style,(uint)local_a0.lpfnWndProc,
                                           *(int **)(piVar23[0x238] + 0xc),piVar23[0x24e],
                                           piVar23[0x24f]);
                              if ((((piVar23[0x238] != 0) &&
                                   (iVar18 = FUN_1009fad8((void *)piVar23[0x239],(uint)piStack_d8,0,
                                                          1,piVar23[0x238],(int)piVar23,0x400,
                                                          piVar23[0x24e],piVar23[0x24f]),
                                   *(int *)(piVar23[0x238] + 0x20) != 3)) && (iVar18 != 0x400)) &&
                                 (iVar18 != 0)) {
                                FUN_10098f51(piVar23,piStack_d8,0,iVar18,0x400);
                              }
                              iVar18 = piVar23[0x23b];
                              if (iVar18 != 0) {
                                iVar11 = piVar23[0x18a];
                                iVar2 = piVar23[0x23a];
                                piVar23[0x18a] = iVar11 + 1;
                                if (((iVar11 == 0) && (piVar23[0x238] != 0)) &&
                                   (uVar10 = 0, piVar23[0x256] != 0)) {
                                  do {
                                    (**(code **)**(undefined4 **)(piVar23[0x255] + uVar10 * 4))();
                                    uVar10 = uVar10 + 1;
                                  } while (uVar10 < (uint)piVar23[0x256]);
                                }
                                (**(code **)(*(int *)piVar23[0x18e] + 0x68))
                                          ((int *)piVar23[0x18e],iVar18,iVar2);
                                piVar23[0x23b] = 0;
                              }
                              iVar18 = piVar23[0x18a];
                              piVar23[0x18a] = iVar18 + 1;
                              if (((iVar18 == 0) && (piVar23[0x238] != 0)) &&
                                 (uVar10 = 0, piVar23[0x256] != 0)) {
                                do {
                                  (**(code **)**(undefined4 **)(piVar23[0x255] + uVar10 * 4))();
                                  uVar10 = uVar10 + 1;
                                } while (uVar10 < (uint)piVar23[0x256]);
                              }
                              goto LAB_10031666;
                            }
LAB_100316e8:
                            bVar7 = false;
LAB_100316ea:
                            this = piVar16;
                            if (!bVar7) goto LAB_100319e4;
                          }
                          uVar10 = *(uint *)((int)this + 0xd9e0);
                          pvVar3 = *(void **)(*(int *)((int)this + 0xd9b8) + 0x134c);
                          if (((*(int *)((int)pvVar3 + 0x8e0) != 0) && (uVar10 != 0)) &&
                             ((iVar20 = FUN_1009fad8(*(void **)((int)pvVar3 + 0x8e4),uVar10,0,1,
                                                     *(int *)((int)pvVar3 + 0x8e0),(int)pvVar3,0,
                                                     *(int *)((int)pvVar3 + 0x938),
                                                     *(int *)((int)pvVar3 + 0x93c)),
                              *(int *)(*(int *)((int)pvVar3 + 0x8e0) + 0x20) != 3 && (iVar20 != 0)))
                             ) {
                            FUN_10098f51(pvVar3,uVar10,0,iVar20,0);
                          }
                          uVar10 = *(uint *)((int)this + 0xd9e0);
                          pvVar3 = *(void **)(*(int *)((int)this + 0xd9b8) + 0x1344);
                          if (((*(int *)((int)pvVar3 + 0x8e0) != 0) && (uVar10 != 0)) &&
                             ((iVar20 = FUN_1009fad8(*(void **)((int)pvVar3 + 0x8e4),uVar10,0,1,
                                                     *(int *)((int)pvVar3 + 0x8e0),(int)pvVar3,0xc0,
                                                     *(int *)((int)pvVar3 + 0x938),
                                                     *(int *)((int)pvVar3 + 0x93c)),
                              *(int *)(*(int *)((int)pvVar3 + 0x8e0) + 0x20) != 3 &&
                              ((iVar20 != 0xc0 && (iVar20 != 0)))))) {
                            FUN_10098f51(pvVar3,uVar10,0,iVar20,0xc0);
                          }
                          uVar14 = FUN_1003a177((int)this);
                          if ((char)uVar14 != '\0') {
                            FUN_100994d2((void *)(*(int *)(*(int *)((int)this + 0xd9b8) + 0x134c) +
                                                 4),'\0');
                            FUN_100414c0((int)this);
                            FUN_100aedcc((int *)((int)this + 0xda70),0,0x400);
                            *(int *)((int)this + 0xda70) = *(int *)((int)this + 0xd9c0);
                            *(int *)((int)this + 0xdaa0) = 2;
                            uVar24 = (**(code **)(**(int **)((int)this + 0xd9e0) + 0x2c))
                                               (*(int **)((int)this + 0xd9e0));
                            *(undefined8 *)((int)this + 0xdae8) = uVar24;
                            uStack_e4 = 0;
                            uStack_c4 = *(uint *)(*(int *)((int)this + 0xd9c4) + 0xc0);
                            local_c8 = (int *)(uStack_c4 >> 0x10);
                            uVar10 = uStack_c4 & 0xffff;
                            do {
                              *(uint *)((int)this + (uStack_e4 + 0x36d2) * 4) = uStack_c4;
                              iVar20 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1618);
                              piVar16 = *(int **)(*(int *)(iVar20 + 0x34) + (int)local_c8 * 8);
                              (**(code **)(*piVar16 + 0x24))(piVar16,&stack0xffffff10);
                              unaff_EDI = unaff_EDI + *(int *)(iVar20 + 0x18) * uVar10;
                              *(int *)((int)this + (uStack_e4 + 0x36e2) * 4) = unaff_EDI;
                              uStack_e4 = uStack_e4 + 1;
                            } while (uStack_e4 < 8);
                            *(int *)((int)this + 0xdaa8) = 1;
                            *(int *)((int)this + 0xdab0) = 0;
                            *(int *)((int)this + 0xdab4) = 0;
                            *(int *)((int)this + 0xdab8) = 0;
                            *(int *)((int)this + 0xdabc) = 0;
                            *(int *)((int)this + 56000) = 0;
                            *(int *)((int)this + 0xdac4) = 0;
                            *(int *)((int)this + 0xdac8) = 0;
                            *(int *)((int)this + 0xdcd8) = *(int *)((int)this + 0xd9d0);
                            *(int *)((int)this + 0xda14) = *(int *)((int)this + 0xd9b8);
                            *(int *)((int)this + 0xdacc) = 0;
                            *(int *)((int)this + 0xdce0) = 0;
                            *(void **)((int)this + 0xdc98) = *(void **)((int)this + 0xd9d4);
                            piVar16 = FUN_1009de92(*(void **)((int)this + 0xd9d4),(int *)&puStack_b0
                                                   ,2,0,0,0);
                            iVar20 = iStack_a8;
                            if (iStack_a8 != 0) {
                              piVar16 = FUN_1009de92(*(void **)((int)this + 0xd9d0),
                                                     (int *)&puStack_b0,2,0,0,0);
                              if (iStack_a8 != 0) {
                                if (*(int *)((int)this + 0x4c) != *(int *)((int)this + 0x48)) {
                                  *(int *)((int)this + 0x58) =
                                       *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x44);
                                }
                                *(int *)((int)this + 0x4c) = iVar20;
                                *(int *)((int)this + 0x44) = iVar20;
                                *(int *)((int)this + 100) = iStack_a8;
                                *(int *)((int)this + 0x50) = 0;
                                *(int *)((int)this + 0x5c) = 0;
                                *(int *)((int)this + 0x58) = 0;
                                *(int *)((int)this + 0x48) = iVar20;
                                *(int *)((int)this + 0x54) = 0;
                                *(int *)((int)this + 0x68) = 0;
                                *(int *)((int)this + 0x6c) = 0;
                                return CONCAT31((int3)((uint)piVar16 >> 8),1);
                              }
                              piVar16 = *(int **)((int)this + 0xd9d4);
                              if (piVar16[0xb] != 0) {
                                piVar16[0xb] = 0;
                              }
                            }
                            return CONCAT31((int3)((uint)piVar16 >> 8),1);
                          }
                        }
LAB_100319e4:
                        (**(code **)(**(int **)((int)this + 0xd9e0) + 8))
                                  (*(int **)((int)this + 0xd9e0));
                        *(int *)((int)this + 0xd9e0) = 0;
                      }
                      if (*(void **)((int)this + 0xd9e4) != (void *)0x0) {
                        FUN_10031ad0(*(void **)((int)this + 0xd9e4),1);
                      }
                    }
                    *(int *)((int)this + 0xd9e4) = 0;
                    if (*(void **)((int)this + 0xd9dc) != (void *)0x0) {
                      FUN_10031ad0(*(void **)((int)this + 0xd9dc),1);
                    }
                  }
                  pvVar3 = (void *)*puStack_a4;
                  piVar16 = (int *)((int)this + 0xd9d4);
                  *(int *)((int)this + 0xd9dc) = 0;
                  puVar12 = puStack_a4;
                  if (pvVar3 != (void *)0x0) {
                    FUN_10031ad0(pvVar3,1);
                    puVar12 = puStack_a4;
                  }
                }
                pvVar3 = (void *)*piVar16;
                *puVar12 = 0;
                if (pvVar3 != (void *)0x0) {
                  FUN_10031ad0(pvVar3,1);
                }
              }
              puVar12 = (undefined4 *)*puStack_b0;
              *piVar16 = 0;
              if (puVar12 != (undefined4 *)0x0) {
                FUN_10031bc0(puVar12);
              }
              *puStack_b0 = 0;
            }
            if (*(undefined4 **)((int)this + 0xd9c8) != (undefined4 *)0x0) {
              FUN_10031bc0(*(undefined4 **)((int)this + 0xd9c8));
            }
            goto LAB_10030953;
          }
          CloseHandle((HANDLE)puVar12[0xb]);
          puVar12[0xb] = 0;
        }
        *puVar12 = &PTR_FUN_100b67b0;
        if (puVar12[4] != 0) {
          iVar18 = puVar12[6] * 0x20;
          iVar20 = puVar12[3] + iVar18;
          piVar16 = *(int **)(iVar20 + 0x14);
          if (piVar16 != (int *)0x0) {
            uVar24 = (**(code **)(*piVar16 + 0x20))(piVar16);
            uVar10 = (uint)((ulonglong)uVar24 >> 0x20);
            if ((uVar10 <= *(uint *)(iVar20 + 0x1c)) &&
               ((uVar10 < *(uint *)(iVar20 + 0x1c) || ((uint)uVar24 < *(uint *)(iVar20 + 0x18))))) {
              iVar20 = puVar12[3];
              piVar16 = *(int **)(iVar20 + 0x14 + iVar18);
              (**(code **)(*piVar16 + 0x24))
                        (piVar16,*(undefined4 *)(iVar20 + 0x18 + iVar18),
                         *(undefined4 *)(iVar20 + 0x1c + iVar18),puVar12[0xb]);
              WaitForSingleObject((HANDLE)puVar12[0xb],0xffffffff);
            }
          }
          if (puVar12[4] != 0) {
            uVar10 = 0;
            do {
              piVar16 = *(int **)(uVar10 * 0x20 + 0xc + puVar12[3]);
              (**(code **)(*piVar16 + 8))(piVar16);
              uVar10 = uVar10 + 1;
              this = local_c8;
            } while (uVar10 < (uint)puVar12[4]);
          }
          thunk_FUN_100ae36c((LPVOID)puVar12[3]);
          puVar12[3] = 0;
          puVar12[4] = 0;
          puVar12[5] = 0;
          CloseHandle((HANDLE)puVar12[0xb]);
          puVar12[0xb] = 0;
        }
        thunk_FUN_100ae36c((LPVOID)puVar12[3]);
        FUN_100ae36c(puVar12);
      }
LAB_10030953:
      *(int *)((int)this + 0xd9c8) = 0;
      thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0x1c));
      *(int *)((int)this + 0x1c) = 0;
      uVar10 = thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0x18));
      *(int *)((int)this + 0x18) = 0;
    }
  }
  piVar16 = *(int **)((int)this + 0xd9b4);
  if (piVar16 != (int *)0x0) {
    piVar23 = piVar16 + 2;
    LOCK();
    iVar20 = *piVar23;
    *piVar23 = *piVar23 + -1;
    UNLOCK();
    if (iVar20 == 1) {
      if ((short)piVar16[3] != 0) {
        pHVar8 = GetModuleHandleW((LPCWSTR)0x0);
        UnregisterClassW((LPCWSTR)(uint)*(ushort *)(piVar16 + 3),pHVar8);
        if ((HMODULE)piVar16[4] != (HMODULE)0x0) {
          FreeLibrary((HMODULE)piVar16[4]);
          piVar16[4] = 0;
        }
      }
      uVar10 = (**(code **)(*piVar16 + 0x44))();
    }
  }
LAB_100309d7:
  *(int *)((int)this + 0xd9b4) = 0;
  return uVar10 & 0xffffff00;
}

