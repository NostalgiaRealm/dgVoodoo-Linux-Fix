/*
 * FUN_1001fbc0 at 1001fbc0
 * byte __fastcall FUN_1001fbc0(void * param_1)
 * Address ranges: 1001fbc0-10020ab0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_1001fbc0(void *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  void *pvVar15;
  int *piVar16;
  undefined4 *puVar17;
  bool bVar18;
  longlong lVar19;
  undefined8 uVar20;
  byte bVar21;
  byte bStack_1d5;
  uint uStack_1d4;
  void *local_1d0;
  int *local_1cc;
  uint local_1c8;
  void *pvStack_1c4;
  int iStack_1c0;
  uint local_1bc;
  int local_1b8;
  int *local_1b4;
  LARGE_INTEGER local_1b0;
  int *piStack_1a8;
  float fStack_1a4;
  undefined8 uStack_1a0;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  uint uStack_178;
  uint uStack_174;
  uint uStack_170;
  void *pvStack_16c;
  LPCRITICAL_SECTION p_Stack_168;
  int *piStack_164;
  int iStack_160;
  uint *puStack_15c;
  uint auStack_158 [3];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_12c;
  int aiStack_12b [73];
  
  local_1bc = 0;
  if (*(uint *)((int)param_1 + 0x444) != 0) {
    for (; (*(uint *)((int)param_1 + 0x444) >> local_1bc & 1) == 0; local_1bc = local_1bc + 1) {
    }
  }
  if (*(char *)((int)param_1 + 0x1919) == '\0') {
LAB_1001fbfe:
    local_1c8 = local_1c8 & 0xffffff00;
  }
  else {
    local_1c8 = CONCAT31(local_1c8._1_3_,1);
    if (*(char *)((int)param_1 + 0x1909) == '\0') goto LAB_1001fbfe;
  }
  local_1d0 = param_1;
  cVar3 = FUN_1001d620(param_1,(char)local_1c8);
  if (((*(char *)((int)param_1 + 0x1905) == '\0') && ((char)local_1c8 != '\0')) &&
     ((cVar3 != '\0' ||
      (param_1 != *(void **)(*(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344) + 0x948))))) {
    (**(code **)(**(int **)((int)param_1 + 0x1fa8) + 0x68))();
  }
  local_1b8 = *(int *)((int)param_1 + 0x1d54);
  if (0xfff < *(uint *)(local_1b8 + 0x1698)) {
    piVar16 = (int *)(local_1b8 + 0x168c);
    local_1cc = (int *)0x20;
    local_1b4 = piVar16;
    do {
      if (DAT_1006cbec == '\0') {
        QueryPerformanceCounter(&local_1b0);
        DAT_1006cbe8 = local_1b0.s.LowPart & 0xffff;
        DAT_1006cbec = '\x01';
      }
      DAT_1006cbe8 = DAT_1006cbe8 * DAT_1006cbe8 + DAT_1006c7a8 & 0xffff;
      DAT_1006c7a8 = (DAT_1006cbe8 >> 2) + DAT_1006c7a8 & 0xffff;
      lVar19 = FUN_1005ccd0();
      piVar12 = *(int **)(*piVar16 + 0x10 + (int)lVar19 * 0x18);
      puStack_15c = (uint *)(*piVar16 + ((int)lVar19 * 3 + 1) * 8);
      uStack_174 = 0;
      uVar6 = 0;
      piStack_164 = piVar12;
      if (piVar12[1] != 0) {
        do {
          iStack_160 = uStack_174 * 0x74;
          uVar6 = *(uint *)(*piVar12 + 0x70 + iStack_160);
          iVar13 = *(int *)(local_1b8 + 0x1680);
          p_Stack_168 = (LPCRITICAL_SECTION)(iVar13 + 0x1c);
          iStack_1c0 = iVar13;
          uStack_170 = uVar6;
          EnterCriticalSection(p_Stack_168);
          pvStack_16c = (void *)(iVar13 + 0xc);
          uVar11 = (int)uVar6 >> 0x1f;
          uStack_1d4 = uVar6;
          uStack_178 = uVar11;
          uVar6 = FUN_10056516(pvStack_16c,uVar6,uVar11);
          if (uVar6 != *(uint *)(iStack_1c0 + 0x14)) {
            pvStack_1c4 = *(void **)(iStack_1c0 + 0x10);
            iVar13 = uVar6 * 0x20;
            if (((*(uint *)(iVar13 + (int)pvStack_1c4) == uStack_1d4) &&
                (*(uint *)(iVar13 + 4 + (int)pvStack_1c4) == uVar11)) &&
               (piVar16 = (int *)((int)pvStack_1c4 + 0x10 + iVar13), piVar16 != (int *)0x0)) {
              uVar20 = (**(code **)(**(int **)(*piVar16 + 0xc) + 0x20))(*(int **)(*piVar16 + 0xc));
              uVar11 = (uint)((ulonglong)uVar20 >> 0x20);
              uVar6 = *(uint *)(iVar13 + 0x1c + (int)pvStack_1c4);
              if ((uVar11 <= uVar6) &&
                 ((uVar11 < uVar6 || ((uint)uVar20 < *(uint *)(iVar13 + 0x18 + (int)pvStack_1c4)))))
              {
                iVar9 = *(int *)(iVar13 + 0x14 + (int)pvStack_1c4);
                if ((iVar9 != -1) &&
                   (uVar6 = FUN_100524ed((void *)(iVar9 + 4),'\0'), (char)uVar6 == '\0')) {
                  iVar13 = *(int *)(iVar13 + 0x14 + (int)pvStack_1c4);
                  if (*(int *)(iVar13 + 0x8e0) != 0) {
                    *(uint *)(iVar13 + 0x7e0 + *(int *)(iVar13 + 0x918) * 8) = uStack_170;
                    *(undefined4 *)(iVar13 + 0x7e4 + *(int *)(iVar13 + 0x918) * 8) = 0;
                    *(int *)(iVar13 + 0x918) = *(int *)(iVar13 + 0x918) + 1;
                  }
                  goto LAB_1001feb8;
                }
                piVar12 = *(int **)(*piVar16 + 0xc);
                (**(code **)(*piVar12 + 0x24))
                          (piVar12,*(undefined4 *)(iVar13 + 0x18 + (int)pvStack_1c4),
                           *(undefined4 *)(iVar13 + 0x1c + (int)pvStack_1c4),
                           *(undefined4 *)(*piVar16 + 0x10));
                WaitForSingleObject(*(HANDLE *)(*piVar16 + 0x10),0xffffffff);
              }
              uVar11 = FUN_10056516(pvStack_16c,uStack_1d4,uStack_178);
              uVar6 = *(uint *)(iStack_1c0 + 0x14);
              if (uVar11 != uVar6) {
                if ((*(uint *)(uVar11 * 0x20 + *(int *)(iStack_1c0 + 0x10)) == uStack_1d4) &&
                   (*(uint *)(uVar11 * 0x20 + 4 + *(int *)(iStack_1c0 + 0x10)) == uStack_178)) {
                  uVar11 = uVar11 + 1;
                  if (uVar11 < uVar6) {
                    do {
                      iVar13 = *(int *)(iStack_1c0 + 0x10);
                      iVar9 = uVar11 * 0x20;
                      uVar11 = uVar11 + 1;
                      puVar14 = (undefined4 *)(iVar9 + iVar13);
                      uVar7 = puVar14[1];
                      uVar8 = puVar14[2];
                      uVar2 = puVar14[3];
                      puVar17 = (undefined4 *)(iVar9 + -0x20 + iVar13);
                      *puVar17 = *puVar14;
                      puVar17[1] = uVar7;
                      puVar17[2] = uVar8;
                      puVar17[3] = uVar2;
                      puVar14 = (undefined4 *)(iVar9 + 0x10 + iVar13);
                      uVar7 = puVar14[1];
                      uVar8 = puVar14[2];
                      uVar2 = puVar14[3];
                      puVar17 = (undefined4 *)(iVar9 + -0x10 + iVar13);
                      *puVar17 = *puVar14;
                      puVar17[1] = uVar7;
                      puVar17[2] = uVar8;
                      puVar17[3] = uVar2;
                      uVar6 = *(uint *)(iStack_1c0 + 0x14);
                    } while (uVar11 < uVar6);
                  }
                  *(uint *)(iStack_1c0 + 0x14) = uVar6 - 1;
                }
              }
            }
          }
LAB_1001feb8:
          LeaveCriticalSection(p_Stack_168);
          piVar12 = piStack_164;
          piVar16 = *(int **)(*piStack_164 + 0x70 + iStack_160);
          (**(code **)(*piVar16 + 8))(piVar16);
          uVar6 = piVar12[1];
          uStack_174 = uStack_174 + 1;
          piVar16 = local_1b4;
        } while (uStack_174 < uVar6);
      }
      *(int *)(local_1b8 + 0x1698) = *(int *)(local_1b8 + 0x1698) - uVar6;
      FUN_10054617(piVar16,puStack_15c);
      local_1cc = (int *)((int)local_1cc + -1);
    } while (local_1cc != (int *)0x0);
    local_1cc = (int *)0x0;
    param_1 = local_1d0;
  }
  iVar13 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344);
  pvStack_1c4 = *(void **)(iVar13 + 0x948);
  *(void **)(iVar13 + 0x948) = param_1;
  iStack_1c0 = CONCAT31(iStack_1c0._1_3_,param_1 != pvStack_1c4);
  piVar16 = (int *)(*(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344) + 0x634);
  *piVar16 = *piVar16 + 1;
  if (param_1 != pvStack_1c4) {
    iVar13 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344);
    FUN_10055bf5(*(void **)(iVar13 + 0x8e4),*(uint *)((int)param_1 + 0x1df8),
                 *(int *)(iVar13 + 0x8e0),iVar13,*(int *)(iVar13 + 0x938),*(int *)(iVar13 + 0x93c));
    local_1cc = *(int **)((int)param_1 + 0x1df8);
    iVar13 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344);
    if (local_1cc != (int *)*(int *)(iVar13 + 0x10)) {
      iVar9 = *(int *)(iVar13 + 0x628);
      *(int *)(iVar13 + 0x628) = iVar9 + 1;
      if (((iVar9 == 0) && (*(int *)(iVar13 + 0x8e0) != 0)) && (*(int *)(iVar13 + 0x958) != 0)) {
        uVar6 = 0;
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar13 + 0x954) + uVar6 * 4))();
          uVar6 = uVar6 + 1;
          param_1 = local_1d0;
        } while (uVar6 < *(uint *)(iVar13 + 0x958));
      }
      (**(code **)(**(int **)(iVar13 + 0x638) + 0x78))(*(int **)(iVar13 + 0x638),local_1cc);
      *(int **)(iVar13 + 0x10) = local_1cc;
      *(undefined1 *)(iVar13 + 0x620) = 1;
      FUN_1005cdfc((int *)(iVar13 + 0x38),0,0x100);
    }
  }
  iVar13 = iStack_1c0;
  uVar7 = FUN_1001da90(param_1,local_1bc,(char)local_1c8,(char)iStack_1c0);
  if ((*(byte *)((int)param_1 + 0x1d44) & 1) != 0) {
    FUN_10013761((float *)((int)param_1 + 0x1920),(undefined4 *)((int)param_1 + 0x1b20),'\x01');
    puVar14 = (undefined4 *)((int)param_1 + 0x1b20);
    puVar17 = (undefined4 *)((int)param_1 + 0xab0);
    for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar17 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar17 = puVar17 + 1;
    }
    *(uint *)((int)local_1d0 + 0x1d44) = *(uint *)((int)local_1d0 + 0x1d44) & 0xfffffffe;
    iVar13 = iStack_1c0;
    param_1 = local_1d0;
  }
  bVar4 = FUN_1001e1f0(param_1,(byte)iVar13);
  if (param_1 != pvStack_1c4) {
    local_1cc = *(int **)((int)param_1 + 0x1e70);
    local_1b8 = *(int *)((int)param_1 + 0x1e74);
    iVar9 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344);
    if ((local_1cc != (int *)*(int *)(iVar9 + 0x40)) ||
       (iVar13 = iStack_1c0, local_1b8 != *(int *)(iVar9 + 0x44))) {
      iVar13 = *(int *)(iVar9 + 0x628);
      *(int *)(iVar9 + 0x628) = iVar13 + 1;
      if ((iVar13 == 0) && ((*(int *)(iVar9 + 0x8e0) != 0 && (*(int *)(iVar9 + 0x958) != 0)))) {
        uVar6 = 0;
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar9 + 0x954) + uVar6 * 4))();
          uVar6 = uVar6 + 1;
          param_1 = local_1d0;
        } while (uVar6 < *(uint *)(iVar9 + 0x958));
      }
      (**(code **)(**(int **)(iVar9 + 0x638) + 0x98))
                (*(int **)(iVar9 + 0x638),1,local_1cc,local_1b8);
      *(int **)(iVar9 + 0x40) = local_1cc;
      *(int *)(iVar9 + 0x44) = local_1b8;
      iVar13 = iStack_1c0;
    }
  }
  bVar21 = (byte)iVar13;
  uVar8 = FUN_1001e3c0(param_1,bVar21);
  bVar5 = FUN_1001e5c0(param_1,bVar21);
  uVar6 = FUN_1001e780(param_1,local_1c8,bVar21);
  bStack_1d5 = (byte)uVar6 & bVar5 & (byte)uVar8 & (byte)uVar7 & bVar4;
  if (*(char *)((int)param_1 + 0x1905) == '\0') {
    bVar4 = FUN_1001e950(param_1,iVar13);
    bStack_1d5 = bStack_1d5 & bVar4;
  }
  FUN_1001ec10(param_1,(char)local_1c8,bVar21);
  if ((*(char *)((int)param_1 + 0x1d3a) != '\0') || (param_1 != pvStack_1c4)) {
    piVar16 = (int *)((int)param_1 + 0x1f64);
    if (*piVar16 == 0) {
      piVar16 = (int *)0x0;
    }
    FUN_10052a3a(*(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344),1,(int *)((int)param_1 + 0x1f54)
                 ,0,piVar16);
    local_1b0.s.LowPart = 0;
    local_1b0.s.HighPart = 0;
    local_1b0.s.HighPart = (**(code **)(**(int **)((int)param_1 + 0x1f6c) + 0x20))(0);
    local_1b0.s.HighPart = (**(code **)(**(int **)((int)param_1 + 0x1f6c) + 0x24))(0);
    FUN_10052b25(*(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344),1,(int)&local_1b8);
    piVar16 = *(int **)((int)param_1 + 0x1f6c);
    if (piVar16 == (int *)0x0) {
      piVar16 = *(int **)((int)param_1 + 0x1f7c);
    }
    uVar7 = (**(code **)(*piVar16 + 0x28))();
    *(undefined4 *)((int)param_1 + 0x1e58) = uVar7;
    *(undefined4 *)((int)param_1 + 0x1e5c) = 0;
    *(undefined1 *)((int)param_1 + 0x1d3a) = 0;
    *(undefined1 *)((int)param_1 + 0x1d49) = 1;
    *(undefined1 *)((int)param_1 + 0x21d1) = 1;
  }
  FUN_1001f500(param_1,bVar21);
  if (*(char *)((int)param_1 + 0x1d3c) == '\0') {
LAB_10020343:
    if (param_1 != pvStack_1c4) goto LAB_10020351;
  }
  else {
    auStack_158[0] = 0;
    auStack_158[1] = 0;
    FUN_1005cdfc(aiStack_12b,0,0x11b);
    if (*(char *)((int)param_1 + 0x1905) == '\0') {
      iVar13 = 0x2fc;
      if (*(char *)((int)param_1 + 0x1900) != '\x01') {
        iVar13 = 0x31c;
      }
    }
    else {
      iVar13 = 0x33c;
    }
    auStack_158[2] = *(undefined4 *)(iVar13 + (int)param_1);
    uStack_148 = *(undefined4 *)(iVar13 + 4 + (int)param_1);
    uStack_144 = *(undefined4 *)(iVar13 + 8 + (int)param_1);
    uStack_140 = *(undefined4 *)(iVar13 + 0xc + (int)param_1);
    uStack_13c = *(undefined4 *)(iVar13 + 0x10 + (int)param_1);
    uStack_138 = *(undefined4 *)(iVar13 + 0x14 + (int)param_1);
    uStack_134 = *(undefined4 *)(iVar13 + 0x18 + (int)param_1);
    uStack_12c = *(undefined1 *)(iVar13 + 0x1c + (int)param_1);
    uStack_14c = 0;
    uStack_130 = 0;
    uVar7 = FUN_10023e90((void *)(*(int *)((int)param_1 + 0x1d54) + 0x1650),auStack_158);
    *(undefined4 *)((int)param_1 + 0x1e14) = uVar7;
    *(undefined4 *)((int)param_1 + 0x1e18) = 0xffffffff;
    *(undefined1 *)((int)param_1 + 0x21d1) = 1;
    if (*(char *)((int)param_1 + 0x1d3c) == '\0') goto LAB_10020343;
LAB_10020351:
    *(undefined1 *)((int)param_1 + 0x1d3c) = 0;
  }
  pvVar15 = pvStack_1c4;
  if (*(char *)((int)param_1 + 0x1d3d) != '\0') {
    pfVar10 = (float *)&DAT_10062260;
    if (*(char *)((int)param_1 + 0x1905) == '\0') {
      pfVar10 = (float *)((int)param_1 + 0x35c);
    }
    local_1b0.s.LowPart = (DWORD)*pfVar10;
    local_1b0.s.HighPart = (LONG)pfVar10[1];
    piStack_1a8 = (int *)pfVar10[2];
    fStack_1a4 = pfVar10[3];
    fStack_198 = pfVar10[6];
    fStack_194 = pfVar10[8];
    fStack_190 = pfVar10[9];
    uStack_1a0 = *(undefined8 *)(pfVar10 + 4);
    uStack_18c = 0;
    uStack_188 = 0;
    uVar7 = FUN_10023c10((void *)(*(int *)((int)param_1 + 0x1d54) + 0x1660),(uint *)&local_1b0);
    *(undefined4 *)((int)param_1 + 0x1e1c) = uVar7;
    *(undefined1 *)((int)param_1 + 0x21d1) = 1;
    *(undefined1 *)((int)param_1 + 0x1d3d) = 0;
  }
  if ((*(char *)((int)param_1 + 0x1d3e) != '\0') || (param_1 != pvVar15)) {
    if ((*(char *)((int)param_1 + 0x1905) == '\0') &&
       ((*(int *)((int)param_1 + 0x18e0) != 0 || ((*(byte *)((int)param_1 + 0x18f8) & 1) != 0)))) {
      local_1b0.s.LowPart = (DWORD)*(float *)((int)param_1 + 0x3b4);
      local_1b0.s.HighPart = (LONG)*(float *)((int)param_1 + 0x3b8);
      piStack_1a8 = *(int **)((int)param_1 + 0x3bc);
      fStack_1a4 = *(float *)((int)param_1 + 0x3c0);
      uStack_1a0 = *(undefined8 *)((int)param_1 + 0x3c4);
LAB_10020461:
      local_1b0.s.LowPart = (DWORD)((float)local_1b0.s.LowPart + *(float *)((int)param_1 + 0x3e4));
      local_1b0.s.HighPart = (LONG)((float)local_1b0.s.HighPart + *(float *)((int)param_1 + 1000));
    }
    else {
      local_1b0.s.LowPart = (DWORD)*(float *)((int)param_1 + 0x3cc);
      local_1b0.s.HighPart = (LONG)*(float *)((int)param_1 + 0x3d0);
      piStack_1a8 = *(int **)((int)param_1 + 0x3d4);
      fStack_1a4 = *(float *)((int)param_1 + 0x3d8);
      uStack_1a0 = *(undefined8 *)((int)param_1 + 0x3dc);
      if (*(char *)((int)param_1 + 0x1905) == '\0') goto LAB_10020461;
    }
    if (*(int *)((int)param_1 + 0x18e0) == 0) {
      uStack_1a0 = 0x3f80000000000000;
    }
    FUN_10052bb0(*(uint *)(*(int *)((int)param_1 + 0x1d54) + 0x1344),1,(int)&local_1b0);
    *(undefined1 *)((int)param_1 + 0x1d3e) = 0;
  }
  if (*(char *)((int)param_1 + 0x21d1) == '\0') {
LAB_100204e8:
    if (param_1 == pvVar15) goto LAB_100205ac;
  }
  else {
    iVar13 = FUN_1005401d((void *)(*(int *)((int)param_1 + 0x1d54) + 0x1680),
                          (uint *)((int)param_1 + 0x1df8));
    *(int *)((int)param_1 + 0x2010) = iVar13;
    if (*(char *)((int)param_1 + 0x21d1) == '\0') goto LAB_100204e8;
  }
  local_1cc = *(int **)((int)param_1 + 0x2010);
  iVar13 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344);
  if (local_1cc != (int *)*(int *)(iVar13 + 0x18)) {
    iVar9 = *(int *)(iVar13 + 0x628);
    *(int *)(iVar13 + 0x628) = iVar9 + 1;
    if (((iVar9 == 0) && (*(int *)(iVar13 + 0x8e0) != 0)) && (*(int *)(iVar13 + 0x958) != 0)) {
      uVar6 = 0;
      do {
        (**(code **)**(undefined4 **)(*(int *)(iVar13 + 0x954) + uVar6 * 4))();
        uVar6 = uVar6 + 1;
        param_1 = local_1d0;
      } while (uVar6 < *(uint *)(iVar13 + 0x958));
    }
    (**(code **)(**(int **)(iVar13 + 0x638) + 100))(*(int **)(iVar13 + 0x638),local_1cc);
    *(undefined1 *)(iVar13 + 0x620) = 1;
    *(int **)(iVar13 + 0x18) = local_1cc;
    *(undefined4 *)(iVar13 + 0x1c) = 0;
  }
  iVar13 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344);
  FUN_10055bf5(*(void **)(iVar13 + 0x8e4),*(uint *)((int)param_1 + 0x2010),*(int *)(iVar13 + 0x8e0),
               iVar13,*(int *)(iVar13 + 0x938),*(int *)(iVar13 + 0x93c));
  *(undefined1 *)((int)param_1 + 0x21d1) = 0;
  pvVar15 = pvStack_1c4;
LAB_100205ac:
  if ((*(char *)((int)param_1 + 0x21d0) != '\0') || (param_1 != pvVar15)) {
    local_1bc = *(uint *)((int)param_1 + 0x206c);
    uVar6 = *(uint *)(*(int *)((int)param_1 + 0x1d54) + 0x1344);
    uStack_1d4 = uVar6;
    if (local_1bc != *(uint *)(uVar6 + 0x20)) {
      iVar13 = *(int *)(uVar6 + 0x628);
      *(int *)(uVar6 + 0x628) = iVar13 + 1;
      if (((iVar13 == 0) && (*(int *)(uVar6 + 0x8e0) != 0)) &&
         (uVar11 = 0, *(int *)(uVar6 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(uVar6 + 0x954) + uVar11 * 4))();
          uVar11 = uVar11 + 1;
          param_1 = local_1d0;
        } while (uVar11 < *(uint *)(uVar6 + 0x958));
      }
      uVar6 = local_1bc;
      (**(code **)(**(int **)(uStack_1d4 + 0x638) + 0x50))(*(int **)(uStack_1d4 + 0x638),local_1bc);
      *(uint *)(uStack_1d4 + 0x20) = uVar6;
    }
    *(undefined1 *)((int)param_1 + 0x21d0) = 0;
    pvVar15 = pvStack_1c4;
  }
  FUN_1001f7b0(param_1,(char)iStack_1c0);
  if ((*(char *)((int)param_1 + 0x1d3f) == '\0') && (param_1 == pvVar15)) {
    uStack_1d4 = *(uint *)((int)param_1 + 0x21c8);
    uVar6 = 0;
    bVar18 = uStack_1d4 == 0;
    if (!bVar18) {
      for (; (uStack_1d4 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    while (!bVar18) {
      pbVar1 = (byte *)((int)&uStack_1d4 + ((int)uVar6 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar6 & 7));
      iVar13 = *(int *)((int)param_1 + (uVar6 & 0xff) * 4 + 0x2024);
      if (iVar13 != 0) {
        LOCK();
        piVar16 = (int *)(iVar13 + 0x30);
        *piVar16 = *piVar16 + -1;
        UNLOCK();
      }
      uVar6 = 0;
      bVar18 = uStack_1d4 == 0;
      if (!bVar18) {
        for (; (uStack_1d4 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
        }
      }
    }
  }
  else {
    uStack_1d4 = *(uint *)((int)param_1 + 0x21c8);
    uVar11 = 0;
    local_1b0.s.LowPart = 0;
    local_1b0.s.HighPart = 0;
    piStack_1a8 = (int *)0x0;
    fStack_1a4 = 0.0;
    uVar6 = 0;
    bVar18 = uStack_1d4 == 0;
    if (!bVar18) {
      for (; (uStack_1d4 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
    while (!bVar18) {
      uVar11 = uVar6 & 0xff;
      pbVar1 = (byte *)((int)&uStack_1d4 + ((int)uVar6 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar6 & 7));
      piVar16 = *(int **)((int)param_1 + uVar11 * 4 + 0x2024);
      local_1c8 = uVar11;
      if (piVar16 != (int *)0x0) {
        lVar19 = (**(code **)(*piVar16 + 4))();
        local_1b4 = (int *)((ulonglong)lVar19 >> 0x20);
        local_1bc = (uint)lVar19;
        pvVar15 = param_1;
        if (lVar19 != 0) {
          uVar6 = *(uint *)((int)param_1 + uVar11 * 4 + 0x4f4);
          (&local_1b0)[local_1c8 * 2].s.LowPart = (DWORD)(lVar19 + (ulonglong)uVar6);
          *(int *)((int)&local_1b0 + local_1c8 * 0x10 + 4) =
               (int)(lVar19 + (ulonglong)uVar6 >> 0x20);
          uVar11 = *(uint *)(*(int *)((int)local_1d0 + local_1c8 * 4 + 0x2024) + 0x28);
          piVar16 = (int *)0x0;
          if (uVar6 <= uVar11) {
            piVar16 = (int *)(uVar11 - uVar6);
          }
          (&piStack_1a8)[local_1c8 * 4] = piVar16;
          (&fStack_1a4)[local_1c8 * 4] = *(float *)((int)local_1d0 + local_1c8 * 4 + 0x4b0);
          uVar11 = local_1c8;
          pvVar15 = local_1d0;
        }
        (**(code **)(*(int *)(*(int *)((int)pvVar15 + uVar11 * 4 + 0x2024) + 0x38) + 8))(uVar11);
        uVar11 = local_1c8;
        param_1 = local_1d0;
        iVar13 = *(int *)(*(int *)((int)pvVar15 + 0x1d54) + 0x1344);
        uVar7 = *(undefined4 *)(iVar13 + 0x938);
        iVar9 = *(int *)((int)local_1d0 + local_1c8 * 4 + 0x2024);
        uVar8 = *(undefined4 *)(*(int *)(*(int *)((int)pvVar15 + 0x1d54) + 0x1340) + 0xc);
        *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar13 + 0x93c);
        *(undefined4 *)(iVar9 + 0x18) = uVar7;
        *(undefined4 *)(iVar9 + 0x10) = uVar8;
        iVar13 = *(int *)(*(int *)((int)local_1d0 + 0x1d54) + 0x1344);
        FUN_10055bf5(*(void **)(*(int *)((int)local_1d0 + 0x1d50) + 0x176c0),
                     *(uint *)((int)local_1d0 + local_1c8 * 4 + 0x2024),
                     *(int *)(*(int *)((int)local_1d0 + 0x1d54) + 0x1340),iVar13,
                     *(int *)(iVar13 + 0x938),*(int *)(iVar13 + 0x93c));
        piVar16 = (int *)(*(int *)((int)param_1 + uVar11 * 4 + 0x2024) + 0x30);
        LOCK();
        *piVar16 = *piVar16 + -1;
        UNLOCK();
      }
      uVar11 = uVar11 + 1;
      uVar6 = 0;
      bVar18 = uStack_1d4 == 0;
      if (!bVar18) {
        for (; (uStack_1d4 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
        }
      }
    }
    FUN_1005292e(*(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344),0,uVar11,(int)&local_1b0);
    *(undefined1 *)((int)param_1 + 0x1d3f) = 0;
    pvVar15 = pvStack_1c4;
  }
  if (*(char *)((int)param_1 + 0x21cc) == '\0') {
    *(byte *)((int)param_1 + 0x1d40) = *(byte *)((int)param_1 + 0x1d40) | (byte)iStack_1c0;
  }
  else {
    bVar4 = (*(code *)**(undefined4 **)(*(int *)((int)param_1 + 0x2064) + 0x38))();
    pbVar1 = (byte *)((int)param_1 + 0x1d40);
    *pbVar1 = *pbVar1 | bVar4;
    if ((*pbVar1 == 0) && (param_1 == pvVar15)) {
      piVar16 = (int *)(*(int *)((int)param_1 + 0x2064) + 0x30);
      LOCK();
      *piVar16 = *piVar16 + -1;
      UNLOCK();
    }
    else {
      uVar20 = (**(code **)(**(int **)((int)param_1 + 0x2064) + 4))();
      local_1b0.s.LowPart = (DWORD)uVar20;
      local_1b4 = *(int **)(*(int *)((int)param_1 + 0x2064) + 0x28);
      if (*(int *)((int)param_1 + 0x2064) == *(int *)((int)param_1 + 0x1d6c)) {
        fStack_1a4 = 5.88545e-44;
      }
      else {
        fStack_1a4 = *(float *)((int)param_1 + 0x2068);
      }
      iVar13 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344);
      piStack_1a8 = local_1b4;
      if ((((*(DWORD *)(iVar13 + 0x438) != local_1b0.s.LowPart) ||
           (*(int *)(iVar13 + 0x43c) != (int)((ulonglong)uVar20 >> 0x20))) ||
          (*(float *)(iVar13 + 0x444) != fStack_1a4)) || (*(int **)(iVar13 + 0x440) != local_1b4)) {
        iVar9 = *(int *)(iVar13 + 0x628);
        *(int *)(iVar13 + 0x628) = iVar9 + 1;
        if (((iVar9 == 0) && (*(int *)(iVar13 + 0x8e0) != 0)) && (*(int *)(iVar13 + 0x958) != 0)) {
          uVar6 = 0;
          do {
            local_1b0.s.HighPart = (LONG)((ulonglong)uVar20 >> 0x20);
            local_1bc = (uint)uVar20;
            (**(code **)**(undefined4 **)(*(int *)(iVar13 + 0x954) + uVar6 * 4))();
            uVar20 = CONCAT44(local_1b0.s.HighPart,local_1bc);
            uVar6 = uVar6 + 1;
            param_1 = local_1d0;
          } while (uVar6 < *(uint *)(iVar13 + 0x958));
        }
        local_1b0.s.HighPart = (LONG)((ulonglong)uVar20 >> 0x20);
        local_1bc = (uint)uVar20;
        (**(code **)(**(int **)(iVar13 + 0x638) + 0xac))(*(int **)(iVar13 + 0x638),&local_1b0);
        uVar20 = CONCAT44(local_1b0.s.HighPart,local_1bc);
        *(undefined1 *)(iVar13 + 0x620) = 1;
        *(DWORD *)(iVar13 + 0x438) = local_1b0.s.LowPart;
        *(LONG *)(iVar13 + 0x43c) = local_1b0.s.HighPart;
        *(int **)(iVar13 + 0x440) = piStack_1a8;
        *(float *)(iVar13 + 0x444) = fStack_1a4;
      }
      pvVar15 = local_1d0;
      local_1b0.s.HighPart = (LONG)((ulonglong)uVar20 >> 0x20);
      local_1bc = (uint)uVar20;
      iVar13 = *(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1344);
      uVar7 = *(undefined4 *)(iVar13 + 0x938);
      iVar9 = *(int *)((int)local_1d0 + 0x2064);
      uVar8 = *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x1d54) + 0x1340) + 0xc);
      *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar13 + 0x93c);
      *(undefined4 *)(iVar9 + 0x10) = uVar8;
      *(undefined4 *)(iVar9 + 0x18) = uVar7;
      iVar13 = *(int *)(*(int *)((int)local_1d0 + 0x1d54) + 0x1344);
      FUN_10055bf5(*(void **)(*(int *)((int)local_1d0 + 0x1d50) + 0x176c0),
                   *(uint *)((int)local_1d0 + 0x2064),
                   *(int *)(*(int *)((int)local_1d0 + 0x1d54) + 0x1340),iVar13,
                   *(int *)(iVar13 + 0x938),*(int *)(iVar13 + 0x93c));
      (**(code **)(*(int *)(*(int *)((int)pvVar15 + 0x2064) + 0x38) + 4))();
      *(undefined1 *)((int)pvVar15 + 0x1d40) = 0;
      piVar16 = (int *)(*(int *)((int)pvVar15 + 0x2064) + 0x30);
      LOCK();
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      param_1 = pvVar15;
    }
  }
  if (*(char *)((int)param_1 + 0x1d49) != '\0') {
    piVar16 = *(int **)((int)param_1 + 0x1f6c);
    local_1cc = (int *)0x1;
    if (piVar16 != (int *)0x0) {
      local_1b0.s.LowPart = 0;
      local_1b0.s.HighPart = 0;
      bVar4 = (byte)*(int *)((int)param_1 + 0x1f80);
      piStack_1a8 = (int *)((uint)piVar16[5] >> (bVar4 & 0x1f));
      if (piStack_1a8 == (int *)0x0) {
        piStack_1a8 = (int *)0x1;
      }
      fStack_1a4 = (float)((uint)piVar16[6] >> (bVar4 & 0x1f));
      if (fStack_1a4 == 0.0) {
        fStack_1a4 = 1.4013e-45;
      }
      (**(code **)(*piVar16 + 0xc))
                (piVar16[0xb] * *(int *)((int)param_1 + 0x1f90) + *(int *)((int)param_1 + 0x1f80),
                 &local_1b0);
    }
    iVar13 = 0x2c8;
    piVar16 = *(int **)((int)param_1 + 0x1f7c);
    if (*(char *)((int)param_1 + 0x1905) == '\0') {
      iVar13 = 0x260;
    }
    if (((piVar16 != (int *)0x0) && (*(int *)(iVar13 + (int)param_1) != 0)) &&
       (*(int *)(iVar13 + 4 + (int)param_1) != 0)) {
      local_1b0.s.LowPart = 0;
      local_1b0.s.HighPart = 0;
      bVar4 = (byte)*(int *)((int)param_1 + 0x1fa0);
      piStack_1a8 = (int *)((uint)piVar16[5] >> (bVar4 & 0x1f));
      if (piStack_1a8 == (int *)0x0) {
        piStack_1a8 = local_1cc;
      }
      fStack_1a4 = (float)((uint)piVar16[6] >> (bVar4 & 0x1f));
      if (fStack_1a4 == 0.0) {
        fStack_1a4 = 1.4013e-45;
      }
      (**(code **)(*piVar16 + 0xc))
                (piVar16[0xb] * *(int *)((int)param_1 + 0x1fa4) + *(int *)((int)param_1 + 0x1fa0),
                 &local_1b0);
    }
    *(undefined1 *)((int)param_1 + 0x1d49) = 0;
  }
  return bStack_1d5;
}

