/*
 * FUN_10027cf0 at 10027cf0
 * undefined1 __fastcall FUN_10027cf0(int param_1)
 * Address ranges: 10027cf0-1002a1a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10029d5f) */
/* WARNING: Type propagation algorithm not settling */

undefined1 __fastcall FUN_10027cf0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  DWORD *pDVar3;
  _RTL_CRITICAL_SECTION *p_Var4;
  int *piVar5;
  longlong lVar6;
  byte *pbVar7;
  _LIST_ENTRY *p_Var8;
  _LIST_ENTRY *p_Var9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  char cVar15;
  PRTL_CRITICAL_SECTION_DEBUG p_Var16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  SIZE_T SVar24;
  uint *puVar25;
  uint uVar26;
  PRTL_CRITICAL_SECTION_DEBUG p_Var27;
  undefined1 *puVar28;
  undefined4 uVar29;
  int iVar30;
  byte bVar31;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int iVar32;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  int extraout_ECX_14;
  undefined4 extraout_ECX_15;
  int extraout_ECX_16;
  PRTL_CRITICAL_SECTION_DEBUG p_Var33;
  undefined4 *puVar34;
  undefined4 extraout_ECX_17;
  uint *puVar35;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  int *piVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  uint uVar39;
  uint uVar40;
  PRTL_CRITICAL_SECTION_DEBUG p_Var41;
  PRTL_CRITICAL_SECTION_DEBUG p_Var42;
  int *piVar43;
  undefined4 *puVar44;
  bool bVar45;
  float fVar46;
  undefined8 uVar47;
  undefined1 auStack_b8 [4];
  PRTL_CRITICAL_SECTION_DEBUG p_Stack_b4;
  char cStack_ae;
  char cStack_ad;
  PRTL_CRITICAL_SECTION_DEBUG p_Stack_ac;
  PRTL_CRITICAL_SECTION_DEBUG p_Stack_a8;
  PRTL_CRITICAL_SECTION_DEBUG local_a4;
  PRTL_CRITICAL_SECTION_DEBUG p_Stack_a0;
  PRTL_CRITICAL_SECTION_DEBUG local_9c;
  undefined1 auStack_98 [3];
  byte bStack_95;
  PRTL_CRITICAL_SECTION_DEBUG local_94;
  byte bStack_8d;
  int *local_8c;
  byte local_85;
  int local_84;
  int *local_80;
  PRTL_CRITICAL_SECTION_DEBUG p_Stack_7c;
  undefined8 local_78;
  PRTL_CRITICAL_SECTION_DEBUG p_Stack_64;
  int iStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_85 = 1;
  local_84 = param_1;
  local_78 = local_78 & 0xffffffff00000000;
  local_80 = (int *)0x0;
  if (*(uint *)(param_1 + 0x638) != 0) {
    for (; (*(uint *)(param_1 + 0x638) >> (int)local_80 & 1) == 0;
        local_80 = (int *)((int)local_80 + 1)) {
    }
  }
  if (*(char *)(param_1 + 0x5955) == '\0') {
    local_94 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd970);
    uVar40 = 0;
    bVar45 = local_94 == (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    if (!bVar45) {
      for (; ((uint)local_94 >> uVar40 & 1) == 0; uVar40 = uVar40 + 1) {
      }
    }
    while (!bVar45) {
      uVar39 = uVar40 & 0xff;
      pbVar7 = (byte *)((int)&local_94 + ((int)uVar40 >> 3));
      *pbVar7 = *pbVar7 & ~('\x01' << (uVar40 & 7));
      iVar32 = *(int *)(param_1 + 0xd9b8);
      local_a4 = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar32 + 0x13c);
      local_8c = *(int **)(iVar32 + 0x140);
      piVar17 = *(int **)(param_1 + 0xdb08 + uVar39 * 4);
      local_9c = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar32 + 0x144);
      if (piVar17 == (int *)0x0) {
        iVar19 = *(int *)(param_1 + 0xdb28 + uVar39 * 4);
        p_Var16 = local_a4;
        piVar17 = local_8c;
        p_Var33 = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar32 + 0x144);
        if (iVar19 != 0) {
          p_Var33 = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar19 + 0x38);
        }
      }
      else if (((piVar17 != *(int **)(param_1 + 0xdacc)) && (piVar17 != *(int **)(param_1 + 0xdadc))
               ) || (cVar15 = (**(code **)(*piVar17 + 0x80))(), p_Var16 = local_a4,
                    piVar17 = local_8c, p_Var33 = local_9c, cVar15 != '\0')) {
        piVar17 = *(int **)(param_1 + 0xdb08 + uVar39 * 4);
        if ((piVar17[0xd] == 2) || (piVar17[0xd] == 5)) {
          piVar17 = (int *)(**(code **)(*piVar17 + 0x60))();
          p_Var16 = local_a4;
          p_Var33 = local_9c;
        }
        else {
          p_Var16 = (PRTL_CRITICAL_SECTION_DEBUG)(**(code **)(*piVar17 + 0x60))();
          piVar17 = local_8c;
          p_Var33 = local_9c;
        }
      }
      if (uVar39 < 8) {
        *(undefined4 *)(param_1 + 0xda48 + uVar39 * 4) = 0;
      }
      *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xda68 + uVar39 * 4) = p_Var16;
      uVar40 = 0;
      bVar45 = local_94 == (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      if (!bVar45) {
        for (; ((uint)local_94 >> uVar40 & 1) == 0; uVar40 = uVar40 + 1) {
        }
      }
      *(int **)(param_1 + 0xda88 + uVar39 * 4) = piVar17;
      *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xdaa8 + uVar39 * 4) = p_Var33;
    }
    *(undefined4 *)(param_1 + 0xd970) = 0;
  }
  iVar32 = *(int *)(param_1 + 0xd9b0);
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar32 + 0x4a0));
  piVar17 = local_80;
  if (param_1 == 0) {
    cStack_ae = false;
  }
  else {
    cStack_ae = *(int *)(iVar32 + 0x49c) != param_1;
    *(int *)(iVar32 + 0x49c) = param_1;
  }
  uStack_54 = 1;
  if ((*(char *)(param_1 + 0xd978) != '\0') ||
     (cStack_ad = 1, uVar29 = extraout_ECX, (bool)cStack_ae != false)) {
    if (*(char *)(param_1 + 0x5955) == '\0') {
      if (*(int *)(param_1 + 0xda2c) == 0) {
        if ((*(int *)(param_1 + 0x5944) == 0) ||
           (cStack_ad = '\x01', *(int *)(param_1 + 0xdbe4) != 0)) {
          cStack_ad = '\0';
        }
        puVar25 = (uint *)(param_1 + 0x5884);
        uVar40 = *(uint *)(param_1 + 0x6a0);
        bStack_8d = *(byte *)(param_1 + 0x5962);
        uVar20 = (1 << ((byte)local_80 & 0x1f)) - 1;
        bStack_95 = *(byte *)(param_1 + 0x5951);
        uVar39 = *(uint *)(param_1 + 0x6a4);
        if ((*(uint *)(param_1 + 0x5880) & uVar20) == 0) {
          local_78 = 0;
          local_78._4_4_ = 0;
          uVar26 = local_78._4_4_;
          param_1 = local_84;
        }
        else {
          uVar26 = uVar39 & 0x10;
        }
        if ((*puVar25 & uVar20) == 0) {
          local_78 = 0;
          local_78._4_4_ = 0;
          uVar20 = local_78._4_4_;
        }
        else {
          uVar20 = uVar39 & 0x20;
        }
        if (bStack_95 == 0) {
          uVar18 = 0x38000000;
        }
        else {
          uVar18 = uVar40 & 0x38000000;
        }
        if (cStack_ad == '\0') {
          local_78 = 0;
          local_78._0_4_ = 0;
          uVar21 = (uint)local_78;
        }
        else {
          uVar21 = uVar40 & 0x80000000;
        }
        if (bStack_8d == 0) {
          local_78 = 0;
          local_78._4_4_ = 0;
          uVar22 = local_78._4_4_;
        }
        else {
          uVar22 = uVar39 & 8;
        }
        uVar14 = uVar39 & 0xffffffc7;
        if ((uVar39 & 1) == 0) {
          uVar14 = uVar39 & 0xffffffc1;
        }
        if ((*(int *)(param_1 + 0xdb80) == *(int *)(*(int *)(param_1 + 0xd9b8) + 0xe8)) ||
           (p_Stack_ac = (PRTL_CRITICAL_SECTION_DEBUG)0x0,
           *(int *)(param_1 + 0xdb80) == *(int *)(*(int *)(param_1 + 0xd9b8) + 0x108))) {
          p_Stack_ac = (PRTL_CRITICAL_SECTION_DEBUG)0x1;
        }
        iVar19 = FUN_1002de87((void *)(param_1 + 0xd9dc),(undefined4 *)(param_1 + 0x5e0),
                              uVar40 & 0x47ffffff | uVar18 | uVar21,
                              uVar14 | uVar26 | uVar20 | uVar22,local_80,(uint)p_Stack_ac,
                              (uint)*(byte *)(param_1 + 0x83));
        iVar32 = extraout_ECX_01;
        if (iVar19 == 0) {
          iVar32 = *(int *)(param_1 + 0xd9b8);
          if (*(char *)(param_1 + 0x5955) != '\0') goto LAB_100281b1;
          piVar36 = (int *)&DAT_00000004;
          if (piVar17 < (int *)0x5) {
            piVar36 = piVar17;
          }
          if ((*(int *)(param_1 + 0xdb80) == *(int *)(iVar32 + 0xe8)) ||
             (*(int *)(param_1 + 0xdb80) == *(int *)(iVar32 + 0x108))) {
            iVar19 = 10;
          }
          else {
            iVar19 = 0;
          }
          iVar23 = 5;
          if (*(char *)(param_1 + 0x5953) == '\0') {
            iVar23 = iVar19;
          }
          iVar19 = *(int *)(iVar32 + 0x8c +
                           (iVar23 + *(int *)(&DAT_100b329c + (int)piVar36 * 4)) * 4);
        }
        goto LAB_100281c3;
      }
      if ((*(int *)(param_1 + 0x5944) == 0) || (cStack_ad = '\x01', *(int *)(param_1 + 0xdbe4) != 0)
         ) {
        cStack_ad = '\0';
      }
      bStack_95 = *(byte *)(param_1 + 0x5962);
      puVar25 = (uint *)(param_1 + 0x5884);
      uVar40 = *(uint *)(param_1 + 0x6a0);
      uVar39 = *(uint *)(*(int *)(*(int *)(param_1 + 0xda2c) + 4) + 0xcc);
      local_85 = *(byte *)(param_1 + 0x5951);
      uVar20 = *(uint *)(param_1 + 0x6a4);
      if ((*(uint *)(param_1 + 0x5880) & uVar39) == 0) {
        local_78 = 0;
        local_78._4_4_ = 0;
        uVar26 = local_78._4_4_;
        param_1 = local_84;
      }
      else {
        uVar26 = uVar20 & 0x10;
      }
      p_Stack_ac = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      if ((*puVar25 & uVar39) == 0) {
        local_78 = 0;
        local_78._4_4_ = 0;
        uVar39 = local_78._4_4_;
      }
      else {
        uVar39 = uVar20 & 0x20;
      }
      if (local_85 == 0) {
        uVar18 = 0x38000000;
      }
      else {
        uVar18 = uVar40 & 0x38000000;
      }
      if (cStack_ad == '\0') {
        local_78 = 0;
        local_78._0_4_ = 0;
        uVar21 = (uint)local_78;
      }
      else {
        uVar21 = uVar40 & 0x80000000;
      }
      if (bStack_95 == 0) {
        local_78 = 0;
        local_78._4_4_ = 0;
        uVar22 = local_78._4_4_;
      }
      else {
        uVar22 = uVar20 & 8;
      }
      uVar14 = uVar20 & 0xffffffc7;
      if ((uVar20 & 1) == 0) {
        uVar14 = uVar20 & 0xffffffc1;
      }
      iVar19 = FUN_1002da9e((void *)(*(int *)(param_1 + 0xda2c) + 8),
                            uVar40 & 0x43ffffff | uVar18 | uVar21,uVar14 | uVar26 | uVar39 | uVar22,
                            *(uint *)(param_1 + 0x568),*(uint *)(param_1 + 0x56c));
      uVar29 = CONCAT31((int3)((uint)extraout_ECX_00 >> 8),iVar19 != 0);
    }
    else {
      iVar32 = *(int *)(param_1 + 0xd9b8);
LAB_100281b1:
      iVar19 = *(int *)(iVar32 + 200 + (uint)(*(int *)(param_1 + 0xdac8) != 0) * 4);
LAB_100281c3:
      uVar29 = CONCAT31((int3)((uint)iVar32 >> 8),local_85);
    }
    *(undefined1 *)(param_1 + 0xd978) = 0;
    cStack_ad = (char)uVar29;
    if (*(int *)(param_1 + 0xdb84) != iVar19) {
      *(int *)(param_1 + 0xdb84) = iVar19;
      *(undefined1 *)(param_1 + 0xdf04) = 1;
    }
  }
  if ((*(byte *)(param_1 + 0xd984) & 1) != 0) {
    FUN_100213cb((float *)(param_1 + 0x5964),(undefined4 *)(param_1 + 0x9964),'\x01');
    puVar34 = (undefined4 *)(param_1 + 0x9964);
    puVar44 = (undefined4 *)(param_1 + 0x4dd0);
    for (iVar32 = 0x10; iVar32 != 0; iVar32 = iVar32 + -1) {
      *puVar44 = *puVar34;
      puVar34 = puVar34 + 1;
      puVar44 = puVar44 + 1;
    }
    *(uint *)(local_84 + 0xd984) = *(uint *)(local_84 + 0xd984) & 0xfffffffe;
    uVar29 = 0;
    param_1 = local_84;
  }
  if (*(char *)(param_1 + 0xd981) != '\0') {
    p_Stack_b4 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd9c4);
    piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    iVar19 = (**(code **)(*piVar17 + 0x38))(piVar17,p_Stack_b4,0,4);
    iVar32 = local_84;
    uVar29 = extraout_ECX_02;
    if (-1 < iVar19) {
      puVar25 = (uint *)(param_1 + 0x4ca0);
      p_Var16 = p_Stack_64;
      for (iVar19 = 0x2f0; iVar19 != 0; iVar19 = iVar19 + -1) {
        uVar40 = *puVar25;
        p_Var16->Type = (short)uVar40;
        p_Var16->CreatorBackTraceIndex = (short)(uVar40 >> 0x10);
        puVar25 = puVar25 + 1;
        p_Var16 = (PRTL_CRITICAL_SECTION_DEBUG)&p_Var16->CriticalSection;
      }
      piVar17 = *(int **)(*(int *)(local_84 + 0xd9b4) + 4);
      (**(code **)(*piVar17 + 0x3c))(piVar17);
      uVar29 = extraout_ECX_03;
      param_1 = iVar32;
    }
    *(undefined1 *)(param_1 + 0xd981) = 0;
  }
  if (((*(uint *)(param_1 + 0x4cb0) & 0xf800) != 0) && (*(char *)(param_1 + 0xd982) != '\0')) {
    uVar40 = 0;
    do {
      puVar25 = (uint *)(param_1 + 0xd984 + uVar40 * 4);
      uVar39 = 0;
      bVar45 = *puVar25 != 0;
      if (bVar45) {
        for (; (*puVar25 >> uVar39 & 1) == 0; uVar39 = uVar39 + 1) {
        }
      }
      if (bVar45) {
        pbVar7 = (byte *)(param_1 + 0xd984 + uVar40 * 4 + ((int)uVar39 >> 3));
        *pbVar7 = *pbVar7 & ~('\x01' << (uVar39 & 7));
        p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)(uVar40 << 5);
        while (iVar32 = (int)&p_Stack_b4->Type + (uVar39 & 0xff), iVar32 < 0x100) {
          iVar32 = iVar32 * 0x40;
          FUN_100213cb((float *)(iVar32 + 0x5964 + param_1),
                       (undefined4 *)(iVar32 + 0x9964 + param_1),'\x01');
          puVar25 = (uint *)(param_1 + 0xd984 + uVar40 * 4);
          uVar39 = 0;
          bVar45 = *puVar25 == 0;
          if (!bVar45) {
            for (; (*puVar25 >> uVar39 & 1) == 0; uVar39 = uVar39 + 1) {
            }
          }
          if (bVar45) break;
          pbVar7 = (byte *)(param_1 + 0xd984 + uVar40 * 4 + ((int)uVar39 >> 3));
          *pbVar7 = *pbVar7 & ~('\x01' << (uVar39 & 7));
        }
      }
      uVar40 = uVar40 + 1;
    } while (uVar40 < 8);
    piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    (**(code **)(*piVar17 + 0xc0))(piVar17,*(undefined4 *)(param_1 + 0xd9cc),0,0,param_1 + 0x5964);
    *(undefined1 *)(param_1 + 0xd982) = 0;
    uVar29 = extraout_ECX_04;
  }
  if (*(char *)(param_1 + 0xd9a8) != '\0') {
    p_Stack_b4 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xda40);
    piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    iVar19 = (**(code **)(*piVar17 + 0x38))(piVar17,p_Stack_b4,0,4);
    iVar32 = local_84;
    uVar29 = extraout_ECX_05;
    if (-1 < iVar19) {
      puVar25 = (uint *)(param_1 + 0x4860);
      p_Var16 = p_Stack_64;
      for (iVar19 = 0x110; iVar19 != 0; iVar19 = iVar19 + -1) {
        uVar40 = *puVar25;
        p_Var16->Type = (short)uVar40;
        p_Var16->CreatorBackTraceIndex = (short)(uVar40 >> 0x10);
        puVar25 = puVar25 + 1;
        p_Var16 = (PRTL_CRITICAL_SECTION_DEBUG)&p_Var16->CriticalSection;
      }
      piVar17 = *(int **)(*(int *)(local_84 + 0xd9b4) + 4);
      (**(code **)(*piVar17 + 0x3c))(piVar17);
      uVar29 = extraout_ECX_06;
      param_1 = iVar32;
    }
    *(undefined1 *)(param_1 + 0xd9a8) = 0;
  }
  if (*(char *)(param_1 + 0xd9a6) != '\0') {
    p_Stack_b4 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xda38);
    piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    iVar19 = (**(code **)(*piVar17 + 0x38))(piVar17,p_Stack_b4,0,4);
    iVar32 = local_84;
    uVar29 = extraout_ECX_07;
    if (-1 < iVar19) {
      puVar25 = (uint *)(param_1 + 0x47d0);
      p_Var16 = p_Stack_64;
      for (iVar19 = 0x20; iVar19 != 0; iVar19 = iVar19 + -1) {
        uVar40 = *puVar25;
        p_Var16->Type = (short)uVar40;
        p_Var16->CreatorBackTraceIndex = (short)(uVar40 >> 0x10);
        puVar25 = puVar25 + 1;
        p_Var16 = (PRTL_CRITICAL_SECTION_DEBUG)&p_Var16->CriticalSection;
      }
      piVar17 = *(int **)(*(int *)(local_84 + 0xd9b4) + 4);
      (**(code **)(*piVar17 + 0x3c))(piVar17);
      uVar29 = extraout_ECX_08;
      param_1 = iVar32;
    }
    *(undefined1 *)(param_1 + 0xd9a6) = 0;
  }
  if (*(char *)(param_1 + 0xd9a4) != '\0') {
    p_Stack_b4 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xda30);
    piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    iVar19 = (**(code **)(*piVar17 + 0x38))(piVar17,p_Stack_b4,0,4);
    iVar32 = local_84;
    uVar29 = extraout_ECX_09;
    if (-1 < iVar19) {
      puVar25 = (uint *)(param_1 + 0x4730);
      p_Var16 = p_Stack_64;
      for (iVar19 = 0x28; iVar19 != 0; iVar19 = iVar19 + -1) {
        uVar40 = *puVar25;
        p_Var16->Type = (short)uVar40;
        p_Var16->CreatorBackTraceIndex = (short)(uVar40 >> 0x10);
        puVar25 = puVar25 + 1;
        p_Var16 = (PRTL_CRITICAL_SECTION_DEBUG)&p_Var16->CriticalSection;
      }
      piVar17 = *(int **)(*(int *)(local_84 + 0xd9b4) + 4);
      (**(code **)(*piVar17 + 0x3c))(piVar17);
      uVar29 = extraout_ECX_10;
      param_1 = iVar32;
    }
    *(undefined1 *)(param_1 + 0xd9a4) = 0;
  }
  if (*(char *)(param_1 + 0xd9a5) != '\0') {
    p_Stack_b4 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x7c);
    piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    iVar32 = (**(code **)(*piVar17 + 0x38))(piVar17,*(undefined4 *)(param_1 + 0xda34),0,4);
    uVar29 = extraout_ECX_11;
    if (-1 < iVar32) {
      FUN_100aee10((undefined4 *)p_Stack_64,(undefined4 *)(param_1 + 0x730),(uint)p_Stack_b4);
      piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
      (**(code **)(*piVar17 + 0x3c))(piVar17);
      uVar29 = extraout_ECX_12;
    }
    *(undefined1 *)(param_1 + 0xd9a5) = 0;
  }
  uVar29 = CONCAT31((int3)((uint)uVar29 >> 8),cStack_ae);
  if (cStack_ae != '\0') {
    local_78 = *(ulonglong *)(param_1 + 0xda30);
    p_Stack_64 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xda40);
    iStack_60 = *(int *)(param_1 + 0xda38);
    uStack_5c = *(int *)(param_1 + 0xda3c);
    piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    (**(code **)(*piVar17 + 0x1c))(piVar17,3);
    piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    (**(code **)(*piVar17 + 0x40))(piVar17,3,3,(int)&local_78 + 4);
    piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    (**(code **)(*piVar17 + 0x58))(piVar17,3,2,auStack_98);
    p_Stack_a8 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd9c4);
    local_a4 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd9c8);
    p_Stack_a0 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd9cc);
    piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    (**(code **)(*piVar17 + 0x1c))(piVar17,0,3,&p_Stack_a8);
    piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    (**(code **)(*piVar17 + 0x40))(piVar17,0,2,auStack_b8);
    piVar17 = *(int **)(*(int *)(param_1 + 0xd9b4) + 4);
    (**(code **)(*piVar17 + 0x58))(piVar17,0,3,&stack0xffffff38);
    uVar29 = CONCAT31((int3)((uint)extraout_ECX_13 >> 8),cStack_ae);
  }
  if ((*(char *)(param_1 + 0xd97a) != '\0') || ((char)uVar29 != '\0')) {
    iVar19 = *(int *)(param_1 + 0x10) * 0x1510;
    iVar32 = *(int *)(param_1 + 0xd9b0);
    p_Stack_64 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    iStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    cVar15 = *(int *)(iVar19 + 0x7fc + iVar32) != 0;
    if ((bool)cVar15) {
      *(undefined4 *)(iVar19 + 0x7fc + iVar32) = 0;
    }
    if (*(int *)(iVar19 + 0x800 + iVar32) != 0) {
      *(undefined4 *)(iVar19 + 0x800 + iVar32) = 0;
      cVar15 = cVar15 + '\x01';
    }
    if (*(int *)(iVar19 + 0x804 + iVar32) != 0) {
      *(undefined4 *)(iVar19 + 0x804 + iVar32) = 0;
      cVar15 = cVar15 + '\x01';
    }
    if (*(int *)(iVar19 + 0x808 + iVar32) != 0) {
      *(undefined4 *)(iVar19 + 0x808 + iVar32) = 0;
      cVar15 = cVar15 + '\x01';
    }
    if ((cVar15 != '\0') || (*(int *)(iVar19 + iVar32 + 0x80c) != 0)) {
      piVar17 = *(int **)(iVar19 + 0x514 + iVar32);
      (**(code **)(*piVar17 + 0x84))(piVar17,4);
      *(undefined4 *)(iVar19 + iVar32 + 0x80c) = 0;
      iVar32 = extraout_ECX_14;
    }
    uVar29 = CONCAT31((int3)((uint)iVar32 >> 8),cStack_ae);
  }
  if ((*(char *)(param_1 + 0xd979) != '\0') || ((char)uVar29 != '\0')) {
    if (*(char *)(param_1 + 0x5955) == '\0') {
      FUN_10093a91(*(void **)(param_1 + 0xd9b0),*(int *)(param_1 + 0x10),0x18,1,param_1 + 0xda48);
      FUN_10093a91(*(void **)(param_1 + 0xd9b0),*(int *)(param_1 + 0x10),0,8,param_1 + 0xda68);
      FUN_10093a91(*(void **)(param_1 + 0xd9b0),*(int *)(param_1 + 0x10),8,8,param_1 + 0xda88);
      puVar25 = (uint *)(param_1 + 0xdaa8);
      iVar32 = 0x10;
    }
    else {
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      iStack_3c = 0;
      iStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_10093a91(*(void **)(param_1 + 0xd9b0),*(int *)(param_1 + 0x10),8,8,(int)&uStack_50);
      uStack_50 = *(uint *)(param_1 + 0xdac8);
      puVar25 = &uStack_50;
      iVar32 = 0;
    }
    FUN_10093a91(*(void **)(param_1 + 0xd9b0),*(int *)(param_1 + 0x10),iVar32,8,(int)puVar25);
    uVar29 = CONCAT31((int3)((uint)extraout_ECX_15 >> 8),cStack_ae);
    *(undefined1 *)(param_1 + 0xd979) = 0;
  }
  iVar32 = local_84;
  if ((*(char *)(param_1 + 0xd97a) != '\0') || ((char)uVar29 != '\0')) {
    p_Stack_ac = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xdb48);
    iVar19 = *(int *)(param_1 + 0xd9b0);
    iStack_60 = *(int *)(param_1 + 0xdb4c);
    p_Stack_64 = p_Stack_ac;
    uStack_5c = *(int *)(param_1 + 0xdb50);
    uStack_58 = *(int *)(param_1 + 0xdb54);
    local_9c = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xdb78);
    iVar23 = *(int *)(param_1 + 0x10) * 0x1510;
    cVar15 = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar23 + 0x7fc + iVar19) != p_Stack_ac;
    if ((bool)cVar15) {
      *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar23 + 0x7fc + iVar19) = p_Stack_ac;
    }
    if (*(int *)(iVar23 + 0x800 + iVar19) != iStack_60) {
      *(int *)(iVar23 + 0x800 + iVar19) = iStack_60;
      cVar15 = cVar15 + '\x01';
    }
    if (*(int *)(iVar23 + 0x804 + iVar19) != uStack_5c) {
      *(uint *)(iVar23 + 0x804 + iVar19) = uStack_5c;
      cVar15 = cVar15 + '\x01';
    }
    if (*(int *)(iVar23 + 0x808 + iVar19) != uStack_58) {
      *(uint *)(iVar23 + 0x808 + iVar19) = uStack_58;
      cVar15 = cVar15 + '\x01';
    }
    if ((cVar15 != '\0') || (local_9c != *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar23 + iVar19 + 0x80c)))
    {
      piVar17 = *(int **)(iVar23 + 0x514 + iVar19);
      (**(code **)(*piVar17 + 0x84))(piVar17,4);
      *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar23 + iVar19 + 0x80c) = local_9c;
      iVar19 = extraout_ECX_16;
    }
    uVar29 = CONCAT31((int3)((uint)iVar19 >> 8),cStack_ae);
    *(undefined1 *)(iVar32 + 0xd97a) = 0;
    param_1 = iVar32;
  }
  if ((*(char *)(param_1 + 0xd97b) == '\0') && ((char)uVar29 == '\0')) goto LAB_10029023;
  piVar17 = (int *)(*(int *)(param_1 + 0x10) * 0x1510);
  local_8c = (int *)(param_1 + 0xdda0);
  bStack_95 = *(byte *)(param_1 + 0x5892);
  local_80 = piVar17;
  p_Var16 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd9b0);
  local_94 = p_Var16;
  if (*(char *)(param_1 + 0x5955) == '\0') {
    *local_8c = *(int *)(param_1 + 0x410);
    *(undefined4 *)(param_1 + 0xdda4) = *(undefined4 *)(param_1 + 0x414);
    *(undefined4 *)(param_1 + 0xdda8) = *(undefined4 *)(param_1 + 0x418);
    *(undefined4 *)(param_1 + 0xddac) = *(undefined4 *)(param_1 + 0x41c);
    *(undefined4 *)(param_1 + 0xddb0) = *(undefined4 *)(param_1 + 0x420);
    *(undefined4 *)(param_1 + 0xddb4) = *(undefined4 *)(param_1 + 0x424);
    *(undefined4 *)(param_1 + 0xddb8) = *(undefined4 *)(param_1 + 0x428);
    *(undefined4 *)(param_1 + 0xddbc) = *(undefined4 *)(param_1 + 0x42c);
    *(undefined4 *)(param_1 + 0xddc0) = *(undefined4 *)(param_1 + 0x430);
    *(undefined4 *)(param_1 + 0xddc4) = *(undefined4 *)(param_1 + 0x434);
    *(undefined4 *)(param_1 + 0xddc8) = *(undefined4 *)(param_1 + 0x438);
    *(undefined4 *)(param_1 + 0xddcc) = *(undefined4 *)(param_1 + 0x43c);
    *(undefined4 *)(param_1 + 0xddd0) = *(undefined4 *)(param_1 + 0x440);
    bStack_8d = *(byte *)(param_1 + 0xddb0) & bStack_95;
    *(byte *)(param_1 + 0xddb0) = bStack_8d;
    bStack_95 = *(byte *)(param_1 + 0xddb1) & bStack_95;
    *(byte *)(param_1 + 0xddb1) = bStack_95;
    uVar39 = *(uint *)(param_1 + 0xddc8) & 0xf;
    local_9c = (PRTL_CRITICAL_SECTION_DEBUG)(uint)(byte)(&DAT_00005890)[param_1];
    uVar40 = *(uint *)(param_1 + 0xddb8) & 0xf;
    local_a4 = (PRTL_CRITICAL_SECTION_DEBUG)
               ((((uint)CONCAT11(bStack_95,bStack_8d) << 5 | *(uint *)(param_1 + 0xdda8) & 0xf) * 2
                | *(uint *)(param_1 + 0xdda4) & 1) * 2 |
                -(uint)(*(int *)(param_1 + 0xddac) != 0) & 0x40 | (uint)(*local_8c != 0));
    p_Stack_ac = (PRTL_CRITICAL_SECTION_DEBUG)
                 ((((uVar40 << 4 | uVar40) << 4 | *(uint *)(param_1 + 0xddbc) & 0xf) << 4 |
                  *(uint *)(param_1 + 0xddc0) & 0xf) << 0x10 |
                 ((uVar39 << 4 | uVar39) << 4 | *(uint *)(param_1 + 0xddcc) & 0xf) << 4 |
                 *(uint *)(param_1 + 0xddd0) & 0xf);
    p_Var33 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    p_Stack_a0 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    p_Stack_b4 = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x20a) + (int)p_Var16);
    if (p_Stack_b4 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
      p_Stack_a8 = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x208) + (int)p_Var16);
      do {
        p_Stack_a0 = (PRTL_CRITICAL_SECTION_DEBUG)
                     ((uint)((int)&p_Var33->Type + (int)&p_Stack_b4->Type) >> 1);
        p_Var4 = p_Stack_a8[(int)p_Stack_a0 * 2].CriticalSection;
        if (p_Var4 < p_Stack_ac) {
LAB_10028db3:
          p_Var33 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Stack_a0->Type + 1);
          p_Stack_a0 = p_Var33;
          p_Var27 = p_Stack_b4;
        }
        else {
          p_Var27 = p_Stack_a0;
          if (((PRTL_CRITICAL_SECTION_DEBUG)p_Var4 == p_Stack_ac) &&
             (*(PRTL_CRITICAL_SECTION_DEBUG *)(p_Stack_a8 + (int)p_Stack_a0 * 2) <= local_a4)) {
            if ((p_Var4 <= p_Stack_ac) &&
               ((p_Var4 < p_Stack_ac ||
                (*(PRTL_CRITICAL_SECTION_DEBUG *)(p_Stack_a8 + (int)p_Stack_a0 * 2) < local_a4))))
            goto LAB_10028db3;
            break;
          }
        }
        p_Stack_b4 = p_Var27;
      } while (p_Stack_b4 != p_Var33);
    }
    p_Var33 = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Stack_a0 * 0x40);
    if (((p_Stack_a0 == *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x20a) + (int)p_Var16)) ||
        (*(PRTL_CRITICAL_SECTION_DEBUG *)
          ((int)&p_Var33->Type + *(int *)((int)(piVar17 + 0x208) + (int)p_Var16)) != local_a4)) ||
       ((PRTL_CRITICAL_SECTION_DEBUG)
        *(_RTL_CRITICAL_SECTION **)
         ((int)&p_Var33->CriticalSection + *(int *)((int)(piVar17 + 0x208) + (int)p_Var16)) !=
        p_Stack_ac)) {
      p_Stack_a8 = p_Var33;
      if (*(int *)((int)(piVar17 + 0x20a) + (int)p_Var16) ==
          *(int *)((int)(piVar17 + 0x209) + (int)p_Var16)) {
        lVar6 = (ulonglong)(uint)(*(int *)((int)(piVar17 + 0x209) + (int)p_Var16) * 2) * 0x40;
        SVar24 = (SIZE_T)lVar6;
        if ((int)((ulonglong)lVar6 >> 0x20) != 0) {
          SVar24 = 0xffffffff;
        }
        local_94 = (PRTL_CRITICAL_SECTION_DEBUG)FUN_100ae389(SVar24);
        if (local_94 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
          p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
          if (*(int *)((int)(piVar17 + 0x209) + (int)p_Var16) != 0) {
            do {
              puVar25 = (uint *)(*(int *)((int)(piVar17 + 0x208) + (int)p_Var16) +
                                (int)p_Stack_b4 * 0x40);
              uVar40 = *puVar25;
              p_Var4 = (_RTL_CRITICAL_SECTION *)puVar25[1];
              p_Var8 = (_LIST_ENTRY *)puVar25[2];
              p_Var9 = (_LIST_ENTRY *)puVar25[3];
              p_Var33 = local_94 + (int)p_Stack_b4 * 2;
              p_Var33->Type = (short)uVar40;
              p_Var33->CreatorBackTraceIndex = (short)(uVar40 >> 0x10);
              p_Var33->CriticalSection = p_Var4;
              (p_Var33->ProcessLocksList).Flink = p_Var8;
              (p_Var33->ProcessLocksList).Blink = p_Var9;
              uVar40 = puVar25[5];
              uVar39 = puVar25[6];
              uVar20 = puVar25[7];
              pDVar3 = &local_94[(int)p_Stack_b4 * 2].EntryCount;
              *pDVar3 = puVar25[4];
              pDVar3[1] = uVar40;
              pDVar3[2] = uVar39;
              pDVar3[3] = uVar20;
              uVar40 = puVar25[8];
              p_Var4 = (_RTL_CRITICAL_SECTION *)puVar25[9];
              p_Var8 = (_LIST_ENTRY *)puVar25[10];
              p_Var9 = (_LIST_ENTRY *)puVar25[0xb];
              p_Var33 = local_94 + (int)p_Stack_b4 * 2 + 1;
              p_Var33->Type = (short)uVar40;
              p_Var33->CreatorBackTraceIndex = (short)(uVar40 >> 0x10);
              p_Var33->CriticalSection = p_Var4;
              (p_Var33->ProcessLocksList).Flink = p_Var8;
              (p_Var33->ProcessLocksList).Blink = p_Var9;
              uVar40 = puVar25[0xd];
              uVar39 = puVar25[0xe];
              uVar20 = puVar25[0xf];
              uVar26 = (int)p_Stack_b4 + 1;
              pDVar3 = &local_94[(int)p_Stack_b4 * 2 + 1].EntryCount;
              *pDVar3 = puVar25[0xc];
              pDVar3[1] = uVar40;
              pDVar3[2] = uVar39;
              pDVar3[3] = uVar20;
              p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)uVar26;
            } while (uVar26 < *(uint *)((int)(piVar17 + 0x209) + (int)p_Var16));
          }
          thunk_FUN_100ae36c(*(LPVOID *)((int)(piVar17 + 0x208) + (int)p_Var16));
          *(int *)((int)(piVar17 + 0x209) + (int)p_Var16) =
               *(int *)((int)(piVar17 + 0x209) + (int)p_Var16) << 1;
          *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x208) + (int)p_Var16) = local_94;
        }
      }
      p_Var33 = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x20a) + (int)p_Var16);
      if (p_Stack_a0 < p_Var33) {
        do {
          iVar32 = *(int *)((int)(piVar17 + 0x208) + (int)p_Var16);
          iVar19 = (int)p_Var33 * 0x40;
          puVar44 = (undefined4 *)(iVar19 + -0x40 + iVar32);
          uVar29 = puVar44[1];
          uVar10 = puVar44[2];
          uVar11 = puVar44[3];
          puVar34 = (undefined4 *)(iVar19 + iVar32);
          *puVar34 = *puVar44;
          puVar34[1] = uVar29;
          puVar34[2] = uVar10;
          puVar34[3] = uVar11;
          puVar34 = (undefined4 *)(iVar19 + -0x30 + iVar32);
          uVar29 = puVar34[1];
          uVar10 = puVar34[2];
          uVar11 = puVar34[3];
          puVar44 = (undefined4 *)(iVar19 + 0x10 + iVar32);
          *puVar44 = *puVar34;
          puVar44[1] = uVar29;
          puVar44[2] = uVar10;
          puVar44[3] = uVar11;
          puVar34 = (undefined4 *)(iVar19 + -0x20 + iVar32);
          uVar29 = puVar34[1];
          uVar10 = puVar34[2];
          uVar11 = puVar34[3];
          puVar44 = (undefined4 *)(iVar19 + 0x20 + iVar32);
          *puVar44 = *puVar34;
          puVar44[1] = uVar29;
          puVar44[2] = uVar10;
          puVar44[3] = uVar11;
          puVar34 = (undefined4 *)(iVar19 + -0x10 + iVar32);
          uVar29 = puVar34[1];
          uVar10 = puVar34[2];
          uVar11 = puVar34[3];
          puVar44 = (undefined4 *)(iVar19 + 0x30 + iVar32);
          *puVar44 = *puVar34;
          puVar44[1] = uVar29;
          puVar44[2] = uVar10;
          puVar44[3] = uVar11;
          p_Var33 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var33[-1].SpareWORD + 1);
        } while (p_Stack_a0 < p_Var33);
        p_Stack_a8 = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Stack_a0 << 6);
      }
      iVar32 = *(int *)((int)(piVar17 + 0x208) + (int)p_Var16);
      p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_a8->Type + iVar32) = local_a4;
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_a8->CriticalSection + iVar32) = p_Stack_ac;
      iVar32 = *(int *)((int)(piVar17 + 0x208) + (int)p_Var16);
      iVar19 = local_8c[1];
      iVar23 = local_8c[2];
      iVar30 = local_8c[3];
      piVar36 = (int *)((int)&(p_Stack_a8->ProcessLocksList).Flink + iVar32);
      *piVar36 = *local_8c;
      piVar36[1] = iVar19;
      piVar36[2] = iVar23;
      piVar36[3] = iVar30;
      iVar19 = local_8c[5];
      iVar23 = local_8c[6];
      iVar30 = local_8c[7];
      piVar36 = (int *)((int)&p_Stack_a8->Flags + iVar32);
      *piVar36 = local_8c[4];
      piVar36[1] = iVar19;
      piVar36[2] = iVar23;
      piVar36[3] = iVar30;
      iVar19 = local_8c[9];
      iVar23 = local_8c[10];
      iVar30 = local_8c[0xb];
      piVar36 = (int *)((int)&p_Stack_a8[1].ProcessLocksList.Flink + iVar32);
      *piVar36 = local_8c[8];
      piVar36[1] = iVar19;
      piVar36[2] = iVar23;
      piVar36[3] = iVar30;
      *(int *)((int)&p_Stack_a8[1].Flags + iVar32) = local_8c[0xc];
      piVar36 = *(int **)(*(int *)((int)(piVar17 + 0x20c) + (int)p_Var16) * 0x1510 + 0x510 +
                         *(int *)((int)(piVar17 + 0x20b) + (int)p_Var16));
      (**(code **)(*piVar36 + 0x54))(piVar36);
      *(PRTL_CRITICAL_SECTION_DEBUG *)
       ((int)&p_Stack_a8[1].CreatorBackTraceIndexHigh +
       *(int *)((int)(piVar17 + 0x208) + (int)p_Var16)) = p_Stack_b4;
      *(int *)((int)(piVar17 + 0x20a) + (int)p_Var16) =
           *(int *)((int)(piVar17 + 0x20a) + (int)p_Var16) + 1;
      p_Var33 = p_Stack_a8;
    }
    p_Var33 = *(PRTL_CRITICAL_SECTION_DEBUG *)
               ((int)&p_Var33[1].CreatorBackTraceIndexHigh +
               *(int *)((int)(piVar17 + 0x208) + (int)p_Var16));
    p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)((int)(piVar17 + 0x14e) + (int)p_Var16);
    p_Stack_ac = p_Var33;
    if ((p_Var33 != *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x14d) + (int)p_Var16)) ||
       (local_9c != *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Stack_b4->Type)) {
      (**(code **)(**(int **)((int)(piVar17 + 0x145) + (int)p_Var16) + 0x90))
                (*(int **)((int)(piVar17 + 0x145) + (int)p_Var16));
      p_Var27 = p_Stack_ac;
      p_Var33 = local_9c;
      goto LAB_10029007;
    }
  }
  else {
    *local_8c = *(int *)(param_1 + 0x478);
    *(undefined4 *)(param_1 + 0xdda4) = *(undefined4 *)(param_1 + 0x47c);
    *(undefined4 *)(param_1 + 0xdda8) = *(undefined4 *)(param_1 + 0x480);
    *(undefined4 *)(param_1 + 0xddac) = *(undefined4 *)(param_1 + 0x484);
    *(undefined4 *)(param_1 + 0xddb0) = *(undefined4 *)(param_1 + 0x488);
    *(undefined4 *)(param_1 + 0xddb4) = *(undefined4 *)(param_1 + 0x48c);
    *(undefined4 *)(param_1 + 0xddb8) = *(undefined4 *)(param_1 + 0x490);
    *(undefined4 *)(param_1 + 0xddbc) = *(undefined4 *)(param_1 + 0x494);
    *(undefined4 *)(param_1 + 0xddc0) = *(undefined4 *)(param_1 + 0x498);
    *(undefined4 *)(param_1 + 0xddc4) = *(undefined4 *)(param_1 + 0x49c);
    *(undefined4 *)(param_1 + 0xddc8) = *(undefined4 *)(param_1 + 0x4a0);
    *(undefined4 *)(param_1 + 0xddcc) = *(undefined4 *)(param_1 + 0x4a4);
    *(undefined4 *)(param_1 + 0xddd0) = *(undefined4 *)(param_1 + 0x4a8);
    bStack_8d = *(byte *)(param_1 + 0xddb0) & bStack_95;
    *(byte *)(param_1 + 0xddb0) = bStack_8d;
    bStack_95 = *(byte *)(param_1 + 0xddb1) & bStack_95;
    *(byte *)(param_1 + 0xddb1) = bStack_95;
    p_Stack_ac = (PRTL_CRITICAL_SECTION_DEBUG)(uint)*(byte *)(param_1 + 0x5891);
    uVar39 = *(uint *)(param_1 + 0xddc8) & 0xf;
    uVar40 = *(uint *)(param_1 + 0xddb8) & 0xf;
    p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)(*(uint *)(param_1 + 0xdda4) & 1);
    local_a4 = (PRTL_CRITICAL_SECTION_DEBUG)
               ((((uint)CONCAT11(bStack_95,bStack_8d) << 5 | *(uint *)(param_1 + 0xdda8) & 0xf) * 2
                | (uint)p_Stack_b4) * 2 | -(uint)(*(int *)(param_1 + 0xddac) != 0) & 0x40 |
               (uint)(*local_8c != 0));
    local_9c = (PRTL_CRITICAL_SECTION_DEBUG)
               ((((uVar40 << 4 | uVar40) << 4 | *(uint *)(param_1 + 0xddbc) & 0xf) << 4 |
                *(uint *)(param_1 + 0xddc0) & 0xf) << 0x10 |
               ((uVar39 << 4 | uVar39) << 4 | *(uint *)(param_1 + 0xddcc) & 0xf) << 4 |
               *(uint *)(param_1 + 0xddd0) & 0xf);
    p_Var33 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    p_Stack_a8 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    p_Stack_a0 = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x20a) + (int)p_Var16);
    if (*(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x20a) + (int)p_Var16) !=
        (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
      p_Stack_b4 = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x208) + (int)p_Var16);
      do {
        p_Stack_a8 = (PRTL_CRITICAL_SECTION_DEBUG)
                     ((uint)((int)&p_Var33->Type + (int)&p_Stack_a0->Type) >> 1);
        p_Var27 = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)p_Stack_b4 + (int)p_Stack_a8 * 0x40);
        uVar40 = *(uint *)((int)p_Stack_b4 + 4U + (int)p_Stack_a8 * 0x40);
        if (uVar40 < local_9c) {
LAB_100289e0:
          p_Var33 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Stack_a8->Type + 1);
          p_Stack_a8 = p_Var33;
        }
        else {
          if (((PRTL_CRITICAL_SECTION_DEBUG)uVar40 == local_9c) && (p_Var27 <= local_a4)) {
            if ((uVar40 <= local_9c) && ((uVar40 < local_9c || (p_Var27 < local_a4))))
            goto LAB_100289e0;
            break;
          }
          p_Stack_a0 = p_Stack_a8;
        }
      } while (p_Stack_a0 != p_Var33);
    }
    p_Var33 = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Stack_a8 * 0x40);
    if (((p_Stack_a8 == *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x20a) + (int)p_Var16)) ||
        (*(PRTL_CRITICAL_SECTION_DEBUG *)
          ((int)&p_Var33->Type + *(int *)((int)(piVar17 + 0x208) + (int)p_Var16)) != local_a4)) ||
       ((PRTL_CRITICAL_SECTION_DEBUG)
        *(uint *)((int)&p_Var33->CriticalSection + *(int *)((int)(piVar17 + 0x208) + (int)p_Var16))
        != local_9c)) {
      p_Stack_a0 = p_Var33;
      if (*(int *)((int)(piVar17 + 0x20a) + (int)p_Var16) ==
          *(int *)((int)(piVar17 + 0x209) + (int)p_Var16)) {
        lVar6 = (ulonglong)(uint)(*(int *)((int)(piVar17 + 0x209) + (int)p_Var16) * 2) * 0x40;
        SVar24 = (SIZE_T)lVar6;
        if ((int)((ulonglong)lVar6 >> 0x20) != 0) {
          SVar24 = 0xffffffff;
        }
        local_94 = (PRTL_CRITICAL_SECTION_DEBUG)FUN_100ae389(SVar24);
        if (local_94 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
          p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
          if (*(int *)((int)(piVar17 + 0x209) + (int)p_Var16) != 0) {
            do {
              puVar25 = (uint *)(*(int *)((int)(piVar17 + 0x208) + (int)p_Var16) +
                                (int)p_Stack_b4 * 0x40);
              uVar40 = *puVar25;
              p_Var4 = (_RTL_CRITICAL_SECTION *)puVar25[1];
              p_Var8 = (_LIST_ENTRY *)puVar25[2];
              p_Var9 = (_LIST_ENTRY *)puVar25[3];
              p_Var33 = local_94 + (int)p_Stack_b4 * 2;
              p_Var33->Type = (short)uVar40;
              p_Var33->CreatorBackTraceIndex = (short)(uVar40 >> 0x10);
              p_Var33->CriticalSection = p_Var4;
              (p_Var33->ProcessLocksList).Flink = p_Var8;
              (p_Var33->ProcessLocksList).Blink = p_Var9;
              uVar40 = puVar25[5];
              uVar39 = puVar25[6];
              uVar20 = puVar25[7];
              pDVar3 = &local_94[(int)p_Stack_b4 * 2].EntryCount;
              *pDVar3 = puVar25[4];
              pDVar3[1] = uVar40;
              pDVar3[2] = uVar39;
              pDVar3[3] = uVar20;
              uVar40 = puVar25[8];
              p_Var4 = (_RTL_CRITICAL_SECTION *)puVar25[9];
              p_Var8 = (_LIST_ENTRY *)puVar25[10];
              p_Var9 = (_LIST_ENTRY *)puVar25[0xb];
              p_Var33 = local_94 + (int)p_Stack_b4 * 2 + 1;
              p_Var33->Type = (short)uVar40;
              p_Var33->CreatorBackTraceIndex = (short)(uVar40 >> 0x10);
              p_Var33->CriticalSection = p_Var4;
              (p_Var33->ProcessLocksList).Flink = p_Var8;
              (p_Var33->ProcessLocksList).Blink = p_Var9;
              uVar40 = puVar25[0xd];
              uVar39 = puVar25[0xe];
              uVar20 = puVar25[0xf];
              uVar26 = (int)p_Stack_b4 + 1;
              pDVar3 = &local_94[(int)p_Stack_b4 * 2 + 1].EntryCount;
              *pDVar3 = puVar25[0xc];
              pDVar3[1] = uVar40;
              pDVar3[2] = uVar39;
              pDVar3[3] = uVar20;
              p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)uVar26;
            } while (uVar26 < *(uint *)((int)(piVar17 + 0x209) + (int)p_Var16));
          }
          thunk_FUN_100ae36c(*(LPVOID *)((int)(piVar17 + 0x208) + (int)p_Var16));
          *(int *)((int)(piVar17 + 0x209) + (int)p_Var16) =
               *(int *)((int)(piVar17 + 0x209) + (int)p_Var16) << 1;
          *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x208) + (int)p_Var16) = local_94;
        }
      }
      p_Var33 = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x20a) + (int)p_Var16);
      if (p_Stack_a8 < p_Var33) {
        do {
          iVar32 = *(int *)((int)(piVar17 + 0x208) + (int)p_Var16);
          iVar19 = (int)p_Var33 * 0x40;
          puVar44 = (undefined4 *)(iVar19 + -0x40 + iVar32);
          uVar29 = puVar44[1];
          uVar10 = puVar44[2];
          uVar11 = puVar44[3];
          puVar34 = (undefined4 *)(iVar19 + iVar32);
          *puVar34 = *puVar44;
          puVar34[1] = uVar29;
          puVar34[2] = uVar10;
          puVar34[3] = uVar11;
          puVar34 = (undefined4 *)(iVar19 + -0x30 + iVar32);
          uVar29 = puVar34[1];
          uVar10 = puVar34[2];
          uVar11 = puVar34[3];
          puVar44 = (undefined4 *)(iVar19 + 0x10 + iVar32);
          *puVar44 = *puVar34;
          puVar44[1] = uVar29;
          puVar44[2] = uVar10;
          puVar44[3] = uVar11;
          puVar34 = (undefined4 *)(iVar19 + -0x20 + iVar32);
          uVar29 = puVar34[1];
          uVar10 = puVar34[2];
          uVar11 = puVar34[3];
          puVar44 = (undefined4 *)(iVar19 + 0x20 + iVar32);
          *puVar44 = *puVar34;
          puVar44[1] = uVar29;
          puVar44[2] = uVar10;
          puVar44[3] = uVar11;
          puVar34 = (undefined4 *)(iVar19 + -0x10 + iVar32);
          uVar29 = puVar34[1];
          uVar10 = puVar34[2];
          uVar11 = puVar34[3];
          puVar44 = (undefined4 *)(iVar19 + 0x30 + iVar32);
          *puVar44 = *puVar34;
          puVar44[1] = uVar29;
          puVar44[2] = uVar10;
          puVar44[3] = uVar11;
          p_Var33 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var33[-1].SpareWORD + 1);
        } while (p_Stack_a8 < p_Var33);
        p_Stack_a0 = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Stack_a8 << 6);
      }
      iVar32 = *(int *)((int)(piVar17 + 0x208) + (int)p_Var16);
      p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_a0->Type + iVar32) = local_a4;
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_a0->CriticalSection + iVar32) = local_9c;
      iVar32 = *(int *)((int)(piVar17 + 0x208) + (int)p_Var16);
      iVar19 = local_8c[1];
      iVar23 = local_8c[2];
      iVar30 = local_8c[3];
      piVar36 = (int *)((int)&(p_Stack_a0->ProcessLocksList).Flink + iVar32);
      *piVar36 = *local_8c;
      piVar36[1] = iVar19;
      piVar36[2] = iVar23;
      piVar36[3] = iVar30;
      iVar19 = local_8c[5];
      iVar23 = local_8c[6];
      iVar30 = local_8c[7];
      piVar36 = (int *)((int)&p_Stack_a0->Flags + iVar32);
      *piVar36 = local_8c[4];
      piVar36[1] = iVar19;
      piVar36[2] = iVar23;
      piVar36[3] = iVar30;
      iVar19 = local_8c[9];
      iVar23 = local_8c[10];
      iVar30 = local_8c[0xb];
      piVar36 = (int *)((int)&p_Stack_a0[1].ProcessLocksList.Flink + iVar32);
      *piVar36 = local_8c[8];
      piVar36[1] = iVar19;
      piVar36[2] = iVar23;
      piVar36[3] = iVar30;
      *(int *)((int)&p_Stack_a0[1].Flags + iVar32) = local_8c[0xc];
      piVar36 = *(int **)(*(int *)((int)(piVar17 + 0x20c) + (int)p_Var16) * 0x1510 + 0x510 +
                         *(int *)((int)(piVar17 + 0x20b) + (int)p_Var16));
      (**(code **)(*piVar36 + 0x54))(piVar36);
      *(PRTL_CRITICAL_SECTION_DEBUG *)
       ((int)&p_Stack_a0[1].CreatorBackTraceIndexHigh +
       *(int *)((int)(piVar17 + 0x208) + (int)p_Var16)) = p_Stack_b4;
      *(int *)((int)(piVar17 + 0x20a) + (int)p_Var16) =
           *(int *)((int)(piVar17 + 0x20a) + (int)p_Var16) + 1;
      p_Var33 = p_Stack_a0;
    }
    p_Var33 = *(PRTL_CRITICAL_SECTION_DEBUG *)
               ((int)&p_Var33[1].CreatorBackTraceIndexHigh +
               *(int *)((int)(piVar17 + 0x208) + (int)p_Var16));
    p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)((int)(piVar17 + 0x14e) + (int)p_Var16);
    local_9c = p_Var33;
    if ((p_Var33 != *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x14d) + (int)p_Var16)) ||
       (p_Stack_ac != *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Stack_b4->Type)) {
      (**(code **)(**(int **)((int)(piVar17 + 0x145) + (int)p_Var16) + 0x90))
                (*(int **)((int)(piVar17 + 0x145) + (int)p_Var16));
      p_Var27 = local_9c;
      p_Var33 = p_Stack_ac;
LAB_10029007:
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar17 + 0x14d) + (int)p_Var16) = p_Var27;
      *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Stack_b4->Type = p_Var33;
    }
  }
  uVar29 = CONCAT31((int3)((uint)p_Var33 >> 8),cStack_ae);
  *(undefined1 *)(local_84 + 0xd97b) = 0;
  param_1 = local_84;
LAB_10029023:
  if ((*(char *)(param_1 + 0xd97c) != '\0') || ((char)uVar29 != '\0')) {
    if (*(uint *)(param_1 + 0x560) < 2) {
      local_9c = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
    }
    else {
      local_9c = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x55c);
    }
    if (*(char *)(param_1 + 0x5955) == '\0') {
      iVar32 = 0x4ac;
      if (*(char *)(param_1 + 0x5950) != '\x01') {
        iVar32 = 0x4cc;
      }
    }
    else {
      iVar32 = 0x4ec;
    }
    p_Stack_ac = (PRTL_CRITICAL_SECTION_DEBUG)(param_1 + 0xddd4);
    *(undefined4 *)(param_1 + 0xdddc) = *(undefined4 *)(iVar32 + param_1);
    *(undefined4 *)(param_1 + 0xdde0) = *(undefined4 *)(iVar32 + 4 + param_1);
    *(undefined4 *)(param_1 + 0xdde4) = *(undefined4 *)(iVar32 + 8 + param_1);
    *(undefined4 *)(param_1 + 0xdde8) = *(undefined4 *)(iVar32 + 0xc + param_1);
    *(undefined4 *)(param_1 + 0xddec) = *(undefined4 *)(iVar32 + 0x10 + param_1);
    *(undefined4 *)(param_1 + 0xddf0) = *(undefined4 *)(iVar32 + 0x14 + param_1);
    *(undefined4 *)(param_1 + 0xddf4) = *(undefined4 *)(iVar32 + 0x18 + param_1);
    *(undefined1 *)(param_1 + 0xddf8) = *(undefined1 *)(iVar32 + 0x1c + param_1);
    p_Var33 = (PRTL_CRITICAL_SECTION_DEBUG)(*(int *)(param_1 + 0x10) * 0x1510);
    p_Stack_a0 = p_Var33;
    p_Var16 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd9b0);
    local_8c = (int *)0x0;
    piVar17 = (int *)0x0;
    local_94 = (PRTL_CRITICAL_SECTION_DEBUG)
               (((((uint)(*(byte *)(param_1 + 0xde58) & 0xf) << 4 |
                  (uint)(*(byte *)(param_1 + 0xde38) & 0xf)) << 4 |
                 (uint)(*(byte *)(param_1 + 0xde18) & 0xf)) << 4 |
                (uint)(*(byte *)(param_1 + 0xddf8) & 0xf)) << 2);
    local_80 = (int *)((((((*(uint *)(param_1 + 0xddf0) & 0x1f) << 5 |
                          *(uint *)(param_1 + 0xddec) & 0x1f) << 3 | *(uint *)(param_1 + 0xdde8) & 7
                         ) << 5 | *(uint *)(param_1 + 0xdde4) & 0x1f) << 5 |
                       *(uint *)(param_1 + 0xdde0) & 0x1f) << 6 |
                       -(uint)(*(int *)(param_1 + 0xde3c) != 0) & 0x20 |
                       -(uint)(*(int *)(param_1 + 0xde1c) != 0) & 0x10 |
                       -(uint)(*(int *)(param_1 + 0xddfc) != 0) & 8 |
                       -(uint)(*(int *)(param_1 + 0xdddc) != 0) & 4 |
                       -(uint)(*(int *)(param_1 + 0xddd8) != 0) & 2 |
                       (uint)(*(int *)p_Stack_ac != 0) | *(int *)(param_1 + 0xddf4) << 0x1d);
    piVar36 = *(int **)((int)&p_Var33[0x41].CreatorBackTraceIndexHigh + (int)p_Var16);
    if (piVar36 != (int *)0x0) {
      p_Stack_b4 = *(PRTL_CRITICAL_SECTION_DEBUG *)
                    ((int)&p_Var33[0x41].ContentionCount + (int)p_Var16);
      do {
        local_8c = (int *)((uint)((int)piVar36 + (int)piVar17) >> 1);
        piVar5 = *(int **)((int)p_Stack_b4 + (int)local_8c * 0x118);
        p_Var27 = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)p_Stack_b4 + ((int)local_8c * 0x46 + 1) * 4)
        ;
        if ((p_Var27 < local_94) ||
           ((piVar43 = local_8c, p_Var27 == local_94 && (piVar5 <= local_80)))) {
          if ((local_94 < p_Var27) || ((local_94 <= p_Var27 && (local_80 <= piVar5)))) break;
          piVar17 = (int *)((int)local_8c + 1);
          local_8c = piVar17;
          piVar43 = piVar36;
        }
        piVar36 = piVar43;
      } while (piVar43 != piVar17);
    }
    local_a4 = (PRTL_CRITICAL_SECTION_DEBUG)((int)local_8c * 0x118);
    p_Stack_a8 = p_Var16;
    if (((local_8c == *(int **)((int)&p_Var33[0x41].CreatorBackTraceIndexHigh + (int)p_Var16)) ||
        (*(int **)((int)&local_a4->Type +
                  *(int *)((int)&p_Var33[0x41].ContentionCount + (int)p_Var16)) != local_80)) ||
       (*(PRTL_CRITICAL_SECTION_DEBUG *)
         ((int)&local_a4->CriticalSection +
         *(int *)((int)&p_Var33[0x41].ContentionCount + (int)p_Var16)) != local_94)) {
      iVar32 = *(int *)((int)&p_Var33[0x41].Flags + (int)p_Var16);
      p_Var27 = p_Var33;
      p_Var42 = p_Var16;
      if (*(int *)((int)&p_Var33[0x41].CreatorBackTraceIndexHigh + (int)p_Var16) == iVar32) {
        lVar6 = (ulonglong)(uint)(iVar32 * 2) * 0x118;
        SVar24 = (SIZE_T)lVar6;
        if ((int)((ulonglong)lVar6 >> 0x20) != 0) {
          SVar24 = 0xffffffff;
        }
        p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)FUN_100ae389(SVar24);
        if (p_Stack_b4 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
          uVar40 = 0;
          if (*(int *)((int)&p_Var33[0x41].Flags + (int)p_Var16) != 0) {
            do {
              iVar32 = uVar40 * 0x118;
              uVar40 = uVar40 + 1;
              puVar34 = (undefined4 *)
                        (*(int *)((int)&p_Var33[0x41].ContentionCount + (int)p_Var16) + iVar32);
              puVar44 = (undefined4 *)(iVar32 + (int)p_Stack_b4);
              for (iVar19 = 0x46; iVar19 != 0; iVar19 = iVar19 + -1) {
                *puVar44 = *puVar34;
                puVar34 = puVar34 + 1;
                puVar44 = puVar44 + 1;
              }
              p_Var33 = p_Stack_a0;
              p_Var27 = p_Stack_a0;
              p_Var16 = p_Stack_a8;
              p_Var42 = p_Stack_a8;
            } while (uVar40 < *(uint *)((int)&p_Stack_a0[0x41].Flags + (int)p_Stack_a8));
          }
          thunk_FUN_100ae36c(*(LPVOID *)((int)&p_Var27[0x41].ContentionCount + (int)p_Var42));
          piVar17 = (int *)((int)&p_Var27[0x41].Flags + (int)p_Var42);
          *piVar17 = *piVar17 << 1;
          *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Var27[0x41].ContentionCount + (int)p_Var42) =
               p_Stack_b4;
        }
      }
      p_Var33 = p_Stack_a0;
      p_Var16 = p_Stack_a8;
      piVar17 = *(int **)((int)&p_Var27[0x41].CreatorBackTraceIndexHigh + (int)p_Var42);
      while (local_8c < piVar17) {
        iVar32 = (int)piVar17 * 0x118;
        piVar17 = (int *)((int)piVar17 + -1);
        puVar44 = (undefined4 *)
                  (*(int *)((int)&p_Var27[0x41].ContentionCount + (int)p_Var42) + iVar32);
        puVar34 = puVar44 + -0x46;
        for (iVar32 = 0x46; p_Var27 = p_Stack_a0, p_Var42 = p_Stack_a8, iVar32 != 0;
            iVar32 = iVar32 + -1) {
          *puVar44 = *puVar34;
          puVar34 = puVar34 + 1;
          puVar44 = puVar44 + 1;
        }
      }
      iVar32 = *(int *)((int)&p_Var27[0x41].ContentionCount + (int)p_Var42);
      p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      *(int **)((int)&local_a4->Type + iVar32) = local_80;
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&local_a4->CriticalSection + iVar32) = local_94;
      p_Var41 = p_Stack_ac;
      piVar17 = (int *)((int)&(local_a4->ProcessLocksList).Flink +
                       *(int *)((int)&p_Var27[0x41].ContentionCount + (int)p_Var42));
      for (iVar32 = 0x42; iVar32 != 0; iVar32 = iVar32 + -1) {
        *piVar17 = *(int *)p_Var41;
        p_Var41 = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Var41 + 4);
        piVar17 = piVar17 + 1;
      }
      piVar17 = *(int **)(*(int *)((int)&p_Stack_a0[0x42].CriticalSection + (int)p_Stack_a8) *
                          0x1510 + 0x510 +
                         *(int *)((int)&p_Stack_a8->Type + (int)&p_Stack_a0[0x42].Type));
      (**(code **)(*piVar17 + 0x50))(piVar17);
      *(PRTL_CRITICAL_SECTION_DEBUG *)
       ((int)&local_a4[8].EntryCount + *(int *)((int)&p_Var33[0x41].ContentionCount + (int)p_Var16))
           = p_Stack_b4;
      piVar17 = (int *)((int)&p_Var33[0x41].CreatorBackTraceIndexHigh + (int)p_Var16);
      *piVar17 = *piVar17 + 1;
    }
    p_Stack_ac = *(PRTL_CRITICAL_SECTION_DEBUG *)
                  ((int)&local_a4[8].EntryCount +
                  *(int *)((int)&p_Var33[0x41].ContentionCount + (int)p_Var16));
    p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)
                 ((int)&p_Var16[0x29].CreatorBackTraceIndexHigh + (int)p_Var33);
    if ((p_Stack_ac !=
         *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Var33[0x29].EntryCount + (int)p_Var16)) ||
       (p_Var27 = p_Stack_ac, local_9c != *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Stack_b4->Type)) {
      piVar17 = *(int **)((int)&p_Var33[0x28].ContentionCount + (int)p_Var16);
      (**(code **)(*piVar17 + 0x8c))(piVar17,p_Stack_ac);
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Var33[0x29].EntryCount + (int)p_Var16) = p_Stack_ac;
      *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Stack_b4->Type = local_9c;
      p_Var27 = local_9c;
    }
    uVar29 = CONCAT31((int3)((uint)p_Var27 >> 8),cStack_ae);
    *(undefined1 *)(local_84 + 0xd97c) = 0;
    param_1 = local_84;
  }
  if ((*(char *)(param_1 + 0xd97d) != '\0') || ((char)uVar29 != '\0')) {
    if (*(char *)(param_1 + 0x5955) == '\0') {
      iVar32 = 0x534;
      if (*(char *)(param_1 + 0x595b) == '\0') {
        iVar32 = 0x50c;
      }
      puVar34 = (undefined4 *)(iVar32 + param_1);
    }
    else {
      puVar34 = &DAT_100b9f70;
    }
    *(undefined4 *)(param_1 + 0xdedc) = *puVar34;
    *(undefined4 *)(param_1 + 0xdee0) = puVar34[1];
    *(undefined4 *)(param_1 + 0xdee4) = puVar34[2];
    *(undefined4 *)(param_1 + 0xdee8) = puVar34[3];
    *(undefined4 *)(param_1 + 0xdeec) = puVar34[4];
    *(undefined4 *)(param_1 + 0xdef0) = puVar34[5];
    *(undefined4 *)(param_1 + 0xdef4) = puVar34[6];
    *(undefined4 *)(param_1 + 0xdef8) = puVar34[7];
    *(undefined4 *)(param_1 + 0xdefc) = puVar34[8];
    local_9c = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd9b0);
    *(undefined4 *)(param_1 + 0xdf00) = puVar34[9];
    local_80 = (int *)(*(int *)(param_1 + 0x10) * 0x1510);
    piVar17 = (int *)((int)local_9c + *(int *)(param_1 + 0x10) * 0x1510 + 0x85c);
    local_a4 = (PRTL_CRITICAL_SECTION_DEBUG)piVar17[2];
    iVar32 = param_1;
    if ((PRTL_CRITICAL_SECTION_DEBUG)0xff < local_a4) {
      local_94 = (PRTL_CRITICAL_SECTION_DEBUG)(*piVar17 + -0x30 + (int)local_a4 * 0x38);
      uVar47 = FUN_10094a8c((uint *)local_94);
      p_Stack_ac = (PRTL_CRITICAL_SECTION_DEBUG)((ulonglong)uVar47 >> 0x20);
      p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)uVar47;
      p_Stack_a0 = (PRTL_CRITICAL_SECTION_DEBUG)
                   FUN_10094f3d(piVar17,(uint)p_Stack_b4,(uint)p_Stack_ac);
      local_a4 = (PRTL_CRITICAL_SECTION_DEBUG)piVar17[2];
      if (p_Stack_a0 != local_a4) {
        local_8c = (int *)((int)p_Stack_a0 * 7);
        iVar19 = *piVar17;
        iVar32 = local_84;
        if (((*(PRTL_CRITICAL_SECTION_DEBUG *)(iVar19 + (int)p_Stack_a0 * 0x38) == p_Stack_b4) &&
            (*(PRTL_CRITICAL_SECTION_DEBUG *)(iVar19 + 4 + (int)p_Stack_a0 * 0x38) == p_Stack_ac))
           && (uVar40 = FUN_10094a2b((uint *)local_94,(uint *)(iVar19 + 8 + (int)p_Stack_a0 * 0x38))
              , (char)uVar40 == '\0')) {
          local_94 = (PRTL_CRITICAL_SECTION_DEBUG)(piVar17[4] * 0x1510);
          p_Stack_ac = *(PRTL_CRITICAL_SECTION_DEBUG *)(*piVar17 + 0x30 + (int)local_8c * 8);
          p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)piVar17[3];
          local_a4 = p_Stack_b4 + 0x25;
          EnterCriticalSection((LPCRITICAL_SECTION)local_a4);
          if (p_Stack_ac ==
              *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&local_94[0x2a].EntryCount + (int)p_Stack_b4)) {
            *(undefined4 *)((int)&local_94[0x2a].EntryCount + (int)p_Stack_b4) = 0;
          }
          (**(code **)(*(uint *)&p_Stack_ac->Type + 8))();
          LeaveCriticalSection((LPCRITICAL_SECTION)local_a4);
          puVar28 = (undefined1 *)piVar17[2];
          puVar37 = (undefined1 *)((int)&p_Stack_a0->Type + 1);
          if (puVar37 < puVar28) {
            do {
              iVar32 = *piVar17;
              puVar38 = puVar37 + 1;
              puVar34 = (undefined4 *)(iVar32 + (int)puVar37 * 0x38);
              uVar29 = puVar34[1];
              uVar10 = puVar34[2];
              uVar11 = puVar34[3];
              puVar44 = (undefined4 *)(iVar32 + -0x38 + (int)puVar37 * 0x38);
              *puVar44 = *puVar34;
              puVar44[1] = uVar29;
              puVar44[2] = uVar10;
              puVar44[3] = uVar11;
              puVar34 = (undefined4 *)(iVar32 + 0x10 + (int)puVar37 * 0x38);
              uVar29 = puVar34[1];
              uVar10 = puVar34[2];
              uVar11 = puVar34[3];
              puVar44 = (undefined4 *)(iVar32 + -0x28 + (int)puVar37 * 0x38);
              *puVar44 = *puVar34;
              puVar44[1] = uVar29;
              puVar44[2] = uVar10;
              puVar44[3] = uVar11;
              puVar34 = (undefined4 *)(iVar32 + 0x20 + (int)puVar37 * 0x38);
              uVar29 = puVar34[1];
              uVar10 = puVar34[2];
              uVar11 = puVar34[3];
              puVar44 = (undefined4 *)(iVar32 + -0x18 + (int)puVar37 * 0x38);
              *puVar44 = *puVar34;
              puVar44[1] = uVar29;
              puVar44[2] = uVar10;
              puVar44[3] = uVar11;
              *(undefined8 *)(iVar32 + -8 + (int)puVar37 * 0x38) =
                   *(undefined8 *)(iVar32 + 0x30 + (int)puVar37 * 0x38);
              puVar28 = *(undefined1 **)((int)(local_80 + 0x219) + (int)local_9c);
              puVar37 = puVar38;
              iVar32 = local_84;
            } while (puVar38 < puVar28);
          }
          local_a4 = (PRTL_CRITICAL_SECTION_DEBUG)(puVar28 + -1);
          piVar17[2] = (int)local_a4;
        }
      }
    }
    uVar47 = FUN_10094a8c((uint *)(iVar32 + 0xdedc));
    local_8c = (int *)((ulonglong)uVar47 >> 0x20);
    local_94 = (PRTL_CRITICAL_SECTION_DEBUG)uVar47;
    p_Stack_ac = (PRTL_CRITICAL_SECTION_DEBUG)FUN_10094f3d(piVar17,(uint)local_94,(uint)local_8c);
    param_1 = local_84;
    p_Stack_a8 = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Stack_ac * 0x38);
    if (((p_Stack_ac == local_a4) ||
        (iVar19 = *piVar17, iVar32 = local_84,
        *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_a8->Type + iVar19) != local_94)) ||
       (*(int **)((int)&p_Stack_a8->CriticalSection + iVar19) != local_8c)) {
      if (local_a4 == (PRTL_CRITICAL_SECTION_DEBUG)piVar17[1]) {
        lVar6 = (ulonglong)(uint)(piVar17[1] * 2) * 0x38;
        SVar24 = (SIZE_T)lVar6;
        if ((int)((ulonglong)lVar6 >> 0x20) != 0) {
          SVar24 = 0xffffffff;
        }
        p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)FUN_100ae389(SVar24);
        if (p_Stack_b4 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
          uVar40 = 0;
          if (piVar17[1] != 0) {
            do {
              uVar39 = uVar40 + 1;
              iVar32 = uVar40 * 0x38;
              puVar44 = (undefined4 *)(*piVar17 + iVar32);
              uVar29 = puVar44[1];
              uVar10 = puVar44[2];
              uVar11 = puVar44[3];
              puVar34 = (undefined4 *)(iVar32 + (int)p_Stack_b4);
              *puVar34 = *puVar44;
              puVar34[1] = uVar29;
              puVar34[2] = uVar10;
              puVar34[3] = uVar11;
              uVar29 = puVar44[5];
              uVar10 = puVar44[6];
              uVar11 = puVar44[7];
              puVar34 = (undefined4 *)(iVar32 + 0x10 + (int)p_Stack_b4);
              *puVar34 = puVar44[4];
              puVar34[1] = uVar29;
              puVar34[2] = uVar10;
              puVar34[3] = uVar11;
              uVar29 = puVar44[9];
              uVar10 = puVar44[10];
              uVar11 = puVar44[0xb];
              puVar34 = (undefined4 *)(iVar32 + 0x20 + (int)p_Stack_b4);
              *puVar34 = puVar44[8];
              puVar34[1] = uVar29;
              puVar34[2] = uVar10;
              puVar34[3] = uVar11;
              *(undefined8 *)(iVar32 + 0x30 + (int)p_Stack_b4) = *(undefined8 *)(puVar44 + 0xc);
              uVar40 = uVar39;
              iVar32 = local_84;
            } while (uVar39 < *(uint *)((int)(local_80 + 0x218) + (int)local_9c));
          }
          thunk_FUN_100ae36c((LPVOID)*piVar17);
          piVar17[1] = piVar17[1] << 1;
          *piVar17 = (int)p_Stack_b4;
        }
      }
      param_1 = iVar32;
      for (p_Var16 = (PRTL_CRITICAL_SECTION_DEBUG)piVar17[2]; p_Stack_ac < p_Var16;
          p_Var16 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var16[-1].SpareWORD + 1)) {
        iVar32 = *piVar17;
        puVar44 = (undefined4 *)(iVar32 + -0x38 + (int)p_Var16 * 0x38);
        uVar29 = puVar44[1];
        uVar10 = puVar44[2];
        uVar11 = puVar44[3];
        puVar34 = (undefined4 *)(iVar32 + (int)p_Var16 * 0x38);
        *puVar34 = *puVar44;
        puVar34[1] = uVar29;
        puVar34[2] = uVar10;
        puVar34[3] = uVar11;
        puVar34 = (undefined4 *)(iVar32 + -0x28 + (int)p_Var16 * 0x38);
        uVar29 = puVar34[1];
        uVar10 = puVar34[2];
        uVar11 = puVar34[3];
        puVar44 = (undefined4 *)(iVar32 + 0x10 + (int)p_Var16 * 0x38);
        *puVar44 = *puVar34;
        puVar44[1] = uVar29;
        puVar44[2] = uVar10;
        puVar44[3] = uVar11;
        puVar34 = (undefined4 *)(iVar32 + -0x18 + (int)p_Var16 * 0x38);
        uVar29 = puVar34[1];
        uVar10 = puVar34[2];
        uVar11 = puVar34[3];
        puVar44 = (undefined4 *)(iVar32 + 0x20 + (int)p_Var16 * 0x38);
        *puVar44 = *puVar34;
        puVar44[1] = uVar29;
        puVar44[2] = uVar10;
        puVar44[3] = uVar11;
        *(undefined8 *)(iVar32 + 0x30 + (int)p_Var16 * 0x38) =
             *(undefined8 *)(iVar32 + -8 + (int)p_Var16 * 0x38);
        param_1 = local_84;
      }
      iVar32 = *piVar17;
      p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_a8->Type + iVar32) = local_94;
      *(int **)((int)&p_Stack_a8->CriticalSection + iVar32) = local_8c;
      iVar32 = *piVar17;
      uVar29 = *(undefined4 *)(param_1 + 0xdee0);
      uVar10 = *(undefined4 *)(param_1 + 0xdee4);
      uVar11 = *(undefined4 *)(param_1 + 0xdee8);
      puVar34 = (undefined4 *)((int)&(p_Stack_a8->ProcessLocksList).Flink + iVar32);
      *puVar34 = *(undefined4 *)(param_1 + 0xdedc);
      puVar34[1] = uVar29;
      puVar34[2] = uVar10;
      puVar34[3] = uVar11;
      uVar29 = *(undefined4 *)(param_1 + 0xdef0);
      uVar10 = *(undefined4 *)(param_1 + 0xdef4);
      uVar11 = *(undefined4 *)(param_1 + 0xdef8);
      puVar34 = (undefined4 *)((int)&p_Stack_a8->Flags + iVar32);
      *puVar34 = *(undefined4 *)(param_1 + 0xdeec);
      puVar34[1] = uVar29;
      puVar34[2] = uVar10;
      puVar34[3] = uVar11;
      *(undefined8 *)((int)&p_Stack_a8[1].ProcessLocksList.Flink + iVar32) =
           *(undefined8 *)(param_1 + 0xdefc);
      piVar36 = *(int **)(piVar17[4] * 0x1510 + 0x510 + piVar17[3]);
      (**(code **)(*piVar36 + 0x58))(piVar36);
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_a8[1].EntryCount + *piVar17) = p_Stack_b4;
      piVar17[2] = piVar17[2] + 1;
    }
    else {
      uVar40 = FUN_10094a2b((uint *)(local_84 + 0xdedc),
                            (uint *)((int)&(p_Stack_a8->ProcessLocksList).Flink + iVar19));
      if ((char)uVar40 != '\0') {
        p_Stack_a0 = (PRTL_CRITICAL_SECTION_DEBUG)(piVar17[4] * 0x1510);
        local_a4 = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_a8[1].EntryCount + *piVar17);
        p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)piVar17[3];
        p_Stack_7c = p_Stack_b4 + 0x25;
        EnterCriticalSection((LPCRITICAL_SECTION)p_Stack_7c);
        if (local_a4 ==
            *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_a0[0x2a].EntryCount + (int)p_Stack_b4)) {
          *(undefined4 *)((int)&p_Stack_a0[0x2a].EntryCount + (int)p_Stack_b4) = 0;
        }
        (**(code **)(*(uint *)&local_a4->Type + 8))();
        LeaveCriticalSection((LPCRITICAL_SECTION)p_Stack_7c);
        FUN_1009510b(piVar17,(int)p_Stack_ac,local_94,local_8c,(undefined4 *)(param_1 + 0xdedc));
      }
    }
    piVar36 = local_80;
    p_Stack_7c = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_a8[1].EntryCount + *piVar17);
    if (p_Stack_7c != *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(local_80 + 0x154) + (int)local_9c)) {
      (**(code **)(**(int **)((int)(local_80 + 0x145) + (int)local_9c) + 0xac))();
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)(piVar36 + 0x154) + (int)local_9c) = p_Stack_7c;
    }
    uVar29 = CONCAT31((int3)((uint)p_Stack_7c >> 8),cStack_ae);
    *(undefined1 *)(param_1 + 0xd97d) = 0;
  }
  if ((*(char *)(param_1 + 0xd97e) != '\0') || ((char)uVar29 != '\0')) {
    if ((*(char *)(param_1 + 0x5955) == '\0') &&
       ((*(int *)(param_1 + 0x5930) != 0 || ((*(byte *)(param_1 + 0x5948) & 1) != 0)))) {
      iVar32 = 0x5a8;
    }
    else {
      iVar32 = 0x5c0;
    }
    pfVar1 = (float *)(param_1 + 0xdbe8);
    pfVar2 = (float *)(iVar32 + param_1);
    fVar46 = pfVar2[1];
    fVar12 = pfVar2[2];
    fVar13 = pfVar2[3];
    *pfVar1 = *pfVar2;
    *(float *)(param_1 + 0xdbec) = fVar46;
    *(float *)(param_1 + 0xdbf0) = fVar12;
    *(float *)(param_1 + 0xdbf4) = fVar13;
    *(undefined8 *)(param_1 + 0xdbf8) = *(undefined8 *)(iVar32 + 0x10 + param_1);
    if (0xafff < *(int *)(param_1 + 0xda44)) {
      *pfVar1 = *(float *)(param_1 + 0x5d8) + *pfVar1;
      *(float *)(param_1 + 0xdbec) = *(float *)(param_1 + 0xdbec) + *(float *)(param_1 + 0x5dc);
    }
    if (*(int *)(param_1 + 0x5930) == 0) {
      *(undefined4 *)(param_1 + 0xdbf8) = 0;
      *(undefined4 *)(param_1 + 0xdbfc) = 0x3f800000;
    }
    p_Stack_7c = (PRTL_CRITICAL_SECTION_DEBUG)(*(int *)(param_1 + 0x10) * 0x1510);
    p_Stack_b4 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd9b0);
    if (((((*pfVar1 != *(float *)((int)&p_Stack_7c[0x3e].EntryCount + (int)p_Stack_b4)) ||
          (*(float *)(param_1 + 0xdbec) !=
           *(float *)((int)&p_Stack_7c[0x3e].ContentionCount + (int)p_Stack_b4))) ||
         (*(float *)(param_1 + 0xdbf0) != *(float *)((int)&p_Stack_7c[0x3e].Flags + (int)p_Stack_b4)
         )) || ((*(float *)(param_1 + 0xdbf4) !=
                 *(float *)((int)&p_Stack_7c[0x3e].CreatorBackTraceIndexHigh + (int)p_Stack_b4) ||
                (*(float *)(param_1 + 0xdbf8) !=
                 *(float *)((int)&p_Stack_b4->Type + (int)&p_Stack_7c[0x3f].Type))))) ||
       (p_Var16 = p_Stack_7c,
       *(float *)(param_1 + 0xdbfc) !=
       *(float *)((int)&p_Stack_7c[0x3f].CriticalSection + (int)p_Stack_b4))) {
      piVar17 = *(int **)((int)&p_Stack_7c[0x28].ContentionCount + (int)p_Stack_b4);
      (**(code **)(*piVar17 + 0xb0))(piVar17);
      fVar46 = *(float *)(param_1 + 0xdbec);
      fVar12 = *(float *)(param_1 + 0xdbf0);
      fVar13 = *(float *)(param_1 + 0xdbf4);
      pfVar2 = (float *)((int)&p_Stack_7c[0x3e].EntryCount + (int)p_Stack_b4);
      *pfVar2 = *pfVar1;
      pfVar2[1] = fVar46;
      pfVar2[2] = fVar12;
      pfVar2[3] = fVar13;
      *(undefined8 *)((int)&p_Stack_b4->Type + (int)&p_Stack_7c[0x3f].Type) =
           *(undefined8 *)(param_1 + 0xdbf8);
      p_Var16 = p_Stack_b4;
    }
    uVar29 = CONCAT31((int3)((uint)p_Var16 >> 8),cStack_ae);
    *(undefined1 *)(param_1 + 0xd97e) = 0;
  }
  if ((*(char *)(param_1 + 0xdf04) != '\0') || ((char)uVar29 != '\0')) {
    FUN_10093c23(*(void **)(param_1 + 0xd9b0),*(int *)(param_1 + 0x10),*(int *)(param_1 + 0xdbe0),
                 *(int *)(param_1 + 0xdb7c),*(int *)(param_1 + 0xdb80),*(int *)(param_1 + 0xdb84),
                 *(int *)(param_1 + 0xdb88));
    uVar29 = CONCAT31((int3)((uint)extraout_ECX_17 >> 8),cStack_ae);
    *(undefined1 *)(param_1 + 0xdf04) = 0;
  }
  p_Var16 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd974);
  if ((p_Var16 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) || ((char)uVar29 != '\0')) {
    if (*(char *)(param_1 + 0x5955) == '\0') {
      local_a4 = p_Var16;
      uVar40 = 0;
      bVar45 = p_Var16 == (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      if (!bVar45) {
        for (; ((uint)p_Var16 >> uVar40 & 1) == 0; uVar40 = uVar40 + 1) {
        }
      }
      while (!bVar45) {
        piVar17 = (int *)(uVar40 & 0xff);
        pbVar7 = (byte *)((int)&local_a4 + ((int)uVar40 >> 3));
        *pbVar7 = *pbVar7 & ~('\x01' << (uVar40 & 7));
        uVar39 = (uint)*(byte *)(param_1 + 0x3d3 + (int)piVar17 * 8);
        uVar40 = *(uint *)(param_1 + 0x3d4 + (int)piVar17 * 8);
        if (uVar40 < uVar39) {
          fVar46 = (float)uVar39;
        }
        else {
          fVar46 = (float)((double)(int)uVar40 + (double)(&DAT_100b7190)[-((int)uVar40 >> 0x1f)]);
        }
        iVar32 = (int)piVar17 * 0x34;
        *(float *)(param_1 + 0xbc + iVar32) = fVar46;
        bStack_8d = *(byte *)(param_1 + 0x3d0 + (int)piVar17 * 8);
        bStack_95 = *(byte *)(param_1 + 0x3d1 + (int)piVar17 * 8);
        local_85 = *(byte *)(param_1 + 0x3d2 + (int)piVar17 * 8);
        if (bStack_8d != 2) {
          fVar46 = 3.4028235e+38;
        }
        p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
        if (bStack_8d != 2) {
          p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)(uint)bStack_8d;
        }
        *(float *)(param_1 + 0xc0 + iVar32) = fVar46;
        if ((bStack_95 == 2) || (local_85 == 2)) {
          puVar25 = (uint *)(param_1 + 0x90 + iVar32);
          *(undefined4 *)(param_1 + 0x260 + iVar32) = *(undefined4 *)(param_1 + 0xc0 + iVar32);
          *puVar25 = 0x55;
          if ((bStack_95 != 2) && (local_85 != 2)) goto LAB_10029c17;
          uVar29 = 0xd5;
        }
        else {
          puVar25 = (uint *)(param_1 + 0x90 + iVar32);
          *puVar25 = *(uint *)(&DAT_100b0e10 +
                              (((uint)local_85 * 2 | (uint)bStack_95) * 2 | (uint)p_Stack_b4) * 4);
          *(undefined4 *)(param_1 + 0x260 + iVar32) = *(undefined4 *)(param_1 + 0xc0 + iVar32);
LAB_10029c17:
          local_9c = (PRTL_CRITICAL_SECTION_DEBUG)(uint)bStack_95;
          p_Stack_ac = (PRTL_CRITICAL_SECTION_DEBUG)(uint)local_85;
          uVar29 = *(undefined4 *)
                    (&DAT_100b0df0 +
                    (((int)p_Stack_ac * 2 | (uint)local_9c) * 2 | (uint)p_Stack_b4) * 4);
        }
        local_9c = (PRTL_CRITICAL_SECTION_DEBUG)(uint)bStack_95;
        p_Stack_ac = (PRTL_CRITICAL_SECTION_DEBUG)(uint)local_85;
        *(undefined4 *)(iVar32 + 0x230 + param_1) = uVar29;
        cVar15 = *(char *)(param_1 + 0x5860 + (int)piVar17 * 4);
        if ((cVar15 == '\x05') || (cVar15 == '\x06')) {
          puVar25 = (uint *)(param_1 + 0x230 + iVar32);
        }
        uVar40 = puVar25[1];
        uVar39 = puVar25[2];
        uVar20 = puVar25[3];
        puVar35 = (uint *)(iVar32 + 0xdc00 + param_1);
        *puVar35 = *puVar25;
        puVar35[1] = uVar40;
        puVar35[2] = uVar39;
        puVar35[3] = uVar20;
        uVar40 = puVar25[5];
        uVar39 = puVar25[6];
        uVar20 = puVar25[7];
        puVar35[4] = puVar25[4];
        puVar35[5] = uVar40;
        puVar35[6] = uVar39;
        puVar35[7] = uVar20;
        uVar40 = puVar25[9];
        uVar39 = puVar25[10];
        uVar20 = puVar25[0xb];
        puVar35[8] = puVar25[8];
        puVar35[9] = uVar40;
        puVar35[10] = uVar39;
        puVar35[0xb] = uVar20;
        puVar35[0xc] = puVar25[0xc];
        local_94 = p_Stack_b4;
        local_8c = piVar17;
        local_80 = (int *)FUN_10094b8c((void *)(*(int *)(param_1 + 0xd9b4) + 0x39c),puVar35);
        piVar36 = *(int **)(param_1 + 0xdb58 + (int)piVar17 * 4);
        local_78 = CONCAT44(local_78._4_4_,piVar36);
        if (local_80 != piVar36) {
          p_Var16 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd9b4);
          p_Stack_a8 = p_Var16;
          if (piVar36 != (int *)0x0) {
            (**(code **)(*piVar36 + 0x1c))();
            p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)p_Var16[0x1d].CriticalSection;
            local_94 = (PRTL_CRITICAL_SECTION_DEBUG)
                       ((((((iStack_38 + -1) * 0x10 | iStack_3c - 1U) << 3 | uStack_44) << 3 |
                         uStack_48) << 3 | uStack_4c) << 8 | uStack_50);
            local_9c = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
            if (p_Stack_b4 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
              p_Stack_ac = *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Var16[0x1c].CreatorBackTraceIndexHigh;
              p_Var33 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
              p_Var27 = p_Stack_b4;
              do {
                p_Var42 = (PRTL_CRITICAL_SECTION_DEBUG)
                          ((uint)((int)&p_Var27->Type + (int)&p_Var33->Type) >> 1);
                local_9c = p_Var42;
                p_Stack_b4 = *(PRTL_CRITICAL_SECTION_DEBUG *)(p_Stack_ac + (int)p_Var42 * 2);
                p_Stack_7c = (PRTL_CRITICAL_SECTION_DEBUG)
                             p_Stack_ac[(int)p_Var42 * 2].CriticalSection;
                p_Var16 = p_Stack_a8;
                if (((PRTL_CRITICAL_SECTION_DEBUG)p_Stack_ac[(int)p_Var42 * 2].CriticalSection ==
                     (PRTL_CRITICAL_SECTION_DEBUG)0x0) && (p_Stack_b4 <= local_94)) {
                  if (local_94 <= p_Stack_b4) break;
                  p_Var33 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var42->Type + 1);
                  local_9c = p_Var33;
                  p_Var42 = p_Var27;
                }
                p_Var27 = p_Var42;
              } while (p_Var42 != p_Var33);
            }
            p_Var33 = local_9c;
            p_Stack_a0 = (PRTL_CRITICAL_SECTION_DEBUG)((int)local_9c * 0x40);
            if (((local_9c == (PRTL_CRITICAL_SECTION_DEBUG)p_Var16[0x1d].CriticalSection) ||
                (*(PRTL_CRITICAL_SECTION_DEBUG *)
                  ((int)&p_Stack_a0->Type + *(int *)&p_Var16[0x1c].CreatorBackTraceIndexHigh) !=
                 local_94)) ||
               (param_1 = local_84,
               *(int *)(*(int *)&p_Var16[0x1c].CreatorBackTraceIndexHigh +
                       (int)&p_Stack_a0->CriticalSection) != 0)) {
              if (p_Var16[0x1d].CriticalSection == *(_RTL_CRITICAL_SECTION **)(p_Var16 + 0x1d)) {
                lVar6 = (ulonglong)(uint)((int)*(_RTL_CRITICAL_SECTION **)(p_Var16 + 0x1d) * 2) *
                        0x40;
                SVar24 = (SIZE_T)lVar6;
                if ((int)((ulonglong)lVar6 >> 0x20) != 0) {
                  SVar24 = 0xffffffff;
                }
                p_Stack_b4 = (PRTL_CRITICAL_SECTION_DEBUG)FUN_100ae389(SVar24);
                p_Var16 = p_Stack_a8;
                if (p_Stack_b4 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
                  uVar40._0_2_ = p_Stack_a8[0x1d].Type;
                  uVar40._2_2_ = p_Stack_a8[0x1d].CreatorBackTraceIndex;
                  if (uVar40 != 0) {
                    uVar40 = 0;
                    do {
                      uVar18 = uVar40 + 1;
                      puVar25 = (uint *)(*(int *)&p_Stack_a8[0x1c].CreatorBackTraceIndexHigh +
                                        uVar40 * 0x40);
                      uVar39 = *puVar25;
                      p_Var4 = (_RTL_CRITICAL_SECTION *)puVar25[1];
                      p_Var8 = (_LIST_ENTRY *)puVar25[2];
                      p_Var9 = (_LIST_ENTRY *)puVar25[3];
                      p_Var16 = p_Stack_b4 + uVar40 * 2;
                      p_Var16->Type = (short)uVar39;
                      p_Var16->CreatorBackTraceIndex = (short)(uVar39 >> 0x10);
                      p_Var16->CriticalSection = p_Var4;
                      (p_Var16->ProcessLocksList).Flink = p_Var8;
                      (p_Var16->ProcessLocksList).Blink = p_Var9;
                      uVar39 = puVar25[5];
                      uVar20 = puVar25[6];
                      uVar26 = puVar25[7];
                      pDVar3 = &p_Stack_b4[uVar40 * 2].EntryCount;
                      *pDVar3 = puVar25[4];
                      pDVar3[1] = uVar39;
                      pDVar3[2] = uVar20;
                      pDVar3[3] = uVar26;
                      uVar39 = puVar25[8];
                      p_Var4 = (_RTL_CRITICAL_SECTION *)puVar25[9];
                      p_Var8 = (_LIST_ENTRY *)puVar25[10];
                      p_Var9 = (_LIST_ENTRY *)puVar25[0xb];
                      p_Var16 = p_Stack_b4 + uVar40 * 2 + 1;
                      p_Var16->Type = (short)uVar39;
                      p_Var16->CreatorBackTraceIndex = (short)(uVar39 >> 0x10);
                      p_Var16->CriticalSection = p_Var4;
                      (p_Var16->ProcessLocksList).Flink = p_Var8;
                      (p_Var16->ProcessLocksList).Blink = p_Var9;
                      uVar39 = puVar25[0xd];
                      uVar20 = puVar25[0xe];
                      uVar26 = puVar25[0xf];
                      pDVar3 = &p_Stack_b4[uVar40 * 2 + 1].EntryCount;
                      *pDVar3 = puVar25[0xc];
                      pDVar3[1] = uVar39;
                      pDVar3[2] = uVar20;
                      pDVar3[3] = uVar26;
                      uVar39._0_2_ = p_Stack_a8[0x1d].Type;
                      uVar39._2_2_ = p_Stack_a8[0x1d].CreatorBackTraceIndex;
                      p_Var33 = local_9c;
                      uVar40 = uVar18;
                    } while (uVar18 < uVar39);
                  }
                  thunk_FUN_100ae36c(*(LPVOID *)&p_Stack_a8[0x1c].CreatorBackTraceIndexHigh);
                  p_Var16 = p_Stack_a8 + 0x1d;
                  uVar20._0_2_ = p_Var16->Type;
                  uVar20._2_2_ = p_Var16->CreatorBackTraceIndex;
                  p_Var16->Type = (short)(uVar20 << 1);
                  p_Var16->CreatorBackTraceIndex = (short)((uVar20 << 1) >> 0x10);
                  *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Stack_a8[0x1c].CreatorBackTraceIndexHigh =
                       p_Stack_b4;
                  p_Var16 = p_Stack_a8;
                }
              }
              p_Stack_7c = (PRTL_CRITICAL_SECTION_DEBUG)p_Var16[0x1d].CriticalSection;
              p_Var16 = p_Stack_7c;
              if (p_Var33 < p_Stack_7c) {
                do {
                  iVar32 = *(int *)&p_Stack_a8[0x1c].CreatorBackTraceIndexHigh;
                  iVar19 = (int)p_Var16 * 0x40;
                  p_Var16 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var16[-1].SpareWORD + 1);
                  puVar44 = (undefined4 *)(iVar19 + -0x40 + iVar32);
                  uVar29 = puVar44[1];
                  uVar10 = puVar44[2];
                  uVar11 = puVar44[3];
                  puVar34 = (undefined4 *)(iVar19 + iVar32);
                  *puVar34 = *puVar44;
                  puVar34[1] = uVar29;
                  puVar34[2] = uVar10;
                  puVar34[3] = uVar11;
                  puVar34 = (undefined4 *)(iVar19 + -0x30 + iVar32);
                  uVar29 = puVar34[1];
                  uVar10 = puVar34[2];
                  uVar11 = puVar34[3];
                  puVar44 = (undefined4 *)(iVar19 + 0x10 + iVar32);
                  *puVar44 = *puVar34;
                  puVar44[1] = uVar29;
                  puVar44[2] = uVar10;
                  puVar44[3] = uVar11;
                  puVar34 = (undefined4 *)(iVar19 + -0x20 + iVar32);
                  uVar29 = puVar34[1];
                  uVar10 = puVar34[2];
                  uVar11 = puVar34[3];
                  puVar44 = (undefined4 *)(iVar19 + 0x20 + iVar32);
                  *puVar44 = *puVar34;
                  puVar44[1] = uVar29;
                  puVar44[2] = uVar10;
                  puVar44[3] = uVar11;
                  puVar34 = (undefined4 *)(iVar19 + -0x10 + iVar32);
                  uVar29 = puVar34[1];
                  uVar10 = puVar34[2];
                  uVar11 = puVar34[3];
                  puVar44 = (undefined4 *)(iVar19 + 0x30 + iVar32);
                  *puVar44 = *puVar34;
                  puVar44[1] = uVar29;
                  puVar44[2] = uVar10;
                  puVar44[3] = uVar11;
                } while (p_Var33 < p_Var16);
                p_Stack_a0 = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Var33 << 6);
              }
              iVar32 = *(int *)&p_Stack_a8[0x1c].CreatorBackTraceIndexHigh;
              *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_a0->Type + iVar32) = local_94;
              *(undefined4 *)(iVar32 + (int)&p_Stack_a0->CriticalSection) = 0;
              iVar32 = *(int *)&p_Stack_a8[0x1c].CreatorBackTraceIndexHigh;
              puVar25 = (uint *)((int)&(p_Stack_a0->ProcessLocksList).Flink + iVar32);
              *puVar25 = uStack_50;
              puVar25[1] = uStack_4c;
              puVar25[2] = uStack_48;
              puVar25[3] = uStack_44;
              puVar34 = (undefined4 *)((int)&p_Stack_a0->Flags + iVar32);
              *puVar34 = uStack_40;
              puVar34[1] = iStack_3c;
              puVar34[2] = iStack_38;
              puVar34[3] = uStack_34;
              puVar34 = (undefined4 *)((int)&p_Stack_a0[1].ProcessLocksList.Flink + iVar32);
              *puVar34 = uStack_30;
              puVar34[1] = uStack_2c;
              puVar34[2] = uStack_28;
              puVar34[3] = uStack_24;
              *(undefined4 *)((int)&p_Stack_a0[1].Flags + iVar32) = uStack_20;
              piVar17 = (int *)FUN_100ae355(0x2d0);
              param_1 = local_84;
              if (piVar17 != (int *)0x0) {
                FUN_100aedcc(piVar17,0,0x2d0);
              }
              *(int **)((int)&p_Stack_a0[1].CreatorBackTraceIndexHigh +
                       *(int *)&p_Stack_a8[0x1c].CreatorBackTraceIndexHigh) = piVar17;
              p_Stack_a8[0x1d].CriticalSection =
                   (_RTL_CRITICAL_SECTION *)
                   ((int)&(p_Stack_a8[0x1d].CriticalSection)->DebugInfo + 1);
              p_Var16 = p_Stack_a8;
            }
            iVar32 = *(int *)((int)&p_Stack_a0[1].CreatorBackTraceIndexHigh +
                             *(int *)&p_Var16[0x1c].CreatorBackTraceIndexHigh);
            if (iVar32 != 0) {
              uVar40 = 0;
              do {
                if (*(int *)(iVar32 + 0x1c + uVar40 * 0x24) == (uint)local_78) {
                  *(undefined1 *)(iVar32 + 0x20 + uVar40 * 0x24) = 0;
                  break;
                }
                uVar40 = uVar40 + 1;
              } while (uVar40 < 0x14);
            }
          }
          *(int **)(param_1 + 0xdb58 + (int)local_8c * 4) = local_80;
          piVar17 = local_8c;
        }
        pbVar7 = (byte *)(param_1 + 0xd974 + ((int)piVar17 >> 3));
        *pbVar7 = *pbVar7 & ~('\x01' << ((uint)piVar17 & 7));
        uVar40 = 0;
        bVar45 = local_a4 == (PRTL_CRITICAL_SECTION_DEBUG)0x0;
        if (!bVar45) {
          for (; ((uint)local_a4 >> uVar40 & 1) == 0; uVar40 = uVar40 + 1) {
          }
        }
      }
      FUN_10093a1b(*(void **)(param_1 + 0xd9b0),*(int *)(param_1 + 0x10),0,8,param_1 + 0xdb58);
      uVar29 = extraout_ECX_18;
    }
    else if (*(int *)(param_1 + 0xdac8) != 0) {
      FUN_10093a1b(*(void **)(param_1 + 0xd9b0),*(int *)(param_1 + 0x10),0,1,param_1 + 0xd9d8);
      *(uint *)(param_1 + 0xd974) = *(uint *)(param_1 + 0xd974) & 0xfffffffe;
      uVar29 = extraout_ECX_19;
    }
  }
  if ((*(char *)(param_1 + 0xd97f) != '\0') || (cStack_ae != '\0')) {
    FUN_10093b07(*(void **)(param_1 + 0xd9b0),*(int *)(param_1 + 0x10),uVar29,0x10,param_1 + 0xdb8c,
                 param_1 + 0x6a8,param_1 + 0x6ec);
    *(undefined1 *)(param_1 + 0xd97f) = 0;
  }
  if ((*(char *)(param_1 + 0xd980) != '\0') || (cStack_ae != '\0')) {
    iVar32 = *(int *)(param_1 + 0xdbcc);
    if (iVar32 == *(int *)(param_1 + 0xd9d0)) {
      iVar19 = 0x2a;
    }
    else {
      iVar19 = *(int *)(param_1 + 0xdbd8);
    }
    iVar30 = *(int *)(param_1 + 0x10) * 0x1510;
    iVar23 = *(int *)(param_1 + 0xd9b0);
    if (((iVar32 != *(int *)(iVar30 + 0x7c4 + iVar23)) ||
        (iVar19 != *(int *)(iVar30 + 0x7c8 + iVar23))) || (*(int *)(iVar30 + 0x7cc + iVar23) != 0))
    {
      *(int *)(iVar30 + 0x7c4 + iVar23) = iVar32;
      *(int *)(iVar30 + 0x7c8 + iVar23) = iVar19;
      *(undefined4 *)(iVar30 + 0x7cc + iVar23) = 0;
      piVar17 = *(int **)(iVar30 + 0x514 + iVar23);
      (**(code **)(*piVar17 + 0x4c))(piVar17,iVar32);
    }
    *(undefined1 *)(param_1 + 0xd980) = 0;
  }
  piVar17 = *(int **)(param_1 + 0xdacc);
  if (piVar17 != (int *)0x0) {
    p_Stack_64 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    iStack_60 = 0;
    bVar31 = (byte)*(undefined4 *)(param_1 + 0xdae0);
    uStack_5c = (uint)piVar17[5] >> (bVar31 & 0x1f);
    if (uStack_5c == 0) {
      uStack_5c = uStack_54;
    }
    uStack_58 = (uint)piVar17[6] >> (bVar31 & 0x1f);
    if (uStack_58 == 0) {
      uStack_58 = 1;
    }
    (**(code **)(*piVar17 + 0xc))();
  }
  iVar19 = 0x478;
  iVar32 = *(int *)(param_1 + 0xdadc);
  if (*(char *)(param_1 + 0x5955) == '\0') {
    iVar19 = 0x410;
  }
  if (((iVar32 != 0) && (*(int *)(iVar19 + param_1) != 0)) && (*(int *)(iVar19 + 4 + param_1) != 0))
  {
    p_Stack_64 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    iStack_60 = 0;
    bVar31 = (byte)*(undefined4 *)(param_1 + 0xdb00);
    uStack_5c = *(uint *)(iVar32 + 0x14) >> (bVar31 & 0x1f);
    if (uStack_5c == 0) {
      uStack_5c = uStack_54;
    }
    uStack_58 = *(uint *)(iVar32 + 0x18) >> (bVar31 & 0x1f);
    if (uStack_58 == 0) {
      uStack_58 = 1;
    }
    (**(code **)(**(int **)(param_1 + 0xdadc) + 0xc))();
  }
  return cStack_ad;
}

