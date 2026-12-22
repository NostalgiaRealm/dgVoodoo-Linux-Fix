/*
 * FUN_1002fad0 at 1002fad0
 * undefined1 __fastcall FUN_1002fad0(void * param_1)
 * Address ranges: 1002fad0-100326c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10031dab) */
/* WARNING: Removing unreachable block (ram,0x10032210) */

undefined1 __fastcall FUN_1002fad0(void *param_1)

{
  float *pfVar1;
  float *pfVar2;
  byte bVar3;
  int *piVar4;
  longlong lVar5;
  byte *pbVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  char cVar10;
  char cVar11;
  LPCRITICAL_SECTION p_Var12;
  LPCRITICAL_SECTION p_Var13;
  LPCRITICAL_SECTION p_Var14;
  uint uVar15;
  uint uVar16;
  ULONG_PTR UVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  SIZE_T SVar22;
  undefined4 *puVar23;
  int iVar24;
  undefined1 *puVar25;
  undefined4 uVar26;
  int iVar27;
  byte bVar28;
  undefined4 extraout_ECX;
  LPCRITICAL_SECTION extraout_ECX_00;
  int iVar29;
  LPCRITICAL_SECTION extraout_ECX_01;
  LPCRITICAL_SECTION extraout_ECX_02;
  LPCRITICAL_SECTION extraout_ECX_03;
  LPCRITICAL_SECTION extraout_ECX_04;
  LPCRITICAL_SECTION extraout_ECX_05;
  LPCRITICAL_SECTION extraout_ECX_06;
  LPCRITICAL_SECTION extraout_ECX_07;
  LPCRITICAL_SECTION extraout_ECX_08;
  LPCRITICAL_SECTION extraout_ECX_09;
  LPCRITICAL_SECTION extraout_ECX_10;
  LPCRITICAL_SECTION extraout_ECX_11;
  LPCRITICAL_SECTION extraout_ECX_12;
  LPCRITICAL_SECTION extraout_ECX_13;
  LPCRITICAL_SECTION extraout_ECX_14;
  LPCRITICAL_SECTION extraout_ECX_15;
  LPCRITICAL_SECTION extraout_ECX_16;
  LPCRITICAL_SECTION extraout_ECX_17;
  LPCRITICAL_SECTION extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  LPCRITICAL_SECTION extraout_ECX_21;
  int extraout_ECX_22;
  LPCRITICAL_SECTION extraout_ECX_23;
  LPCRITICAL_SECTION extraout_ECX_24;
  undefined4 extraout_ECX_25;
  undefined4 *puVar30;
  undefined4 extraout_ECX_26;
  uint *puVar31;
  undefined4 extraout_ECX_27;
  undefined4 extraout_ECX_28;
  int extraout_ECX_29;
  undefined1 *puVar32;
  undefined1 *puVar33;
  uint *puVar34;
  uint uVar35;
  uint uVar36;
  LPCRITICAL_SECTION p_Var37;
  int *piVar38;
  HANDLE pvVar39;
  LPCRITICAL_SECTION p_Var40;
  void *pvVar41;
  bool bVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  float fVar47;
  undefined8 uVar48;
  LPCRITICAL_SECTION p_Stack_b4;
  undefined4 uStack_b0;
  LPCRITICAL_SECTION local_ac;
  char cStack_a5;
  LPCRITICAL_SECTION local_a4;
  byte bStack_9d;
  LPCRITICAL_SECTION local_9c;
  LPCRITICAL_SECTION p_Stack_98;
  byte local_92;
  byte bStack_91;
  LPCRITICAL_SECTION local_90;
  LPCRITICAL_SECTION p_Stack_8c;
  LPCRITICAL_SECTION local_88;
  int *local_84;
  void *local_80;
  LPCRITICAL_SECTION p_Stack_7c;
  undefined8 local_78;
  undefined4 uStack_70;
  LPCRITICAL_SECTION p_Stack_64;
  int iStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint local_54;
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
  
  local_92 = 1;
  local_80 = param_1;
  local_78 = local_78 & 0xffffffff00000000;
  local_9c = (LPCRITICAL_SECTION)0x0;
  if (*(uint *)((int)param_1 + 0xf50) != 0) {
    for (; (*(uint *)((int)param_1 + 0xf50) >> (int)local_9c & 1) == 0;
        local_9c = (LPCRITICAL_SECTION)((int)&local_9c->DebugInfo + 1)) {
    }
  }
  if (*(char *)((int)param_1 + 0x7642) == '\0') {
    if (*(char *)((int)param_1 + 0xf6a2) != '\0') {
      iVar29 = *(int *)((int)param_1 + 0xf72c);
      if (iVar29 == 0) {
        iVar21 = 0;
        uVar36 = 0;
      }
      else {
        iVar21 = *(int *)(iVar29 + 4);
        uVar36 = *(uint *)(iVar29 + 0x40);
      }
      FUN_10058682(param_1,-(uint)(*(int *)((int)param_1 + 0xf740) != 0) &
                           *(int *)((int)param_1 + 0xf740) + 0x18U,iVar21,uVar36);
      *(undefined1 *)((int)param_1 + 0xf6a2) = 0;
    }
    local_90 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf698);
    uVar36 = 0;
    bVar42 = local_90 == (LPCRITICAL_SECTION)0x0;
    if (!bVar42) {
      for (; ((uint)local_90 >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
      }
    }
    while (!bVar42) {
      uVar35 = uVar36 & 0xff;
      pbVar6 = (byte *)((int)&local_90 + ((int)uVar36 >> 3));
      *pbVar6 = *pbVar6 & ~('\x01' << (uVar36 & 7));
      iVar29 = *(int *)((int)param_1 + 0xf6b8);
      local_ac = *(LPCRITICAL_SECTION *)(iVar29 + 0x13c);
      p_Var12 = *(LPCRITICAL_SECTION *)(iVar29 + 0x144);
      local_54 = *(uint *)((int)param_1 + 0xe78);
      bVar42 = (*(byte *)((int)&local_54 + ((int)uVar35 >> 3)) >> (uVar36 & 7) & 1) != 0;
      local_88 = *(LPCRITICAL_SECTION *)(iVar29 + 0x140);
      piVar38 = *(int **)((int)param_1 + uVar35 * 4 + 0xf978);
      local_84 = (int *)CONCAT31(local_84._1_3_,bVar42);
      local_a4 = p_Var12;
      if (piVar38 == (int *)0x0) {
        pvVar41 = *(void **)((int)param_1 + uVar35 * 4 + 0xf98c);
        if (pvVar41 != (void *)0x0) {
          p_Var12 = (LPCRITICAL_SECTION)FUN_1007c666(pvVar41,bVar42);
        }
      }
      else if (((((piVar38 != *(int **)((int)param_1 + 0xf830)) &&
                 (piVar38 != *(int **)((int)param_1 + 0xf834))) &&
                (piVar38 != *(int **)((int)param_1 + 0xf838))) &&
               ((piVar38 != *(int **)((int)param_1 + 0xf83c) &&
                (piVar38 != *(int **)((int)param_1 + 0xf840))))) ||
              (cVar10 = (**(code **)(*piVar38 + 0x80))(), p_Var12 = local_a4, cVar10 != '\0')) {
        piVar38 = *(int **)((int)param_1 + uVar35 * 4 + 0xf978);
        if ((piVar38[0xd] == 2) || (piVar38[0xd] == 5)) {
          local_88 = (LPCRITICAL_SECTION)(**(code **)(*piVar38 + 0x60))(local_84);
          p_Var12 = local_a4;
        }
        else {
          local_ac = (LPCRITICAL_SECTION)(**(code **)(*piVar38 + 0x60))(local_84);
          p_Var12 = local_a4;
        }
      }
      *(LPCRITICAL_SECTION *)((int)param_1 + uVar35 * 4 + 0xf93c) = local_ac;
      *(LPCRITICAL_SECTION *)((int)param_1 + uVar35 * 4 + 0xf964) = p_Var12;
      uVar36 = 0;
      bVar42 = local_90 == (LPCRITICAL_SECTION)0x0;
      if (!bVar42) {
        for (; ((uint)local_90 >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
        }
      }
      *(LPCRITICAL_SECTION *)((int)param_1 + uVar35 * 4 + 0xf950) = local_88;
    }
    p_Stack_7c = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf660);
    *(undefined4 *)((int)param_1 + 0xf698) = 0;
    uVar36 = 0;
    bVar42 = p_Stack_7c == (LPCRITICAL_SECTION)0x0;
    if (!bVar42) {
      for (; ((uint)p_Stack_7c >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
      }
    }
    while (!bVar42) {
      uVar35 = uVar36 & 0xff;
      pbVar6 = (byte *)((int)&p_Stack_7c + ((int)uVar36 >> 3));
      *pbVar6 = *pbVar6 & ~('\x01' << (uVar36 & 7));
      iVar29 = *(int *)((int)param_1 + 0xf6b8);
      local_a4 = *(LPCRITICAL_SECTION *)(iVar29 + 0x13c);
      p_Stack_98 = *(LPCRITICAL_SECTION *)(iVar29 + 0x140);
      local_54 = *(uint *)((int)param_1 + 0xe74);
      bVar42 = (*(byte *)((int)&local_54 + ((int)uVar35 >> 3)) >> (uVar36 & 7) & 1) != 0;
      piVar38 = *(int **)((int)param_1 + uVar35 * 4 + 0xf86c);
      local_84 = (int *)CONCAT31(local_84._1_3_,bVar42);
      local_90 = *(LPCRITICAL_SECTION *)(iVar29 + 0x144);
      if (piVar38 == (int *)0x0) {
        pvVar41 = *(void **)((int)param_1 + uVar35 * 4 + 0xf8ac);
        p_Var12 = local_a4;
        p_Var13 = p_Stack_98;
        p_Var14 = *(LPCRITICAL_SECTION *)(iVar29 + 0x144);
        if (pvVar41 != (void *)0x0) {
          p_Var14 = (LPCRITICAL_SECTION)FUN_1007c666(pvVar41,bVar42);
          p_Var12 = local_a4;
          p_Var13 = p_Stack_98;
        }
      }
      else if (((((piVar38 != *(int **)((int)param_1 + 0xf830)) &&
                 (piVar38 != *(int **)((int)param_1 + 0xf834))) &&
                (piVar38 != *(int **)((int)param_1 + 0xf838))) &&
               ((piVar38 != *(int **)((int)param_1 + 0xf83c) &&
                (piVar38 != *(int **)((int)param_1 + 0xf840))))) ||
              (cVar10 = (**(code **)(*piVar38 + 0x80))(), p_Var12 = local_a4, p_Var13 = p_Stack_98,
              p_Var14 = local_90, cVar10 != '\0')) {
        piVar38 = *(int **)((int)param_1 + uVar35 * 4 + 0xf86c);
        if ((piVar38[0xd] == 2) || (piVar38[0xd] == 5)) {
          p_Var13 = (LPCRITICAL_SECTION)(**(code **)(*piVar38 + 0x60))(local_84);
          p_Var12 = local_a4;
          p_Var14 = local_90;
        }
        else {
          p_Var12 = (LPCRITICAL_SECTION)(**(code **)(*piVar38 + 0x60))(local_84);
          p_Var13 = p_Stack_98;
          p_Var14 = local_90;
        }
      }
      if (uVar35 < 8) {
        *(undefined4 *)((int)param_1 + uVar35 * 4 + 0xf74c) = 0;
      }
      *(LPCRITICAL_SECTION *)((int)param_1 + uVar35 * 4 + 0xf76c) = p_Var12;
      uVar36 = 0;
      bVar42 = p_Stack_7c == (LPCRITICAL_SECTION)0x0;
      if (!bVar42) {
        for (; ((uint)p_Stack_7c >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
        }
      }
      *(LPCRITICAL_SECTION *)((int)param_1 + uVar35 * 4 + 0xf7ac) = p_Var13;
      *(LPCRITICAL_SECTION *)((int)param_1 + uVar35 * 4 + 0xf7ec) = p_Var14;
    }
    *(undefined4 *)((int)param_1 + 0xf660) = 0;
  }
  iVar29 = *(int *)((int)param_1 + 0xf6b0);
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar29 + 0x4a0));
  p_Var12 = local_9c;
  if (param_1 == (void *)0x0) {
    bVar42 = false;
  }
  else {
    bVar42 = *(void **)(iVar29 + 0x49c) != param_1;
    *(void **)(iVar29 + 0x49c) = param_1;
  }
  p_Var13 = (LPCRITICAL_SECTION)0x1;
  uStack_b0 = (int *)CONCAT13(bVar42,(undefined3)uStack_b0);
  local_54 = 1;
  if ((*(char *)((int)param_1 + 0xf668) != '\0') || (cStack_a5 = 1, bVar42 != false)) {
    if (*(char *)((int)param_1 + 0x7642) == '\0') {
      if (*(int *)((int)param_1 + 0xf72c) == 0) {
        if ((*(int *)((int)param_1 + 0x7630) == 0) ||
           (cStack_a5 = '\x01', *(int *)((int)param_1 + 0xfa30) != 0)) {
          cStack_a5 = '\0';
        }
        puVar34 = (uint *)((int)param_1 + 0x7574);
        puVar31 = (uint *)((int)param_1 + 0xfc0);
        bStack_9d = *(byte *)((int)param_1 + 0x764f);
        uVar35 = (1 << ((byte)local_9c & 0x1f)) - 1;
        bStack_91 = *(byte *)((int)param_1 + 0x763e);
        uVar36 = *(uint *)((int)param_1 + 0xfc4);
        if ((*(uint *)((int)param_1 + 0x7570) & uVar35) == 0) {
          local_78 = 0;
          local_78._4_4_ = 0;
          uVar18 = local_78._4_4_;
          param_1 = local_80;
        }
        else {
          uVar18 = uVar36 & 0x20000000;
        }
        if ((*puVar34 & uVar35) == 0) {
          local_78 = 0;
          local_78._4_4_ = 0;
          uVar35 = local_78._4_4_;
        }
        else {
          uVar35 = uVar36 & 0x40000000;
        }
        if (bStack_91 == 0) {
          uVar15 = 0x700000;
        }
        else {
          uVar15 = uVar36 & 0x700000;
        }
        if (cStack_a5 == '\0') {
          local_78 = 0;
          local_78._4_4_ = 0;
          uVar19 = local_78._4_4_;
        }
        else {
          uVar19 = uVar36 & 0x1000000;
        }
        if (bStack_9d == 0) {
          local_78 = 0;
          local_78._4_4_ = 0;
          uVar20 = local_78._4_4_;
        }
        else {
          uVar20 = uVar36 & 0x10000000;
        }
        uVar16 = uVar36 & 0x8e8fffff;
        if ((uVar36 & 0x2000000) == 0) {
          uVar16 = uVar36 & 0x828fffff;
        }
        if ((*(int *)((int)param_1 + 0xf9cc) == *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0xe8)) ||
           (local_ac = (LPCRITICAL_SECTION)0x0,
           *(int *)((int)param_1 + 0xf9cc) == *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x108))) {
          local_ac = (LPCRITICAL_SECTION)0x1;
        }
        UVar17 = FUN_10037292((void *)((int)param_1 + 0xf6dc),(undefined4 *)((int)param_1 + 0xef8),
                              *puVar31,uVar16 | uVar18 | uVar35 | uVar15 | uVar19 | uVar20,
                              (int)local_9c,(uint)local_ac,
                              (undefined4 *)(uint)*(byte *)((int)param_1 + 0x83));
        p_Var13 = extraout_ECX_00;
        if (UVar17 == 0) goto LAB_10030131;
        goto LAB_100301bd;
      }
      iVar29 = *(int *)(*(int *)((int)param_1 + 0xf72c) + 4);
      local_92 = *(byte *)(iVar29 + 0x126d);
      if ((*(int *)((int)param_1 + 0x7630) == 0) ||
         (cStack_a5 = '\x01', *(int *)((int)param_1 + 0xfa30) != 0)) {
        cStack_a5 = '\0';
      }
      bStack_91 = *(byte *)((int)param_1 + 0x764f);
      uVar36 = *(uint *)(iVar29 + 0x1214);
      puVar34 = (uint *)((int)param_1 + 0x7574);
      puVar31 = (uint *)((int)param_1 + 0xfc0);
      bStack_9d = *(byte *)((int)param_1 + 0x763e);
      uVar35 = *(uint *)((int)param_1 + 0xfc4);
      if ((*(uint *)((int)param_1 + 0x7570) & uVar36) == 0) {
        local_78 = 0;
        local_78._4_4_ = 0;
        uVar18 = local_78._4_4_;
        param_1 = local_80;
      }
      else {
        uVar18 = uVar35 & 0x20000000;
      }
      local_ac = (LPCRITICAL_SECTION)0x0;
      if ((*puVar34 & uVar36) == 0) {
        local_78 = 0;
        local_78._4_4_ = 0;
        uVar36 = local_78._4_4_;
      }
      else {
        uVar36 = uVar35 & 0x40000000;
      }
      if (bStack_9d == 0) {
        uVar15 = 0x700000;
      }
      else {
        uVar15 = uVar35 & 0x700000;
      }
      if (cStack_a5 == '\0') {
        local_78 = 0;
        local_78._4_4_ = 0;
        uVar19 = local_78._4_4_;
      }
      else {
        uVar19 = uVar35 & 0x1000000;
      }
      if (local_92 == 3) {
        local_78 = 0;
        local_78._4_4_ = 0;
        uVar20 = local_78._4_4_;
      }
      else {
        uVar20 = uVar35 & 0x2000000;
      }
      if (bStack_91 == 0) {
        local_78 = 0;
        local_78._4_4_ = 0;
        uVar16 = local_78._4_4_;
      }
      else {
        uVar16 = uVar35 & 0x10000000;
      }
      uVar9 = uVar35 & 0x8c8fffff;
      if (uVar20 == 0) {
        uVar9 = uVar35 & 0x808fffff;
      }
      UVar17 = FUN_10036ea9((void *)(*(int *)((int)param_1 + 0xf72c) + 8),*puVar31,
                            uVar9 | uVar18 | uVar36 | uVar15 | uVar19 | uVar20 | uVar16,
                            *(uint *)((int)param_1 + 0xe80),*(uint *)((int)param_1 + 0xe84));
      p_Var13 = (LPCRITICAL_SECTION)CONCAT31((int3)((uint)extraout_ECX >> 8),UVar17 != 0);
    }
    else {
LAB_10030131:
      if (*(char *)((int)param_1 + 0x7642) == '\0') {
        p_Var13 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf6b8);
        p_Var14 = (LPCRITICAL_SECTION)&DAT_00000004;
        if (p_Var12 < (LPCRITICAL_SECTION)0x5) {
          p_Var14 = p_Var12;
        }
        if ((*(PRTL_CRITICAL_SECTION_DEBUG *)((int)param_1 + 0xf9cc) == p_Var13[9].LockSemaphore) ||
           (*(PRTL_CRITICAL_SECTION_DEBUG *)((int)param_1 + 0xf9cc) == p_Var13[0xb].DebugInfo)) {
          iVar29 = 10;
        }
        else {
          iVar29 = 0;
        }
        iVar21 = 5;
        if (*(char *)((int)param_1 + 0x7640) == '\0') {
          iVar21 = iVar29;
        }
        UVar17 = (&p_Var13[5].SpinCount)[iVar21 + *(int *)(&DAT_100d6750 + (int)p_Var14 * 4)];
      }
      else if (((*(int *)((int)param_1 + 0xf834) == 0) && (*(int *)((int)param_1 + 0xf838) == 0)) &&
              (*(int *)((int)param_1 + 0xf83c) == 0)) {
        UVar17 = *(ULONG_PTR *)(*(int *)((int)param_1 + 0xf6b8) + 200);
      }
      else {
        UVar17 = *(ULONG_PTR *)(*(int *)((int)param_1 + 0xf6b8) + 0xd0);
      }
LAB_100301bd:
      p_Var13 = (LPCRITICAL_SECTION)CONCAT31((int3)((uint)p_Var13 >> 8),local_92);
    }
    *(undefined1 *)((int)param_1 + 0xf668) = 0;
    cStack_a5 = (char)p_Var13;
    if (*(ULONG_PTR *)((int)param_1 + 0xf9d0) != UVar17) {
      *(ULONG_PTR *)((int)param_1 + 0xf9d0) = UVar17;
      *(undefined1 *)((int)param_1 + 0x10230) = 1;
    }
  }
  if ((*(byte *)((int)param_1 + 0xf674) & 1) != 0) {
    FUN_10028c4c((float *)((int)param_1 + 0x7650),(undefined4 *)((int)param_1 + 0xb650),'\x01');
    puVar30 = (undefined4 *)((int)param_1 + 0xb650);
    puVar23 = (undefined4 *)((int)param_1 + 0x6a40);
    for (iVar29 = 0x10; iVar29 != 0; iVar29 = iVar29 + -1) {
      *puVar23 = *puVar30;
      puVar30 = puVar30 + 1;
      puVar23 = puVar23 + 1;
    }
    *(uint *)((int)local_80 + 0xf674) = *(uint *)((int)local_80 + 0xf674) & 0xfffffffe;
    p_Var13 = (LPCRITICAL_SECTION)0x0;
    param_1 = local_80;
  }
  if (*(char *)((int)param_1 + 0xf671) != '\0') {
    p_Stack_b4 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf6c4);
    piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
    iVar29 = (**(code **)(*piVar38 + 0x38))(piVar38,p_Stack_b4,0,4,0,&p_Stack_64);
    pvVar41 = local_80;
    p_Var13 = extraout_ECX_01;
    if (-1 < iVar29) {
      puVar34 = (uint *)((int)param_1 + 0x6910);
      p_Var12 = p_Stack_64;
      for (iVar29 = 0x308; iVar29 != 0; iVar29 = iVar29 + -1) {
        p_Var12->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)*puVar34;
        puVar34 = puVar34 + 1;
        p_Var12 = (LPCRITICAL_SECTION)&p_Var12->LockCount;
      }
      piVar38 = *(int **)(*(int *)((int)local_80 + 0xf6b4) + 4);
      (**(code **)(*piVar38 + 0x3c))(piVar38,p_Stack_b4,0);
      p_Var13 = extraout_ECX_02;
      param_1 = pvVar41;
    }
    *(undefined1 *)((int)param_1 + 0xf671) = 0;
  }
  if (((*(uint *)((int)param_1 + 0x6920) & 0xf800) != 0) &&
     (*(char *)((int)param_1 + 0xf672) != '\0')) {
    uVar36 = 0;
    do {
      puVar34 = (uint *)((int)param_1 + uVar36 * 4 + 0xf674);
      uVar35 = 0;
      bVar42 = *puVar34 != 0;
      if (bVar42) {
        for (; (*puVar34 >> uVar35 & 1) == 0; uVar35 = uVar35 + 1) {
        }
      }
      if (bVar42) {
        pbVar6 = (byte *)((int)param_1 + ((int)uVar35 >> 3) + uVar36 * 4 + 0xf674);
        *pbVar6 = *pbVar6 & ~('\x01' << (uVar35 & 7));
        p_Stack_b4 = (LPCRITICAL_SECTION)(uVar36 << 5);
        while (puVar25 = (undefined1 *)((int)&p_Stack_b4->DebugInfo + (uVar35 & 0xff)),
              (int)puVar25 < 0x100) {
          iVar29 = (int)puVar25 * 0x40;
          FUN_10028c4c((float *)(iVar29 + 0x7650 + (int)param_1),
                       (undefined4 *)(iVar29 + 0xb650 + (int)param_1),'\x01');
          puVar34 = (uint *)((int)param_1 + uVar36 * 4 + 0xf674);
          uVar35 = 0;
          bVar42 = *puVar34 == 0;
          if (!bVar42) {
            for (; (*puVar34 >> uVar35 & 1) == 0; uVar35 = uVar35 + 1) {
            }
          }
          if (bVar42) break;
          pbVar6 = (byte *)((int)param_1 + ((int)uVar35 >> 3) + uVar36 * 4 + 0xf674);
          *pbVar6 = *pbVar6 & ~('\x01' << (uVar35 & 7));
        }
      }
      uVar36 = uVar36 + 1;
    } while (uVar36 < 8);
    piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
    (**(code **)(*piVar38 + 0xc0))
              (piVar38,*(undefined4 *)((int)param_1 + 0xf6cc),0,0,(int)param_1 + 0x7650,0,0);
    *(undefined1 *)((int)param_1 + 0xf672) = 0;
    p_Var13 = extraout_ECX_03;
  }
  if (*(char *)((int)param_1 + 0xf6a3) != '\0') {
    p_Stack_b4 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf744);
    piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
    iVar29 = (**(code **)(*piVar38 + 0x38))(piVar38,p_Stack_b4,0,4,0,&p_Stack_64);
    pvVar41 = local_80;
    p_Var13 = extraout_ECX_04;
    if (-1 < iVar29) {
      puVar34 = (uint *)((int)param_1 + 0x6440);
      p_Var12 = p_Stack_64;
      for (iVar29 = 0x134; iVar29 != 0; iVar29 = iVar29 + -1) {
        p_Var12->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)*puVar34;
        puVar34 = puVar34 + 1;
        p_Var12 = (LPCRITICAL_SECTION)&p_Var12->LockCount;
      }
      piVar38 = *(int **)(*(int *)((int)local_80 + 0xf6b4) + 4);
      (**(code **)(*piVar38 + 0x3c))(piVar38,p_Stack_b4,0);
      p_Var13 = extraout_ECX_05;
      param_1 = pvVar41;
    }
    *(undefined1 *)((int)param_1 + 0xf6a3) = 0;
  }
  if (*(char *)((int)param_1 + 0xf696) != '\0') {
    p_Stack_b4 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf738);
    piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
    iVar29 = (**(code **)(*piVar38 + 0x38))(piVar38,p_Stack_b4,0,4,0,&p_Stack_64);
    pvVar41 = local_80;
    p_Var13 = extraout_ECX_06;
    if (-1 < iVar29) {
      puVar34 = (uint *)((int)param_1 + 0x5480);
      p_Var12 = p_Stack_64;
      for (iVar29 = 0x3b0; iVar29 != 0; iVar29 = iVar29 + -1) {
        p_Var12->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)*puVar34;
        puVar34 = puVar34 + 1;
        p_Var12 = (LPCRITICAL_SECTION)&p_Var12->LockCount;
      }
      piVar38 = *(int **)(*(int *)((int)local_80 + 0xf6b4) + 4);
      (**(code **)(*piVar38 + 0x3c))(piVar38,p_Stack_b4,0);
      p_Var13 = extraout_ECX_07;
      param_1 = pvVar41;
    }
    *(undefined1 *)((int)param_1 + 0xf696) = 0;
  }
  if (*(char *)((int)param_1 + 0xf694) != '\0') {
    p_Stack_b4 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf730);
    piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
    iVar29 = (**(code **)(*piVar38 + 0x38))(piVar38,p_Stack_b4,0,4,0,&p_Stack_64);
    pvVar41 = local_80;
    p_Var13 = extraout_ECX_08;
    if (-1 < iVar29) {
      puVar34 = (uint *)((int)param_1 + 0x5190);
      p_Var12 = p_Stack_64;
      for (iVar29 = 0xbc; iVar29 != 0; iVar29 = iVar29 + -1) {
        p_Var12->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)*puVar34;
        puVar34 = puVar34 + 1;
        p_Var12 = (LPCRITICAL_SECTION)&p_Var12->LockCount;
      }
      piVar38 = *(int **)(*(int *)((int)local_80 + 0xf6b4) + 4);
      (**(code **)(*piVar38 + 0x3c))(piVar38,p_Stack_b4,0);
      p_Var13 = extraout_ECX_09;
      param_1 = pvVar41;
    }
    *(undefined1 *)((int)param_1 + 0xf694) = 0;
  }
  if (*(char *)((int)param_1 + 0xf695) != '\0') {
    p_Stack_b4 = *(LPCRITICAL_SECTION *)((int)param_1 + 0x7c);
    uVar26 = *(undefined4 *)((int)param_1 + 0xf734);
    piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
    iVar29 = (**(code **)(*piVar38 + 0x38))(piVar38,uVar26,0,4,0,&p_Stack_64);
    p_Var13 = extraout_ECX_10;
    if (-1 < iVar29) {
      FUN_100d1540(&p_Stack_64->DebugInfo,(undefined4 *)((int)param_1 + 0x1050),(uint)p_Stack_b4);
      piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
      (**(code **)(*piVar38 + 0x3c))(piVar38,uVar26,0);
      p_Var13 = extraout_ECX_11;
    }
    *(undefined1 *)((int)param_1 + 0xf695) = 0;
  }
  if (uStack_b0._3_1_ != '\0') {
    local_78 = *(ulonglong *)((int)param_1 + 0xf730);
    p_Stack_64 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf744);
    iStack_60 = *(int *)((int)param_1 + 0xf738);
    uStack_5c = *(int *)((int)param_1 + 0xf73c);
    piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
    (**(code **)(*piVar38 + 0x1c))(piVar38,3,2,&local_78);
    piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
    (**(code **)(*piVar38 + 0x40))(piVar38,3,3,(int)&local_78 + 4);
    piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
    (**(code **)(*piVar38 + 0x58))(piVar38,3,2,&p_Stack_98);
    p_Var13 = extraout_ECX_12;
  }
  if (*(char *)((int)param_1 + 0xf697) != '\0') {
    p_Stack_b4 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf73c);
    piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
    iVar29 = (**(code **)(*piVar38 + 0x38))(piVar38,p_Stack_b4,0,4,0,&p_Stack_64);
    pvVar41 = local_80;
    p_Var13 = extraout_ECX_13;
    if (-1 < iVar29) {
      puVar34 = (uint *)((int)param_1 + 0x6340);
      p_Var12 = p_Stack_64;
      for (iVar29 = 0x40; iVar29 != 0; iVar29 = iVar29 + -1) {
        p_Var12->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)*puVar34;
        puVar34 = puVar34 + 1;
        p_Var12 = (LPCRITICAL_SECTION)&p_Var12->LockCount;
      }
      piVar38 = *(int **)(*(int *)((int)local_80 + 0xf6b4) + 4);
      (**(code **)(*piVar38 + 0x3c))(piVar38,p_Stack_b4,0);
      p_Var13 = extraout_ECX_14;
      param_1 = pvVar41;
    }
    *(undefined1 *)((int)param_1 + 0xf697) = 0;
  }
  if (*(char *)((int)param_1 + 0xf6a1) == '\0') {
    cVar10 = '\0';
    if (uStack_b0._3_1_ != '\0') goto LAB_100305bf;
  }
  else {
LAB_100305bf:
    local_ac = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf830);
    if (local_ac == (LPCRITICAL_SECTION)0x0) {
      local_ac = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf840);
      fVar47 = 1.0;
      p_Var12 = (LPCRITICAL_SECTION)0x3f800000;
      if (local_ac != (LPCRITICAL_SECTION)0x0) goto LAB_100305e2;
    }
    else {
LAB_100305e2:
      (**(code **)(*(int *)local_ac + 0x20))(0);
      iVar29 = uStack_b0[6];
      iVar21 = (**(code **)(*uStack_b0 + 0x24))(0);
      fVar47 = (float)((double)iVar21 + (double)(&DAT_100dac40)[-(iVar21 >> 0x1f)]) /
               (float)((double)iVar29 + (double)(&DAT_100dac40)[-(iVar29 >> 0x1f)]);
      p_Var12 = p_Stack_b4;
    }
    piVar38 = (int *)((int)param_1 + 0xe50);
    p_Stack_b4 = (LPCRITICAL_SECTION)(int)((float)*(int *)((int)param_1 + 0xe44) * fVar47);
    p_Stack_8c = (LPCRITICAL_SECTION)(int)((float)*(int *)((int)param_1 + 0xe48) * (float)p_Var12);
    local_ac = (LPCRITICAL_SECTION)(int)((float)*(int *)((int)param_1 + 0xe4c) * fVar47);
    *piVar38 = (int)((float)*(int *)((int)param_1 + 0xe40) * (float)p_Var12);
    *(LPCRITICAL_SECTION *)((int)param_1 + 0xe54) = p_Stack_b4;
    *(LPCRITICAL_SECTION *)((int)param_1 + 0xe58) = p_Stack_8c;
    *(LPCRITICAL_SECTION *)((int)param_1 + 0xe5c) = local_ac;
    iVar29 = *(int *)((int)param_1 + 0x10) * 0x1510;
    p_Var13 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf6b0);
    local_88 = p_Var13;
    if ((((*piVar38 != *(int *)(iVar29 + 0x810 + (int)p_Var13)) ||
         (p_Stack_b4 != *(LPCRITICAL_SECTION *)(iVar29 + 0x814 + (int)p_Var13))) ||
        (p_Stack_8c != *(LPCRITICAL_SECTION *)(iVar29 + 0x818 + (int)p_Var13))) ||
       (local_ac != *(LPCRITICAL_SECTION *)(iVar29 + 0x81c + (int)p_Var13))) {
      piVar4 = *(int **)(iVar29 + 0x514 + (int)p_Var13);
      (**(code **)(*piVar4 + 0xb4))(piVar4,1,piVar38);
      uVar26 = *(undefined4 *)((int)param_1 + 0xe54);
      uVar43 = *(undefined4 *)((int)param_1 + 0xe58);
      uVar44 = *(undefined4 *)((int)param_1 + 0xe5c);
      puVar30 = (undefined4 *)(iVar29 + 0x810 + (int)local_88);
      *puVar30 = *(undefined4 *)((int)param_1 + 0xe50);
      puVar30[1] = uVar26;
      puVar30[2] = uVar43;
      puVar30[3] = uVar44;
      p_Var13 = extraout_ECX_15;
    }
    *(undefined1 *)((int)param_1 + 0xf6a1) = 0;
    cVar10 = '\0';
    if (uStack_b0._3_1_ != '\0') {
      local_78 = *(ulonglong *)((int)param_1 + 0xf6c4);
      uStack_70 = *(undefined4 *)((int)param_1 + 0xf6cc);
      piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
      (**(code **)(*piVar38 + 0x1c))(piVar38,0,3,&local_78);
      piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
      (**(code **)(*piVar38 + 0x40))(piVar38,0,2,&local_88);
      piVar38 = *(int **)(*(int *)((int)param_1 + 0xf6b4) + 4);
      (**(code **)(*piVar38 + 0x58))(piVar38,0,3,&p_Stack_98);
      p_Var13 = extraout_ECX_16;
      cVar10 = uStack_b0._3_1_;
    }
  }
  if ((*(char *)((int)param_1 + 0xf66a) != '\0') || (cVar11 = '\0', cVar10 != '\0')) {
    iVar29 = *(int *)((int)param_1 + 0x10) * 0x1510;
    p_Var13 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf6b0);
    p_Stack_64 = (LPCRITICAL_SECTION)0x0;
    iStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    cVar10 = *(int *)(iVar29 + 0x7fc + (int)p_Var13) != 0;
    if ((bool)cVar10) {
      *(undefined4 *)(iVar29 + 0x7fc + (int)p_Var13) = 0;
    }
    if (*(int *)(iVar29 + 0x800 + (int)p_Var13) != 0) {
      *(undefined4 *)(iVar29 + 0x800 + (int)p_Var13) = 0;
      cVar10 = cVar10 + '\x01';
    }
    if (*(int *)(iVar29 + 0x804 + (int)p_Var13) != 0) {
      *(undefined4 *)(iVar29 + 0x804 + (int)p_Var13) = 0;
      cVar10 = cVar10 + '\x01';
    }
    if (*(int *)(iVar29 + 0x808 + (int)p_Var13) != 0) {
      *(undefined4 *)(iVar29 + 0x808 + (int)p_Var13) = 0;
      cVar10 = cVar10 + '\x01';
    }
    if ((cVar10 != '\0') || (*(int *)((int)p_Var13 + iVar29 + 0x80c) != 0)) {
      piVar38 = *(int **)(iVar29 + 0x514 + (int)p_Var13);
      (**(code **)(*piVar38 + 0x84))(piVar38,4,&p_Stack_64,0);
      *(undefined4 *)((int)p_Var13 + iVar29 + 0x80c) = 0;
      p_Var13 = extraout_ECX_17;
    }
    cVar11 = uStack_b0._3_1_;
  }
  if ((*(char *)((int)param_1 + 0xf669) != '\0') || (cVar10 = '\0', cVar11 != '\0')) {
    if (*(char *)((int)param_1 + 0x7642) == '\0') {
      FUN_100b5bfc(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),0x30,1,
                   (int)param_1 + 0xf74c);
      FUN_100b5bfc(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),0,0x10,
                   (int)param_1 + 0xf76c);
      FUN_100b5bfc(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),0x10,0x10,
                   (int)param_1 + 0xf7ac);
      puVar34 = (uint *)((int)param_1 + 0xf7ec);
      iVar29 = 0x20;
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
      FUN_100b5bfc(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),0x10,0x10,
                   (int)&uStack_50);
      uStack_50 = *(uint *)((int)param_1 + 0xf82c);
      puVar34 = &uStack_50;
      iVar29 = 0;
    }
    FUN_100b5bfc(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),iVar29,0x10,
                 (int)puVar34);
    *(undefined1 *)((int)param_1 + 0xf669) = 0;
    p_Var13 = extraout_ECX_18;
    cVar10 = uStack_b0._3_1_;
  }
  if (((*(char *)((int)param_1 + 0xf6a0) != '\0') || (cVar10 != '\0')) &&
     (*(char *)((int)param_1 + 0x7642) == '\0')) {
    FUN_100b5ab8(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),0,p_Var13,
                 (int)param_1 + 0xf93c);
    FUN_100b5ab8(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),5,extraout_ECX_19,
                 (int)param_1 + 0xf950);
    FUN_100b5ab8(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),10,extraout_ECX_20,
                 (int)param_1 + 0xf964);
    *(undefined1 *)((int)param_1 + 0xf6a0) = 0;
    p_Var13 = extraout_ECX_21;
  }
  pvVar41 = local_80;
  if (*(char *)((int)param_1 + 0xf66a) == '\0') {
    uVar26 = CONCAT31((int3)((uint)p_Var13 >> 8),uStack_b0._3_1_);
    if (uStack_b0._3_1_ != '\0') goto LAB_100309bf;
  }
  else {
LAB_100309bf:
    iVar29 = 0xf9a0;
    if (*(char *)((int)param_1 + 0x763d) == '\0') {
      iVar29 = 0xf8ec;
    }
    local_ac = *(LPCRITICAL_SECTION *)((int)param_1 + iVar29);
    iStack_60 = *(int *)((int)param_1 + iVar29 + 4);
    p_Stack_64 = local_ac;
    uStack_5c = *(int *)((int)param_1 + iVar29 + 8);
    uStack_58 = *(int *)((int)param_1 + iVar29 + 0xc);
    iVar29 = *(int *)((int)param_1 + 0xf6b0);
    local_84 = *(int **)((int)param_1 + 0xf9c4);
    iVar21 = *(int *)((int)param_1 + 0x10) * 0x1510;
    cVar10 = *(LPCRITICAL_SECTION *)(iVar21 + 0x7fc + iVar29) != local_ac;
    if ((bool)cVar10) {
      *(LPCRITICAL_SECTION *)(iVar21 + 0x7fc + iVar29) = local_ac;
    }
    if (*(int *)(iVar21 + 0x800 + iVar29) != iStack_60) {
      *(int *)(iVar21 + 0x800 + iVar29) = iStack_60;
      cVar10 = cVar10 + '\x01';
    }
    if (*(int *)(iVar21 + 0x804 + iVar29) != uStack_5c) {
      *(uint *)(iVar21 + 0x804 + iVar29) = uStack_5c;
      cVar10 = cVar10 + '\x01';
    }
    if (*(int *)(iVar21 + 0x808 + iVar29) != uStack_58) {
      *(uint *)(iVar21 + 0x808 + iVar29) = uStack_58;
      cVar10 = cVar10 + '\x01';
    }
    if ((cVar10 != '\0') || (local_84 != *(int **)(iVar21 + iVar29 + 0x80c))) {
      piVar38 = *(int **)(iVar21 + 0x514 + iVar29);
      (**(code **)(*piVar38 + 0x84))(piVar38,4,&p_Stack_64,local_84);
      *(int **)(iVar21 + iVar29 + 0x80c) = local_84;
      iVar29 = extraout_ECX_22;
    }
    uVar26 = CONCAT31((int3)((uint)iVar29 >> 8),uStack_b0._3_1_);
    *(undefined1 *)((int)pvVar41 + 0xf66a) = 0;
    param_1 = pvVar41;
  }
  if ((*(char *)((int)param_1 + 0xf66b) != '\0') || ((char)uVar26 != '\0')) {
    local_84 = (int *)((int)param_1 + 0x100cc);
    bStack_9d = *(byte *)((int)param_1 + 0x7582);
    if (*(char *)((int)param_1 + 0x7642) == '\0') {
      if (*(char *)((int)param_1 + 0x764b) == '\0') {
        uVar26 = *(undefined4 *)((int)param_1 + 0x7c0);
        *local_84 = *(int *)((int)param_1 + 0x790);
        *(undefined4 *)((int)param_1 + 0x100d0) = *(undefined4 *)((int)param_1 + 0x794);
        *(undefined4 *)((int)param_1 + 0x100d4) = *(undefined4 *)((int)param_1 + 0x798);
        *(undefined4 *)((int)param_1 + 0x100d8) = *(undefined4 *)((int)param_1 + 0x79c);
        *(undefined4 *)((int)param_1 + 0x100dc) = *(undefined4 *)((int)param_1 + 0x7a0);
        *(undefined4 *)((int)param_1 + 0x100e0) = *(undefined4 *)((int)param_1 + 0x7a4);
        *(undefined4 *)((int)param_1 + 0x100e4) = *(undefined4 *)((int)param_1 + 0x7a8);
        *(undefined4 *)((int)param_1 + 0x100e8) = *(undefined4 *)((int)param_1 + 0x7ac);
        uVar43 = *(undefined4 *)((int)param_1 + 0x7b0);
        uVar44 = *(undefined4 *)((int)param_1 + 0x7b4);
        uVar45 = *(undefined4 *)((int)param_1 + 0x7b8);
        uVar46 = *(undefined4 *)((int)param_1 + 0x7bc);
      }
      else {
        uVar26 = *(undefined4 *)((int)param_1 + 0xb90);
        *local_84 = *(int *)((int)param_1 + 0xb60);
        *(undefined4 *)((int)param_1 + 0x100d0) = *(undefined4 *)((int)param_1 + 0xb64);
        *(undefined4 *)((int)param_1 + 0x100d4) = *(undefined4 *)((int)param_1 + 0xb68);
        *(undefined4 *)((int)param_1 + 0x100d8) = *(undefined4 *)((int)param_1 + 0xb6c);
        *(undefined4 *)((int)param_1 + 0x100dc) = *(undefined4 *)((int)param_1 + 0xb70);
        *(undefined4 *)((int)param_1 + 0x100e0) = *(undefined4 *)((int)param_1 + 0xb74);
        *(undefined4 *)((int)param_1 + 0x100e4) = *(undefined4 *)((int)param_1 + 0xb78);
        *(undefined4 *)((int)param_1 + 0x100e8) = *(undefined4 *)((int)param_1 + 0xb7c);
        uVar43 = *(undefined4 *)((int)param_1 + 0xb80);
        uVar44 = *(undefined4 *)((int)param_1 + 0xb84);
        uVar45 = *(undefined4 *)((int)param_1 + 0xb88);
        uVar46 = *(undefined4 *)((int)param_1 + 0xb8c);
      }
      *(undefined4 *)((int)param_1 + 0x100ec) = uVar43;
      *(undefined4 *)((int)param_1 + 0x100f0) = uVar44;
      *(undefined4 *)((int)param_1 + 0x100f4) = uVar45;
      *(undefined4 *)((int)param_1 + 0x100f8) = uVar46;
      *(undefined4 *)((int)param_1 + 0x100fc) = uVar26;
      local_92 = *(byte *)((int)param_1 + 0x100dc) & bStack_9d;
      *(byte *)((int)param_1 + 0x100dc) = local_92;
      bStack_9d = *(byte *)((int)param_1 + 0x100dd) & bStack_9d;
      p_Stack_98 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf6b0);
      *(byte *)((int)param_1 + 0x100dd) = bStack_9d;
      p_Stack_7c = (LPCRITICAL_SECTION)(uint)*(byte *)((int)param_1 + 0x7580);
      p_Var13 = (LPCRITICAL_SECTION)(*(int *)((int)param_1 + 0x10) * 0x1510);
      uVar35 = *(uint *)((int)param_1 + 0x100f4) & 0xf;
      local_88 = p_Var13;
      uVar36 = *(uint *)((int)param_1 + 0x100e4) & 0xf;
      p_Stack_8c = (LPCRITICAL_SECTION)(uint)(*local_84 != 0);
      p_Stack_b4 = (LPCRITICAL_SECTION)(*(uint *)((int)param_1 + 0x100d0) & 1);
      local_90 = (LPCRITICAL_SECTION)
                 ((((uint)CONCAT11(bStack_9d,local_92) << 5 |
                   *(uint *)((int)param_1 + 0x100d4) & 0xf) * 2 | (uint)p_Stack_b4) * 2 |
                  -(uint)(*(int *)((int)param_1 + 0x100d8) != 0) & 0x40 | (uint)(*local_84 != 0));
      local_ac = (LPCRITICAL_SECTION)
                 ((((uVar36 << 4 | uVar36) << 4 | *(uint *)((int)param_1 + 0x100e8) & 0xf) << 4 |
                  *(uint *)((int)param_1 + 0x100ec) & 0xf) << 0x10 |
                 ((uVar35 << 4 | uVar35) << 4 | *(uint *)((int)param_1 + 0x100f8) & 0xf) << 4 |
                 *(uint *)((int)param_1 + 0x100fc) & 0xf);
      p_Var12 = (LPCRITICAL_SECTION)0x0;
      local_a4 = (LPCRITICAL_SECTION)0x0;
      local_9c = *(LPCRITICAL_SECTION *)
                  ((int)&p_Stack_98->DebugInfo + (int)&p_Var13[0x57].DebugInfo);
      if (local_9c != (LPCRITICAL_SECTION)0x0) {
        p_Stack_b4 = *(LPCRITICAL_SECTION *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98);
        do {
          local_a4 = (LPCRITICAL_SECTION)
                     ((uint)((int)&p_Var12->DebugInfo + (int)&local_9c->DebugInfo) >> 1);
          p_Stack_8c = *(LPCRITICAL_SECTION *)((int)p_Stack_b4 + (int)local_a4 * 0x40);
          p_Var14 = *(LPCRITICAL_SECTION *)((int)p_Stack_b4 + (int)local_a4 * 0x40 + 4);
          if ((p_Var14 < local_ac) ||
             ((p_Var40 = local_a4, p_Var14 == local_ac &&
              (p_Var40 = local_a4, p_Stack_8c <= local_90)))) {
            if ((local_ac < p_Var14) || ((local_ac <= p_Var14 && (local_90 <= p_Stack_8c)))) break;
            p_Var12 = (LPCRITICAL_SECTION)((int)&local_a4->DebugInfo + 1);
            local_a4 = p_Var12;
            p_Var40 = local_9c;
          }
          local_9c = p_Var40;
        } while (local_9c != p_Var12);
      }
      p_Var12 = local_a4;
      p_Var14 = (LPCRITICAL_SECTION)((int)local_a4 * 0x40);
      if (((local_a4 ==
            *(LPCRITICAL_SECTION *)((int)&p_Stack_98->DebugInfo + (int)&p_Var13[0x57].DebugInfo)) ||
          (*(LPCRITICAL_SECTION *)
            ((int)&p_Var14->DebugInfo +
            *(int *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98)) != local_90)) ||
         (p_Var40 = p_Var13,
         *(LPCRITICAL_SECTION *)
          ((int)&p_Var14->LockCount + *(int *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98))
         != local_ac)) {
        iVar29 = *(int *)((int)&p_Var13[0x56].SpinCount + (int)p_Stack_98);
        local_9c = p_Var14;
        if (*(int *)((int)&p_Stack_98->DebugInfo + (int)&p_Var13[0x57].DebugInfo) == iVar29) {
          lVar5 = (ulonglong)(uint)(iVar29 * 2) * 0x40;
          SVar22 = (SIZE_T)lVar5;
          if ((int)((ulonglong)lVar5 >> 0x20) != 0) {
            SVar22 = 0xffffffff;
          }
          p_Stack_8c = (LPCRITICAL_SECTION)FUN_100d0ac9(SVar22);
          if (p_Stack_8c != (LPCRITICAL_SECTION)0x0) {
            p_Stack_b4 = (LPCRITICAL_SECTION)0x0;
            if (*(int *)((int)&p_Var13[0x56].SpinCount + (int)p_Stack_98) != 0) {
              do {
                iVar29 = (int)p_Stack_b4 * 0x40;
                puVar31 = (uint *)(*(int *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98) +
                                  iVar29);
                uVar36 = puVar31[1];
                uVar35 = puVar31[2];
                uVar18 = puVar31[3];
                puVar34 = (uint *)(iVar29 + (int)p_Stack_8c);
                *puVar34 = *puVar31;
                puVar34[1] = uVar36;
                puVar34[2] = uVar35;
                puVar34[3] = uVar18;
                uVar36 = puVar31[5];
                uVar35 = puVar31[6];
                uVar18 = puVar31[7];
                puVar34 = (uint *)(iVar29 + 0x10 + (int)p_Stack_8c);
                *puVar34 = puVar31[4];
                puVar34[1] = uVar36;
                puVar34[2] = uVar35;
                puVar34[3] = uVar18;
                uVar36 = puVar31[9];
                uVar35 = puVar31[10];
                uVar18 = puVar31[0xb];
                puVar34 = (uint *)(iVar29 + 0x20 + (int)p_Stack_8c);
                *puVar34 = puVar31[8];
                puVar34[1] = uVar36;
                puVar34[2] = uVar35;
                puVar34[3] = uVar18;
                uVar36 = puVar31[0xd];
                uVar35 = puVar31[0xe];
                uVar18 = puVar31[0xf];
                p_Stack_b4 = (LPCRITICAL_SECTION)((int)&p_Stack_b4->DebugInfo + 1);
                puVar34 = (uint *)(iVar29 + 0x30 + (int)p_Stack_8c);
                *puVar34 = puVar31[0xc];
                puVar34[1] = uVar36;
                puVar34[2] = uVar35;
                puVar34[3] = uVar18;
                p_Var12 = local_a4;
              } while (p_Stack_b4 <
                       *(LPCRITICAL_SECTION *)((int)&p_Var13[0x56].SpinCount + (int)p_Stack_98));
            }
            thunk_FUN_100d0aac(*(LPVOID *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98));
            piVar38 = (int *)((int)&p_Var13[0x56].SpinCount + (int)p_Stack_98);
            *piVar38 = *piVar38 << 1;
            *(LPCRITICAL_SECTION *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98) =
                 p_Stack_8c;
          }
        }
        p_Var40 = local_88;
        p_Var14 = *(LPCRITICAL_SECTION *)
                   ((int)&p_Stack_98->DebugInfo + (int)&p_Var13[0x57].DebugInfo);
        if (p_Var12 < p_Var14) {
          do {
            iVar29 = *(int *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98);
            iVar21 = (int)p_Var14 * 0x40;
            puVar23 = (undefined4 *)(iVar21 + -0x40 + iVar29);
            uVar26 = puVar23[1];
            uVar43 = puVar23[2];
            uVar44 = puVar23[3];
            puVar30 = (undefined4 *)(iVar21 + iVar29);
            *puVar30 = *puVar23;
            puVar30[1] = uVar26;
            puVar30[2] = uVar43;
            puVar30[3] = uVar44;
            puVar30 = (undefined4 *)(iVar21 + -0x30 + iVar29);
            uVar26 = puVar30[1];
            uVar43 = puVar30[2];
            uVar44 = puVar30[3];
            puVar23 = (undefined4 *)(iVar21 + 0x10 + iVar29);
            *puVar23 = *puVar30;
            puVar23[1] = uVar26;
            puVar23[2] = uVar43;
            puVar23[3] = uVar44;
            puVar30 = (undefined4 *)(iVar21 + -0x20 + iVar29);
            uVar26 = puVar30[1];
            uVar43 = puVar30[2];
            uVar44 = puVar30[3];
            puVar23 = (undefined4 *)(iVar21 + 0x20 + iVar29);
            *puVar23 = *puVar30;
            puVar23[1] = uVar26;
            puVar23[2] = uVar43;
            puVar23[3] = uVar44;
            puVar30 = (undefined4 *)(iVar21 + -0x10 + iVar29);
            uVar26 = puVar30[1];
            uVar43 = puVar30[2];
            uVar44 = puVar30[3];
            puVar23 = (undefined4 *)(iVar21 + 0x30 + iVar29);
            *puVar23 = *puVar30;
            puVar23[1] = uVar26;
            puVar23[2] = uVar43;
            puVar23[3] = uVar44;
            p_Var14 = (LPCRITICAL_SECTION)((int)&p_Var14[-1].SpinCount + 3);
          } while (p_Var12 < p_Var14);
          local_9c = (LPCRITICAL_SECTION)((int)p_Var12 << 6);
        }
        iVar29 = *(int *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98);
        p_Stack_b4 = (LPCRITICAL_SECTION)0x0;
        *(LPCRITICAL_SECTION *)((int)&local_9c->DebugInfo + iVar29) = local_90;
        *(LPCRITICAL_SECTION *)((int)&local_9c->LockCount + iVar29) = local_ac;
        iVar29 = *(int *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98);
        iVar21 = local_84[1];
        iVar24 = local_84[2];
        iVar27 = local_84[3];
        piVar38 = (int *)((int)&local_9c->RecursionCount + iVar29);
        *piVar38 = *local_84;
        piVar38[1] = iVar21;
        piVar38[2] = iVar24;
        piVar38[3] = iVar27;
        iVar21 = local_84[5];
        iVar24 = local_84[6];
        iVar27 = local_84[7];
        piVar38 = (int *)((int)&local_9c[1].DebugInfo + iVar29);
        *piVar38 = local_84[4];
        piVar38[1] = iVar21;
        piVar38[2] = iVar24;
        piVar38[3] = iVar27;
        iVar21 = local_84[9];
        iVar24 = local_84[10];
        iVar27 = local_84[0xb];
        piVar38 = (int *)((int)&local_9c[1].LockSemaphore + iVar29);
        *piVar38 = local_84[8];
        piVar38[1] = iVar21;
        piVar38[2] = iVar24;
        piVar38[3] = iVar27;
        *(int *)((int)&local_9c[2].RecursionCount + iVar29) = local_84[0xc];
        piVar38 = *(int **)(*(int *)((int)&local_88[0x57].RecursionCount + (int)p_Stack_98) * 0x1510
                            + 0x510 + *(int *)((int)&local_88[0x57].LockCount + (int)p_Stack_98));
        (**(code **)(*piVar38 + 0x54))(piVar38,local_84,&p_Stack_b4);
        *(LPCRITICAL_SECTION *)
         ((int)&local_9c[2].OwningThread +
         *(int *)((int)&p_Var40[0x56].LockSemaphore + (int)p_Stack_98)) = p_Stack_b4;
        piVar38 = (int *)((int)&p_Stack_98->DebugInfo + (int)&p_Var40[0x57].DebugInfo);
        *piVar38 = *piVar38 + 1;
        p_Var14 = local_9c;
      }
      puVar25 = (undefined1 *)((int)&p_Stack_98->DebugInfo + (int)&p_Var40->DebugInfo);
      p_Var12 = *(LPCRITICAL_SECTION *)
                 ((int)&p_Var14[2].OwningThread +
                 *(int *)((int)&p_Var40[0x56].LockSemaphore + (int)p_Stack_98));
      p_Stack_b4 = p_Var12;
      if ((p_Var12 != *(LPCRITICAL_SECTION *)((int)&p_Var40[0x37].OwningThread + (int)p_Stack_98))
         || (p_Stack_7c != *(LPCRITICAL_SECTION *)(puVar25 + 0x538))) {
        piVar38 = *(int **)((int)&p_Var40[0x36].LockCount + (int)p_Stack_98);
        (**(code **)(*piVar38 + 0x90))(piVar38,p_Var12,p_Stack_7c);
        *(LPCRITICAL_SECTION *)((int)&p_Var40[0x37].OwningThread + (int)p_Stack_98) = p_Stack_b4;
        p_Var13 = p_Stack_7c;
        p_Var12 = extraout_ECX_24;
        goto LAB_10031313;
      }
    }
    else {
      *local_84 = *(int *)((int)param_1 + 0xb94);
      *(undefined4 *)((int)param_1 + 0x100d0) = *(undefined4 *)((int)param_1 + 0xb98);
      *(undefined4 *)((int)param_1 + 0x100d4) = *(undefined4 *)((int)param_1 + 0xb9c);
      *(undefined4 *)((int)param_1 + 0x100d8) = *(undefined4 *)((int)param_1 + 0xba0);
      *(undefined4 *)((int)param_1 + 0x100dc) = *(undefined4 *)((int)param_1 + 0xba4);
      *(undefined4 *)((int)param_1 + 0x100e0) = *(undefined4 *)((int)param_1 + 0xba8);
      *(undefined4 *)((int)param_1 + 0x100e4) = *(undefined4 *)((int)param_1 + 0xbac);
      *(undefined4 *)((int)param_1 + 0x100e8) = *(undefined4 *)((int)param_1 + 0xbb0);
      *(undefined4 *)((int)param_1 + 0x100ec) = *(undefined4 *)((int)param_1 + 0xbb4);
      *(undefined4 *)((int)param_1 + 0x100f0) = *(undefined4 *)((int)param_1 + 3000);
      *(undefined4 *)((int)param_1 + 0x100f4) = *(undefined4 *)((int)param_1 + 0xbbc);
      *(undefined4 *)((int)param_1 + 0x100f8) = *(undefined4 *)((int)param_1 + 0xbc0);
      *(undefined4 *)((int)param_1 + 0x100fc) = *(undefined4 *)((int)param_1 + 0xbc4);
      bStack_91 = *(byte *)((int)param_1 + 0x100dc) & bStack_9d;
      *(byte *)((int)param_1 + 0x100dc) = bStack_91;
      bStack_9d = *(byte *)((int)param_1 + 0x100dd) & bStack_9d;
      p_Stack_98 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf6b0);
      *(byte *)((int)param_1 + 0x100dd) = bStack_9d;
      local_ac = (LPCRITICAL_SECTION)(uint)*(byte *)((int)param_1 + 0x7581);
      p_Var13 = (LPCRITICAL_SECTION)(*(int *)((int)param_1 + 0x10) * 0x1510);
      uVar35 = *(uint *)((int)param_1 + 0x100f4) & 0xf;
      local_88 = p_Var13;
      uVar36 = *(uint *)((int)param_1 + 0x100e4) & 0xf;
      p_Stack_8c = (LPCRITICAL_SECTION)(uint)(*local_84 != 0);
      p_Stack_7c = (LPCRITICAL_SECTION)
                   ((((uint)CONCAT11(bStack_9d,bStack_91) << 5 |
                     *(uint *)((int)param_1 + 0x100d4) & 0xf) * 2 |
                    *(uint *)((int)param_1 + 0x100d0) & 1) * 2 |
                    -(uint)(*(int *)((int)param_1 + 0x100d8) != 0) & 0x40 | (uint)(*local_84 != 0));
      local_90 = (LPCRITICAL_SECTION)
                 ((((uVar36 << 4 | uVar36) << 4 | *(uint *)((int)param_1 + 0x100e8) & 0xf) << 4 |
                  *(uint *)((int)param_1 + 0x100ec) & 0xf) << 0x10 |
                 ((uVar35 << 4 | uVar35) << 4 | *(uint *)((int)param_1 + 0x100f8) & 0xf) << 4 |
                 *(uint *)((int)param_1 + 0x100fc) & 0xf);
      p_Var12 = (LPCRITICAL_SECTION)0x0;
      local_a4 = (LPCRITICAL_SECTION)0x0;
      p_Stack_b4 = *(LPCRITICAL_SECTION *)
                    ((int)&p_Stack_98->DebugInfo + (int)&p_Var13[0x57].DebugInfo);
      if (p_Stack_b4 != (LPCRITICAL_SECTION)0x0) {
        local_9c = *(LPCRITICAL_SECTION *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98);
        p_Var14 = p_Stack_b4;
        do {
          local_a4 = (LPCRITICAL_SECTION)
                     ((uint)((int)&p_Var12->DebugInfo + (int)&p_Var14->DebugInfo) >> 1);
          p_Stack_8c = *(LPCRITICAL_SECTION *)((int)local_9c + (int)local_a4 * 0x40);
          p_Var40 = *(LPCRITICAL_SECTION *)((int)local_9c + (int)local_a4 * 0x40 + 4);
          if ((p_Var40 < local_90) ||
             ((p_Var37 = local_a4, p_Var40 == local_90 && (p_Stack_8c <= p_Stack_7c)))) {
            if ((local_90 < p_Var40) || ((local_90 <= p_Var40 && (p_Stack_7c <= p_Stack_8c))))
            break;
            p_Var12 = (LPCRITICAL_SECTION)((int)&local_a4->DebugInfo + 1);
            local_a4 = p_Var14;
            p_Var37 = p_Var12;
          }
          bVar42 = local_a4 != p_Var12;
          p_Var14 = local_a4;
          local_a4 = p_Var37;
        } while (bVar42);
      }
      p_Var12 = local_a4;
      p_Var14 = (LPCRITICAL_SECTION)((int)local_a4 * 0x40);
      if (((local_a4 ==
            *(LPCRITICAL_SECTION *)((int)&p_Stack_98->DebugInfo + (int)&p_Var13[0x57].DebugInfo)) ||
          (*(LPCRITICAL_SECTION *)
            ((int)&p_Var14->DebugInfo +
            *(int *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98)) != p_Stack_7c)) ||
         (p_Var40 = p_Var13,
         *(LPCRITICAL_SECTION *)
          ((int)&p_Var14->LockCount + *(int *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98))
         != local_90)) {
        iVar29 = *(int *)((int)&p_Var13[0x56].SpinCount + (int)p_Stack_98);
        local_9c = p_Var14;
        if (*(int *)((int)&p_Stack_98->DebugInfo + (int)&p_Var13[0x57].DebugInfo) == iVar29) {
          lVar5 = (ulonglong)(uint)(iVar29 * 2) * 0x40;
          SVar22 = (SIZE_T)lVar5;
          if ((int)((ulonglong)lVar5 >> 0x20) != 0) {
            SVar22 = 0xffffffff;
          }
          p_Stack_b4 = (LPCRITICAL_SECTION)FUN_100d0ac9(SVar22);
          if (p_Stack_b4 != (LPCRITICAL_SECTION)0x0) {
            p_Stack_8c = (LPCRITICAL_SECTION)0x0;
            if (*(int *)((int)&p_Var13[0x56].SpinCount + (int)p_Stack_98) != 0) {
              do {
                iVar29 = (int)p_Stack_8c * 0x40;
                puVar23 = (undefined4 *)
                          (*(int *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98) + iVar29);
                uVar26 = puVar23[1];
                uVar43 = puVar23[2];
                uVar44 = puVar23[3];
                puVar30 = (undefined4 *)(iVar29 + (int)p_Stack_b4);
                *puVar30 = *puVar23;
                puVar30[1] = uVar26;
                puVar30[2] = uVar43;
                puVar30[3] = uVar44;
                uVar26 = puVar23[5];
                uVar43 = puVar23[6];
                uVar44 = puVar23[7];
                puVar30 = (undefined4 *)(iVar29 + 0x10 + (int)p_Stack_b4);
                *puVar30 = puVar23[4];
                puVar30[1] = uVar26;
                puVar30[2] = uVar43;
                puVar30[3] = uVar44;
                uVar26 = puVar23[9];
                uVar43 = puVar23[10];
                uVar44 = puVar23[0xb];
                puVar30 = (undefined4 *)(iVar29 + 0x20 + (int)p_Stack_b4);
                *puVar30 = puVar23[8];
                puVar30[1] = uVar26;
                puVar30[2] = uVar43;
                puVar30[3] = uVar44;
                uVar26 = puVar23[0xd];
                uVar43 = puVar23[0xe];
                uVar44 = puVar23[0xf];
                p_Stack_8c = (LPCRITICAL_SECTION)((int)&p_Stack_8c->DebugInfo + 1);
                puVar30 = (undefined4 *)(iVar29 + 0x30 + (int)p_Stack_b4);
                *puVar30 = puVar23[0xc];
                puVar30[1] = uVar26;
                puVar30[2] = uVar43;
                puVar30[3] = uVar44;
                p_Var12 = local_a4;
              } while (p_Stack_8c <
                       *(LPCRITICAL_SECTION *)((int)&p_Var13[0x56].SpinCount + (int)p_Stack_98));
            }
            thunk_FUN_100d0aac(*(LPVOID *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98));
            piVar38 = (int *)((int)&p_Var13[0x56].SpinCount + (int)p_Stack_98);
            *piVar38 = *piVar38 << 1;
            *(LPCRITICAL_SECTION *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98) =
                 p_Stack_b4;
          }
        }
        p_Var40 = local_88;
        p_Var14 = *(LPCRITICAL_SECTION *)
                   ((int)&p_Stack_98->DebugInfo + (int)&p_Var13[0x57].DebugInfo);
        if (p_Var12 < p_Var14) {
          do {
            iVar29 = *(int *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98);
            iVar21 = (int)p_Var14 * 0x40;
            puVar23 = (undefined4 *)(iVar21 + -0x40 + iVar29);
            uVar26 = puVar23[1];
            uVar43 = puVar23[2];
            uVar44 = puVar23[3];
            puVar30 = (undefined4 *)(iVar21 + iVar29);
            *puVar30 = *puVar23;
            puVar30[1] = uVar26;
            puVar30[2] = uVar43;
            puVar30[3] = uVar44;
            puVar30 = (undefined4 *)(iVar21 + -0x30 + iVar29);
            uVar26 = puVar30[1];
            uVar43 = puVar30[2];
            uVar44 = puVar30[3];
            puVar23 = (undefined4 *)(iVar21 + 0x10 + iVar29);
            *puVar23 = *puVar30;
            puVar23[1] = uVar26;
            puVar23[2] = uVar43;
            puVar23[3] = uVar44;
            puVar30 = (undefined4 *)(iVar21 + -0x20 + iVar29);
            uVar26 = puVar30[1];
            uVar43 = puVar30[2];
            uVar44 = puVar30[3];
            puVar23 = (undefined4 *)(iVar21 + 0x20 + iVar29);
            *puVar23 = *puVar30;
            puVar23[1] = uVar26;
            puVar23[2] = uVar43;
            puVar23[3] = uVar44;
            puVar30 = (undefined4 *)(iVar21 + -0x10 + iVar29);
            uVar26 = puVar30[1];
            uVar43 = puVar30[2];
            uVar44 = puVar30[3];
            puVar23 = (undefined4 *)(iVar21 + 0x30 + iVar29);
            *puVar23 = *puVar30;
            puVar23[1] = uVar26;
            puVar23[2] = uVar43;
            puVar23[3] = uVar44;
            p_Var14 = (LPCRITICAL_SECTION)((int)&p_Var14[-1].SpinCount + 3);
          } while (p_Var12 < p_Var14);
          local_9c = (LPCRITICAL_SECTION)((int)p_Var12 << 6);
        }
        iVar29 = *(int *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98);
        p_Stack_b4 = (LPCRITICAL_SECTION)0x0;
        *(LPCRITICAL_SECTION *)((int)&local_9c->DebugInfo + iVar29) = p_Stack_7c;
        *(LPCRITICAL_SECTION *)((int)&local_9c->LockCount + iVar29) = local_90;
        iVar29 = *(int *)((int)&p_Var13[0x56].LockSemaphore + (int)p_Stack_98);
        iVar21 = local_84[1];
        iVar24 = local_84[2];
        iVar27 = local_84[3];
        piVar38 = (int *)((int)&local_9c->RecursionCount + iVar29);
        *piVar38 = *local_84;
        piVar38[1] = iVar21;
        piVar38[2] = iVar24;
        piVar38[3] = iVar27;
        iVar21 = local_84[5];
        iVar24 = local_84[6];
        iVar27 = local_84[7];
        piVar38 = (int *)((int)&local_9c[1].DebugInfo + iVar29);
        *piVar38 = local_84[4];
        piVar38[1] = iVar21;
        piVar38[2] = iVar24;
        piVar38[3] = iVar27;
        iVar21 = local_84[9];
        iVar24 = local_84[10];
        iVar27 = local_84[0xb];
        piVar38 = (int *)((int)&local_9c[1].LockSemaphore + iVar29);
        *piVar38 = local_84[8];
        piVar38[1] = iVar21;
        piVar38[2] = iVar24;
        piVar38[3] = iVar27;
        *(int *)((int)&local_9c[2].RecursionCount + iVar29) = local_84[0xc];
        piVar38 = *(int **)(*(int *)((int)&local_88[0x57].RecursionCount + (int)p_Stack_98) * 0x1510
                            + 0x510 + *(int *)((int)&local_88[0x57].LockCount + (int)p_Stack_98));
        (**(code **)(*piVar38 + 0x54))(piVar38,local_84,&p_Stack_b4);
        *(LPCRITICAL_SECTION *)
         ((int)&local_9c[2].OwningThread +
         *(int *)((int)&p_Var40[0x56].LockSemaphore + (int)p_Stack_98)) = p_Stack_b4;
        piVar38 = (int *)((int)&p_Stack_98->DebugInfo + (int)&p_Var40[0x57].DebugInfo);
        *piVar38 = *piVar38 + 1;
        p_Var14 = local_9c;
      }
      puVar25 = (undefined1 *)((int)&p_Stack_98->DebugInfo + (int)&p_Var40->DebugInfo);
      p_Var12 = *(LPCRITICAL_SECTION *)
                 ((int)&p_Var14[2].OwningThread +
                 *(int *)((int)&p_Var40[0x56].LockSemaphore + (int)p_Stack_98));
      p_Stack_b4 = p_Var12;
      if ((p_Var12 != *(LPCRITICAL_SECTION *)((int)&p_Var40[0x37].OwningThread + (int)p_Stack_98))
         || (local_ac != *(LPCRITICAL_SECTION *)(puVar25 + 0x538))) {
        piVar38 = *(int **)((int)&p_Var40[0x36].LockCount + (int)p_Stack_98);
        (**(code **)(*piVar38 + 0x90))(piVar38,p_Var12,local_ac);
        *(LPCRITICAL_SECTION *)((int)&p_Var40[0x37].OwningThread + (int)p_Stack_98) = p_Stack_b4;
        p_Var13 = local_ac;
        p_Var12 = extraout_ECX_23;
LAB_10031313:
        *(LPCRITICAL_SECTION *)(puVar25 + 0x538) = p_Var13;
      }
    }
    uVar26 = CONCAT31((int3)((uint)p_Var12 >> 8),uStack_b0._3_1_);
    *(undefined1 *)((int)local_80 + 0xf66b) = 0;
    param_1 = local_80;
  }
  if ((*(char *)((int)param_1 + 0xf66c) != '\0') || ((char)uVar26 != '\0')) {
    if (*(uint *)((int)param_1 + 0xe3c) < 2) {
      p_Stack_b4 = (LPCRITICAL_SECTION)0xffffffff;
    }
    else {
      p_Stack_b4 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xe38);
    }
    *(uint *)((int)param_1 + 0x10100) = (uint)(*(int *)((int)param_1 + 0xe7c) == 1);
    local_ac = (LPCRITICAL_SECTION)0x0;
    do {
      piVar38 = *(int **)((int)param_1 + (int)local_ac * 4 + 0xf830);
      if (piVar38 != (int *)0x0) {
        iVar29 = (int)local_ac * 0x20;
        if (*(char *)((int)param_1 + 0x764a) == '\0') {
          if (*(char *)((int)param_1 + 0x7642) == '\0') {
            cVar10 = (**(code **)(*piVar38 + 0x40))();
            iVar21 = 0xbc8;
            iVar24 = 0xc48;
            goto LAB_100313d3;
          }
          puVar30 = (undefined4 *)((int)param_1 + 0xdc8);
        }
        else if (*(char *)((int)param_1 + 0x7642) == '\0') {
          cVar10 = (**(code **)(*piVar38 + 0x40))();
          iVar21 = 0xcc8;
          iVar24 = 0xd48;
LAB_100313d3:
          if (cVar10 == '\0') {
            iVar21 = iVar24;
          }
          puVar30 = (undefined4 *)((int)param_1 + iVar21 + iVar29);
        }
        else {
          puVar30 = (undefined4 *)((int)param_1 + 0xdc8);
        }
        *(undefined4 *)((int)param_1 + iVar29 + 0x10108) = *puVar30;
        *(undefined4 *)((int)param_1 + iVar29 + 0x1010c) = puVar30[1];
        *(undefined4 *)((int)param_1 + iVar29 + 0x10110) = puVar30[2];
        *(undefined4 *)((int)param_1 + iVar29 + 0x10114) = puVar30[3];
        *(undefined4 *)((int)param_1 + iVar29 + 0x10118) = puVar30[4];
        *(undefined4 *)((int)param_1 + iVar29 + 0x1011c) = puVar30[5];
        *(undefined4 *)((int)param_1 + iVar29 + 0x10120) = puVar30[6];
        *(undefined1 *)((int)param_1 + iVar29 + 0x10124) = *(undefined1 *)(puVar30 + 7);
      }
      local_ac = (LPCRITICAL_SECTION)((int)&local_ac->DebugInfo + 1);
    } while (local_ac < (LPCRITICAL_SECTION)&DAT_00000004);
    FUN_100b5858(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),
                 (uint *)((int)param_1 + 0x10100),(int *)((int)param_1 + 0xe60),(int)p_Stack_b4,
                 '\x01');
    uVar26 = CONCAT31((int3)((uint)extraout_ECX_25 >> 8),uStack_b0._3_1_);
    *(undefined1 *)((int)param_1 + 0xf66c) = 0;
  }
  if ((*(char *)((int)param_1 + 0xf66d) != '\0') || ((char)uVar26 != '\0')) {
    *(undefined4 *)((int)param_1 + 0xe1c) = 0;
    *(undefined4 *)((int)param_1 + 0xdf4) = 0;
    if (*(int *)((int)param_1 + 0xf840) != 0) {
      if (*(int *)(&DAT_100d3250 + *(int *)(*(int *)((int)param_1 + 0xf840) + 0x1c) * 4) == 0x20) {
        iVar29 = 0;
      }
      else {
        iVar29 = (int)((float)((1 << ((byte)*(int *)(&DAT_100d3250 +
                                                    *(int *)(*(int *)((int)param_1 + 0xf840) + 0x1c)
                                                    * 4) & 0x1f)) + -1) *
                      *(float *)((int)param_1 + 0xe70));
      }
      *(int *)((int)param_1 + 0xe1c) = iVar29;
      *(int *)((int)param_1 + 0xdf4) = iVar29;
    }
    if (*(char *)((int)param_1 + 0x7642) == '\0') {
      iVar29 = 0xe10;
      if (*(char *)((int)param_1 + 0x7648) == '\0') {
        iVar29 = 0xde8;
      }
      puVar30 = (undefined4 *)(iVar29 + (int)param_1);
    }
    else {
      puVar30 = &DAT_100de298;
    }
    *(undefined4 *)((int)param_1 + 0x10208) = *puVar30;
    *(undefined4 *)((int)param_1 + 0x1020c) = puVar30[1];
    *(undefined4 *)((int)param_1 + 0x10210) = puVar30[2];
    *(undefined4 *)((int)param_1 + 0x10214) = puVar30[3];
    *(undefined4 *)((int)param_1 + 0x10218) = puVar30[4];
    *(undefined4 *)((int)param_1 + 0x1021c) = puVar30[5];
    *(undefined4 *)((int)param_1 + 0x10220) = puVar30[6];
    *(undefined4 *)((int)param_1 + 0x10224) = puVar30[7];
    *(undefined4 *)((int)param_1 + 0x10228) = puVar30[8];
    local_84 = *(int **)((int)param_1 + 0xf6b0);
    *(undefined4 *)((int)param_1 + 0x1022c) = puVar30[9];
    p_Stack_7c = (LPCRITICAL_SECTION)(*(int *)((int)param_1 + 0x10) * 0x1510);
    piVar38 = local_84 + 0x217 + *(int *)((int)param_1 + 0x10) * 0x544;
    local_a4 = (LPCRITICAL_SECTION)piVar38[2];
    pvVar41 = param_1;
    if ((LPCRITICAL_SECTION)0xff < local_a4) {
      local_ac = (LPCRITICAL_SECTION)(*piVar38 + -0x30 + (int)local_a4 * 0x38);
      uVar48 = FUN_100b6f4f((uint *)local_ac);
      p_Stack_8c = (LPCRITICAL_SECTION)((ulonglong)uVar48 >> 0x20);
      p_Stack_b4 = (LPCRITICAL_SECTION)uVar48;
      local_90 = (LPCRITICAL_SECTION)FUN_100b7401(piVar38,(uint)p_Stack_b4,(uint)p_Stack_8c);
      local_a4 = (LPCRITICAL_SECTION)piVar38[2];
      if (local_90 != local_a4) {
        local_88 = (LPCRITICAL_SECTION)((int)local_90 * 7);
        iVar29 = *piVar38;
        pvVar41 = local_80;
        if (((*(LPCRITICAL_SECTION *)(iVar29 + (int)local_90 * 0x38) == p_Stack_b4) &&
            (*(LPCRITICAL_SECTION *)(iVar29 + 4 + (int)local_90 * 0x38) == p_Stack_8c)) &&
           (uVar36 = FUN_100b6eee((uint *)local_ac,(uint *)(iVar29 + 8 + (int)local_90 * 0x38)),
           (char)uVar36 == '\0')) {
          local_ac = (LPCRITICAL_SECTION)(piVar38[4] * 0x1510);
          p_Stack_8c = *(LPCRITICAL_SECTION *)(*piVar38 + 0x30 + (int)local_88 * 8);
          p_Stack_b4 = (LPCRITICAL_SECTION)piVar38[3];
          local_88 = (LPCRITICAL_SECTION)&p_Stack_b4[0x31].RecursionCount;
          EnterCriticalSection(local_88);
          if (p_Stack_8c ==
              *(LPCRITICAL_SECTION *)((int)&local_ac[0x38].LockSemaphore + (int)p_Stack_b4)) {
            *(undefined4 *)((int)&local_ac[0x38].LockSemaphore + (int)p_Stack_b4) = 0;
          }
          (*(code *)(p_Stack_8c->DebugInfo->ProcessLocksList).Flink)(p_Stack_8c);
          LeaveCriticalSection(local_88);
          puVar25 = (undefined1 *)piVar38[2];
          puVar32 = (undefined1 *)((int)&local_90->DebugInfo + 1);
          if (puVar32 < puVar25) {
            do {
              iVar29 = *piVar38;
              puVar33 = puVar32 + 1;
              puVar30 = (undefined4 *)(iVar29 + (int)puVar32 * 0x38);
              uVar26 = puVar30[1];
              uVar43 = puVar30[2];
              uVar44 = puVar30[3];
              puVar23 = (undefined4 *)(iVar29 + -0x38 + (int)puVar32 * 0x38);
              *puVar23 = *puVar30;
              puVar23[1] = uVar26;
              puVar23[2] = uVar43;
              puVar23[3] = uVar44;
              puVar30 = (undefined4 *)(iVar29 + 0x10 + (int)puVar32 * 0x38);
              uVar26 = puVar30[1];
              uVar43 = puVar30[2];
              uVar44 = puVar30[3];
              puVar23 = (undefined4 *)(iVar29 + -0x28 + (int)puVar32 * 0x38);
              *puVar23 = *puVar30;
              puVar23[1] = uVar26;
              puVar23[2] = uVar43;
              puVar23[3] = uVar44;
              puVar30 = (undefined4 *)(iVar29 + 0x20 + (int)puVar32 * 0x38);
              uVar26 = puVar30[1];
              uVar43 = puVar30[2];
              uVar44 = puVar30[3];
              puVar23 = (undefined4 *)(iVar29 + -0x18 + (int)puVar32 * 0x38);
              *puVar23 = *puVar30;
              puVar23[1] = uVar26;
              puVar23[2] = uVar43;
              puVar23[3] = uVar44;
              *(undefined8 *)(iVar29 + -8 + (int)puVar32 * 0x38) =
                   *(undefined8 *)(iVar29 + 0x30 + (int)puVar32 * 0x38);
              puVar25 = *(undefined1 **)((int)&p_Stack_7c[0x59].OwningThread + (int)local_84);
              puVar32 = puVar33;
              pvVar41 = local_80;
            } while (puVar33 < puVar25);
          }
          local_a4 = (LPCRITICAL_SECTION)(puVar25 + -1);
          piVar38[2] = (int)local_a4;
        }
      }
    }
    uVar48 = FUN_100b6f4f((uint *)((int)pvVar41 + 0x10208));
    local_90 = (LPCRITICAL_SECTION)((ulonglong)uVar48 >> 0x20);
    local_88 = (LPCRITICAL_SECTION)uVar48;
    local_ac = (LPCRITICAL_SECTION)FUN_100b7401(piVar38,(uint)local_88,(uint)local_90);
    param_1 = local_80;
    local_9c = (LPCRITICAL_SECTION)((int)local_ac * 0x38);
    if (((local_ac == local_a4) ||
        (iVar29 = *piVar38, pvVar41 = local_80,
        *(LPCRITICAL_SECTION *)((int)&local_9c->DebugInfo + iVar29) != local_88)) ||
       (*(LPCRITICAL_SECTION *)((int)&local_9c->LockCount + iVar29) != local_90)) {
      if (local_a4 == (LPCRITICAL_SECTION)piVar38[1]) {
        lVar5 = (ulonglong)(uint)(piVar38[1] * 2) * 0x38;
        SVar22 = (SIZE_T)lVar5;
        if ((int)((ulonglong)lVar5 >> 0x20) != 0) {
          SVar22 = 0xffffffff;
        }
        p_Stack_b4 = (LPCRITICAL_SECTION)FUN_100d0ac9(SVar22);
        if (p_Stack_b4 != (LPCRITICAL_SECTION)0x0) {
          uVar36 = 0;
          if (piVar38[1] != 0) {
            do {
              uVar35 = uVar36 + 1;
              iVar29 = uVar36 * 0x38;
              puVar23 = (undefined4 *)(*piVar38 + iVar29);
              uVar26 = puVar23[1];
              uVar43 = puVar23[2];
              uVar44 = puVar23[3];
              puVar30 = (undefined4 *)(iVar29 + (int)p_Stack_b4);
              *puVar30 = *puVar23;
              puVar30[1] = uVar26;
              puVar30[2] = uVar43;
              puVar30[3] = uVar44;
              uVar26 = puVar23[5];
              uVar43 = puVar23[6];
              uVar44 = puVar23[7];
              puVar30 = (undefined4 *)(iVar29 + 0x10 + (int)p_Stack_b4);
              *puVar30 = puVar23[4];
              puVar30[1] = uVar26;
              puVar30[2] = uVar43;
              puVar30[3] = uVar44;
              uVar26 = puVar23[9];
              uVar43 = puVar23[10];
              uVar44 = puVar23[0xb];
              puVar30 = (undefined4 *)(iVar29 + 0x20 + (int)p_Stack_b4);
              *puVar30 = puVar23[8];
              puVar30[1] = uVar26;
              puVar30[2] = uVar43;
              puVar30[3] = uVar44;
              *(undefined8 *)(iVar29 + 0x30 + (int)p_Stack_b4) = *(undefined8 *)(puVar23 + 0xc);
              uVar36 = uVar35;
              pvVar41 = local_80;
            } while (uVar35 < *(uint *)((int)&p_Stack_7c[0x59].RecursionCount + (int)local_84));
          }
          thunk_FUN_100d0aac((LPVOID)*piVar38);
          piVar38[1] = piVar38[1] << 1;
          *piVar38 = (int)p_Stack_b4;
        }
      }
      param_1 = pvVar41;
      for (p_Var12 = (LPCRITICAL_SECTION)piVar38[2]; local_ac < p_Var12;
          p_Var12 = (LPCRITICAL_SECTION)((int)&p_Var12[-1].SpinCount + 3)) {
        iVar29 = *piVar38;
        puVar23 = (undefined4 *)(iVar29 + -0x38 + (int)p_Var12 * 0x38);
        uVar26 = puVar23[1];
        uVar43 = puVar23[2];
        uVar44 = puVar23[3];
        puVar30 = (undefined4 *)(iVar29 + (int)p_Var12 * 0x38);
        *puVar30 = *puVar23;
        puVar30[1] = uVar26;
        puVar30[2] = uVar43;
        puVar30[3] = uVar44;
        puVar30 = (undefined4 *)(iVar29 + -0x28 + (int)p_Var12 * 0x38);
        uVar26 = puVar30[1];
        uVar43 = puVar30[2];
        uVar44 = puVar30[3];
        puVar23 = (undefined4 *)(iVar29 + 0x10 + (int)p_Var12 * 0x38);
        *puVar23 = *puVar30;
        puVar23[1] = uVar26;
        puVar23[2] = uVar43;
        puVar23[3] = uVar44;
        puVar30 = (undefined4 *)(iVar29 + -0x18 + (int)p_Var12 * 0x38);
        uVar26 = puVar30[1];
        uVar43 = puVar30[2];
        uVar44 = puVar30[3];
        puVar23 = (undefined4 *)(iVar29 + 0x20 + (int)p_Var12 * 0x38);
        *puVar23 = *puVar30;
        puVar23[1] = uVar26;
        puVar23[2] = uVar43;
        puVar23[3] = uVar44;
        *(undefined8 *)(iVar29 + 0x30 + (int)p_Var12 * 0x38) =
             *(undefined8 *)(iVar29 + -8 + (int)p_Var12 * 0x38);
        param_1 = local_80;
      }
      iVar29 = *piVar38;
      p_Stack_b4 = (LPCRITICAL_SECTION)0x0;
      *(LPCRITICAL_SECTION *)((int)&local_9c->DebugInfo + iVar29) = local_88;
      *(LPCRITICAL_SECTION *)((int)&local_9c->LockCount + iVar29) = local_90;
      iVar29 = *piVar38;
      uVar26 = *(undefined4 *)((int)param_1 + 0x1020c);
      uVar43 = *(undefined4 *)((int)param_1 + 0x10210);
      uVar44 = *(undefined4 *)((int)param_1 + 0x10214);
      puVar30 = (undefined4 *)((int)&local_9c->RecursionCount + iVar29);
      *puVar30 = *(undefined4 *)((int)param_1 + 0x10208);
      puVar30[1] = uVar26;
      puVar30[2] = uVar43;
      puVar30[3] = uVar44;
      uVar26 = *(undefined4 *)((int)param_1 + 0x1021c);
      uVar43 = *(undefined4 *)((int)param_1 + 0x10220);
      uVar44 = *(undefined4 *)((int)param_1 + 0x10224);
      puVar30 = (undefined4 *)((int)&local_9c[1].DebugInfo + iVar29);
      *puVar30 = *(undefined4 *)((int)param_1 + 0x10218);
      puVar30[1] = uVar26;
      puVar30[2] = uVar43;
      puVar30[3] = uVar44;
      *(undefined8 *)((int)&local_9c[1].LockSemaphore + iVar29) =
           *(undefined8 *)((int)param_1 + 0x10228);
      piVar4 = *(int **)(piVar38[4] * 0x1510 + 0x510 + piVar38[3]);
      (**(code **)(*piVar4 + 0x58))(piVar4,(undefined4 *)((int)param_1 + 0x10208),&p_Stack_b4);
      *(LPCRITICAL_SECTION *)((int)&local_9c[2].DebugInfo + *piVar38) = p_Stack_b4;
      piVar38[2] = piVar38[2] + 1;
    }
    else {
      uVar36 = FUN_100b6eee((uint *)((int)local_80 + 0x10208),
                            (uint *)((int)&local_9c->RecursionCount + iVar29));
      if ((char)uVar36 != '\0') {
        local_a4 = (LPCRITICAL_SECTION)(piVar38[4] * 0x1510);
        p_Stack_8c = *(LPCRITICAL_SECTION *)((int)&local_9c[2].DebugInfo + *piVar38);
        p_Stack_b4 = (LPCRITICAL_SECTION)piVar38[3];
        p_Stack_98 = (LPCRITICAL_SECTION)&p_Stack_b4[0x31].RecursionCount;
        EnterCriticalSection(p_Stack_98);
        if (p_Stack_8c ==
            *(LPCRITICAL_SECTION *)((int)&local_a4[0x38].LockSemaphore + (int)p_Stack_b4)) {
          *(undefined4 *)((int)&local_a4[0x38].LockSemaphore + (int)p_Stack_b4) = 0;
        }
        (*(code *)(p_Stack_8c->DebugInfo->ProcessLocksList).Flink)(p_Stack_8c);
        LeaveCriticalSection(p_Stack_98);
        FUN_100b75cf(piVar38,(int)local_ac,local_88,local_90,(undefined4 *)((int)param_1 + 0x10208))
        ;
      }
    }
    p_Var12 = p_Stack_7c;
    p_Stack_b4 = *(LPCRITICAL_SECTION *)((int)&local_9c[2].DebugInfo + *piVar38);
    if (p_Stack_b4 != *(LPCRITICAL_SECTION *)((int)&p_Stack_7c[0x38].LockSemaphore + (int)local_84))
    {
      piVar38 = *(int **)((int)&p_Stack_7c[0x36].LockCount + (int)local_84);
      (**(code **)(*piVar38 + 0xac))(piVar38,p_Stack_b4);
      *(LPCRITICAL_SECTION *)((int)&p_Var12[0x38].LockSemaphore + (int)local_84) = p_Stack_b4;
    }
    uVar26 = CONCAT31((int3)((uint)p_Stack_b4 >> 8),uStack_b0._3_1_);
    *(undefined1 *)((int)param_1 + 0xf66d) = 0;
  }
  if ((*(char *)((int)param_1 + 0xf66e) != '\0') || ((char)uVar26 != '\0')) {
    if ((*(char *)((int)param_1 + 0x7642) == '\0') &&
       ((*(int *)((int)param_1 + 0x761c) != 0 || ((*(byte *)((int)param_1 + 0x7634) & 1) != 0)))) {
      iVar29 = 0xec0;
    }
    else {
      iVar29 = 0xed8;
    }
    pfVar1 = (float *)((int)param_1 + 0xfa34);
    pfVar2 = (float *)(iVar29 + (int)param_1);
    fVar47 = pfVar2[1];
    fVar7 = pfVar2[2];
    fVar8 = pfVar2[3];
    *pfVar1 = *pfVar2;
    *(float *)((int)param_1 + 0xfa38) = fVar47;
    *(float *)((int)param_1 + 0xfa3c) = fVar7;
    *(float *)((int)param_1 + 0xfa40) = fVar8;
    *(undefined8 *)((int)param_1 + 0xfa44) = *(undefined8 *)(iVar29 + 0x10 + (int)param_1);
    if (0xafff < *(int *)((int)param_1 + 0xf748)) {
      *pfVar1 = *(float *)((int)param_1 + 0xef0) + *pfVar1;
      *(float *)((int)param_1 + 0xfa38) =
           *(float *)((int)param_1 + 0xfa38) + *(float *)((int)param_1 + 0xef4);
    }
    if (*(int *)((int)param_1 + 0x761c) == 0) {
      *(undefined4 *)((int)param_1 + 0xfa44) = 0;
      *(undefined4 *)((int)param_1 + 0xfa48) = 0x3f800000;
    }
    p_Stack_b4 = (LPCRITICAL_SECTION)(*(int *)((int)param_1 + 0x10) * 0x1510);
    p_Stack_8c = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf6b0);
    if (((((*pfVar1 != *(float *)((int)&p_Stack_b4[0x53].RecursionCount + (int)p_Stack_8c)) ||
          (*(float *)((int)param_1 + 0xfa38) !=
           *(float *)((int)&p_Stack_b4[0x53].OwningThread + (int)p_Stack_8c))) ||
         (*(float *)((int)param_1 + 0xfa3c) !=
          *(float *)((int)&p_Stack_b4[0x53].LockSemaphore + (int)p_Stack_8c))) ||
        ((*(float *)((int)param_1 + 0xfa40) !=
          *(float *)((int)&p_Stack_b4[0x53].SpinCount + (int)p_Stack_8c) ||
         (*(float *)((int)param_1 + 0xfa44) !=
          *(float *)((int)&p_Stack_8c->DebugInfo + (int)&p_Stack_b4[0x54].DebugInfo))))) ||
       (p_Var12 = p_Stack_b4,
       *(float *)((int)param_1 + 0xfa48) !=
       *(float *)((int)&p_Stack_b4[0x54].LockCount + (int)p_Stack_8c))) {
      piVar38 = *(int **)((int)&p_Stack_b4[0x36].LockCount + (int)p_Stack_8c);
      (**(code **)(*piVar38 + 0xb0))(piVar38,1,pfVar1);
      fVar47 = *(float *)((int)param_1 + 0xfa38);
      fVar7 = *(float *)((int)param_1 + 0xfa3c);
      fVar8 = *(float *)((int)param_1 + 0xfa40);
      pfVar2 = (float *)((int)&p_Stack_b4[0x53].RecursionCount + (int)p_Stack_8c);
      *pfVar2 = *pfVar1;
      pfVar2[1] = fVar47;
      pfVar2[2] = fVar7;
      pfVar2[3] = fVar8;
      *(undefined8 *)((int)&p_Stack_8c->DebugInfo + (int)&p_Stack_b4[0x54].DebugInfo) =
           *(undefined8 *)((int)param_1 + 0xfa44);
      p_Var12 = p_Stack_8c;
    }
    uVar26 = CONCAT31((int3)((uint)p_Var12 >> 8),uStack_b0._3_1_);
    *(undefined1 *)((int)param_1 + 0xf66e) = 0;
  }
  if ((*(char *)((int)param_1 + 0x10230) != '\0') || ((char)uVar26 != '\0')) {
    FUN_100b5d8e(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),
                 *(int *)((int)param_1 + 0xfa2c),*(int *)((int)param_1 + 0xf9c8),
                 *(int *)((int)param_1 + 0xf9cc),*(int *)((int)param_1 + 0xf9d0),
                 *(int *)((int)param_1 + 0xf9d4));
    uVar26 = CONCAT31((int3)((uint)extraout_ECX_26 >> 8),uStack_b0._3_1_);
    *(undefined1 *)((int)param_1 + 0x10230) = 0;
  }
  p_Var12 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf664);
  if ((p_Var12 != (LPCRITICAL_SECTION)0x0) || ((char)uVar26 != '\0')) {
    if (*(char *)((int)param_1 + 0x7642) == '\0') {
      local_90 = p_Var12;
      uVar36 = 0;
      bVar42 = p_Var12 == (LPCRITICAL_SECTION)0x0;
      if (!bVar42) {
        for (; ((uint)p_Var12 >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
        }
      }
      while (!bVar42) {
        piVar38 = (int *)(uVar36 & 0xff);
        pbVar6 = (byte *)((int)&local_90 + ((int)uVar36 >> 3));
        *pbVar6 = *pbVar6 & ~('\x01' << (uVar36 & 7));
        uVar35 = (uint)*(byte *)((int)param_1 + (int)piVar38 * 8 + 0x713);
        uVar36 = *(uint *)((int)param_1 + (int)piVar38 * 8 + 0x714);
        if (uVar36 < uVar35) {
          fVar47 = (float)uVar35;
        }
        else {
          fVar47 = (float)((double)(int)uVar36 + (double)(&DAT_100dac40)[-((int)uVar36 >> 0x1f)]);
        }
        iVar29 = (int)piVar38 * 0x34;
        *(float *)((int)param_1 + iVar29 + 0xbc) = fVar47;
        bStack_91 = *(byte *)((int)param_1 + (int)piVar38 * 8 + 0x710);
        bStack_9d = *(byte *)((int)param_1 + (int)piVar38 * 8 + 0x711);
        local_92 = *(byte *)((int)param_1 + (int)piVar38 * 8 + 0x712);
        if (bStack_91 != 2) {
          fVar47 = 3.4028235e+38;
        }
        p_Stack_b4 = (LPCRITICAL_SECTION)0x0;
        if (bStack_91 != 2) {
          p_Stack_b4 = (LPCRITICAL_SECTION)(uint)bStack_91;
        }
        *(float *)((int)param_1 + iVar29 + 0xc0) = fVar47;
        if ((bStack_9d == 2) || (local_92 == 2)) {
          puVar34 = (uint *)((int)param_1 + iVar29 + 0x90);
          *(undefined4 *)((int)param_1 + iVar29 + 0x400) =
               *(undefined4 *)((int)param_1 + iVar29 + 0xc0);
          *puVar34 = 0x55;
          if ((bStack_9d != 2) && (local_92 != 2)) goto LAB_10031c57;
          uVar26 = 0xd5;
        }
        else {
          puVar34 = (uint *)((int)param_1 + iVar29 + 0x90);
          *puVar34 = *(uint *)(&DAT_100d2ef0 +
                              (((uint)local_92 * 2 | (uint)bStack_9d) * 2 | (uint)p_Stack_b4) * 4);
          *(undefined4 *)((int)param_1 + iVar29 + 0x400) =
               *(undefined4 *)((int)param_1 + iVar29 + 0xc0);
LAB_10031c57:
          local_88 = (LPCRITICAL_SECTION)(uint)bStack_9d;
          local_ac = (LPCRITICAL_SECTION)(uint)local_92;
          uVar26 = *(undefined4 *)
                    (&DAT_100d2ed0 +
                    (((int)local_ac * 2 | (uint)local_88) * 2 | (uint)p_Stack_b4) * 4);
        }
        local_88 = (LPCRITICAL_SECTION)(uint)bStack_9d;
        local_ac = (LPCRITICAL_SECTION)(uint)local_92;
        *(undefined4 *)((int)param_1 + iVar29 + 0x3d0) = uVar26;
        cVar10 = *(char *)((int)param_1 + (int)piVar38 * 4 + 30000);
        if ((cVar10 == '\x05') || (cVar10 == '\x06')) {
          puVar34 = (uint *)((int)param_1 + iVar29 + 0x3d0);
        }
        uVar36 = puVar34[1];
        uVar35 = puVar34[2];
        uVar18 = puVar34[3];
        puVar31 = (uint *)(iVar29 + 0xfa4c + (int)param_1);
        *puVar31 = *puVar34;
        puVar31[1] = uVar36;
        puVar31[2] = uVar35;
        puVar31[3] = uVar18;
        uVar36 = puVar34[5];
        uVar35 = puVar34[6];
        uVar18 = puVar34[7];
        puVar31[4] = puVar34[4];
        puVar31[5] = uVar36;
        puVar31[6] = uVar35;
        puVar31[7] = uVar18;
        uVar36 = puVar34[9];
        uVar35 = puVar34[10];
        uVar18 = puVar34[0xb];
        puVar31[8] = puVar34[8];
        puVar31[9] = uVar36;
        puVar31[10] = uVar35;
        puVar31[0xb] = uVar18;
        puVar31[0xc] = puVar34[0xc];
        local_84 = piVar38;
        p_Stack_7c = (LPCRITICAL_SECTION)
                     FUN_100b7050((void *)(*(int *)((int)param_1 + 0xf6b4) + 0x39c),puVar31);
        local_9c = *(LPCRITICAL_SECTION *)((int)param_1 + (int)local_84 * 4 + 0xf8fc);
        if (p_Stack_7c != local_9c) {
          local_a4 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf6b4);
          if (local_9c != (LPCRITICAL_SECTION)0x0) {
            (**(code **)&local_9c->DebugInfo->CreatorBackTraceIndexHigh)(local_9c,&uStack_50);
            p_Stack_b4 = (LPCRITICAL_SECTION)local_a4[0x26].SpinCount;
            local_88 = (LPCRITICAL_SECTION)
                       ((((((iStack_38 + -1) * 0x10 | iStack_3c - 1U) << 3 | uStack_44) << 3 |
                         uStack_48) << 3 | uStack_4c) << 8 | uStack_50);
            local_ac = (LPCRITICAL_SECTION)0x0;
            if (p_Stack_b4 != (LPCRITICAL_SECTION)0x0) {
              p_Stack_8c = local_a4[0x26].OwningThread;
              p_Var12 = (LPCRITICAL_SECTION)0x0;
              p_Var13 = p_Stack_b4;
              do {
                local_ac = (LPCRITICAL_SECTION)
                           ((uint)((int)&p_Var13->DebugInfo + (int)&p_Var12->DebugInfo) >> 1);
                p_Stack_b4 = *(LPCRITICAL_SECTION *)((int)p_Stack_8c + (int)local_ac * 0x40);
                p_Var14 = local_ac;
                if ((*(int *)((int)p_Stack_8c + (int)local_ac * 0x40 + 4) == 0) &&
                   (p_Stack_b4 <= local_88)) {
                  if (local_88 <= p_Stack_b4) break;
                  p_Var12 = (LPCRITICAL_SECTION)((int)&local_ac->DebugInfo + 1);
                  local_ac = p_Var13;
                  p_Var14 = p_Var12;
                }
                bVar42 = local_ac != p_Var12;
                p_Var13 = local_ac;
                local_ac = p_Var14;
              } while (bVar42);
            }
            p_Var12 = local_ac;
            p_Var13 = (LPCRITICAL_SECTION)((int)local_ac * 0x40);
            p_Stack_98 = p_Var13;
            if (((local_ac == (LPCRITICAL_SECTION)local_a4[0x26].SpinCount) ||
                (*(LPCRITICAL_SECTION *)
                  ((int)&p_Var13->DebugInfo + (int)local_a4[0x26].OwningThread) != local_88)) ||
               (param_1 = local_80,
               *(int *)((int)&p_Var13->LockCount + (int)local_a4[0x26].OwningThread) != 0)) {
              if ((HANDLE)local_a4[0x26].SpinCount == local_a4[0x26].LockSemaphore) {
                lVar5 = (ulonglong)(uint)((int)local_a4[0x26].LockSemaphore * 2) * 0x40;
                SVar22 = (SIZE_T)lVar5;
                if ((int)((ulonglong)lVar5 >> 0x20) != 0) {
                  SVar22 = 0xffffffff;
                }
                p_Stack_b4 = (LPCRITICAL_SECTION)FUN_100d0ac9(SVar22);
                if (p_Stack_b4 != (LPCRITICAL_SECTION)0x0) {
                  if (local_a4[0x26].LockSemaphore != (HANDLE)0x0) {
                    pvVar39 = (HANDLE)0x0;
                    do {
                      iVar29 = (int)pvVar39 * 0x40;
                      pvVar39 = (HANDLE)((int)pvVar39 + 1);
                      puVar23 = (undefined4 *)((int)local_a4[0x26].OwningThread + iVar29);
                      uVar26 = puVar23[1];
                      uVar43 = puVar23[2];
                      uVar44 = puVar23[3];
                      puVar30 = (undefined4 *)(iVar29 + (int)p_Stack_b4);
                      *puVar30 = *puVar23;
                      puVar30[1] = uVar26;
                      puVar30[2] = uVar43;
                      puVar30[3] = uVar44;
                      uVar26 = puVar23[5];
                      uVar43 = puVar23[6];
                      uVar44 = puVar23[7];
                      puVar30 = (undefined4 *)(iVar29 + 0x10 + (int)p_Stack_b4);
                      *puVar30 = puVar23[4];
                      puVar30[1] = uVar26;
                      puVar30[2] = uVar43;
                      puVar30[3] = uVar44;
                      uVar26 = puVar23[9];
                      uVar43 = puVar23[10];
                      uVar44 = puVar23[0xb];
                      puVar30 = (undefined4 *)(iVar29 + 0x20 + (int)p_Stack_b4);
                      *puVar30 = puVar23[8];
                      puVar30[1] = uVar26;
                      puVar30[2] = uVar43;
                      puVar30[3] = uVar44;
                      uVar26 = puVar23[0xd];
                      uVar43 = puVar23[0xe];
                      uVar44 = puVar23[0xf];
                      puVar30 = (undefined4 *)(iVar29 + 0x30 + (int)p_Stack_b4);
                      *puVar30 = puVar23[0xc];
                      puVar30[1] = uVar26;
                      puVar30[2] = uVar43;
                      puVar30[3] = uVar44;
                      p_Var12 = local_ac;
                    } while (pvVar39 < local_a4[0x26].LockSemaphore);
                  }
                  thunk_FUN_100d0aac(local_a4[0x26].OwningThread);
                  local_a4[0x26].LockSemaphore = (HANDLE)((int)local_a4[0x26].LockSemaphore << 1);
                  local_a4[0x26].OwningThread = p_Stack_b4;
                }
              }
              p_Stack_b4 = (LPCRITICAL_SECTION)local_a4[0x26].SpinCount;
              p_Var13 = p_Stack_b4;
              if (p_Var12 < p_Stack_b4) {
                do {
                  pvVar39 = local_a4[0x26].OwningThread;
                  iVar29 = (int)p_Var13 * 0x40;
                  p_Var13 = (LPCRITICAL_SECTION)((int)&p_Var13[-1].SpinCount + 3);
                  puVar23 = (undefined4 *)(iVar29 + -0x40 + (int)pvVar39);
                  uVar26 = puVar23[1];
                  uVar43 = puVar23[2];
                  uVar44 = puVar23[3];
                  puVar30 = (undefined4 *)(iVar29 + (int)pvVar39);
                  *puVar30 = *puVar23;
                  puVar30[1] = uVar26;
                  puVar30[2] = uVar43;
                  puVar30[3] = uVar44;
                  puVar30 = (undefined4 *)(iVar29 + -0x30 + (int)pvVar39);
                  uVar26 = puVar30[1];
                  uVar43 = puVar30[2];
                  uVar44 = puVar30[3];
                  puVar23 = (undefined4 *)(iVar29 + 0x10 + (int)pvVar39);
                  *puVar23 = *puVar30;
                  puVar23[1] = uVar26;
                  puVar23[2] = uVar43;
                  puVar23[3] = uVar44;
                  puVar30 = (undefined4 *)(iVar29 + -0x20 + (int)pvVar39);
                  uVar26 = puVar30[1];
                  uVar43 = puVar30[2];
                  uVar44 = puVar30[3];
                  puVar23 = (undefined4 *)(iVar29 + 0x20 + (int)pvVar39);
                  *puVar23 = *puVar30;
                  puVar23[1] = uVar26;
                  puVar23[2] = uVar43;
                  puVar23[3] = uVar44;
                  puVar30 = (undefined4 *)(iVar29 + -0x10 + (int)pvVar39);
                  uVar26 = puVar30[1];
                  uVar43 = puVar30[2];
                  uVar44 = puVar30[3];
                  puVar23 = (undefined4 *)(iVar29 + 0x30 + (int)pvVar39);
                  *puVar23 = *puVar30;
                  puVar23[1] = uVar26;
                  puVar23[2] = uVar43;
                  puVar23[3] = uVar44;
                } while (p_Var12 < p_Var13);
                p_Stack_98 = (LPCRITICAL_SECTION)((int)p_Var12 << 6);
              }
              p_Var13 = p_Stack_98;
              pvVar39 = local_a4[0x26].OwningThread;
              *(LPCRITICAL_SECTION *)((int)&p_Stack_98->DebugInfo + (int)pvVar39) = local_88;
              *(undefined4 *)((int)&p_Stack_98->LockCount + (int)pvVar39) = 0;
              pvVar39 = local_a4[0x26].OwningThread;
              puVar34 = (uint *)((int)&p_Stack_98->RecursionCount + (int)pvVar39);
              *puVar34 = uStack_50;
              puVar34[1] = uStack_4c;
              puVar34[2] = uStack_48;
              puVar34[3] = uStack_44;
              puVar30 = (undefined4 *)((int)&p_Stack_98[1].DebugInfo + (int)pvVar39);
              *puVar30 = uStack_40;
              puVar30[1] = iStack_3c;
              puVar30[2] = iStack_38;
              puVar30[3] = uStack_34;
              puVar30 = (undefined4 *)((int)&p_Stack_98[1].LockSemaphore + (int)pvVar39);
              *puVar30 = uStack_30;
              puVar30[1] = uStack_2c;
              puVar30[2] = uStack_28;
              puVar30[3] = uStack_24;
              *(undefined4 *)((int)&p_Stack_98[2].RecursionCount + (int)pvVar39) = uStack_20;
              p_Stack_b4 = (LPCRITICAL_SECTION)FUN_100d0a95(0x2d0);
              param_1 = local_80;
              if (p_Stack_b4 != (LPCRITICAL_SECTION)0x0) {
                FUN_100d150c((int *)p_Stack_b4,0,0x2d0);
              }
              *(LPCRITICAL_SECTION *)
               ((int)local_a4[0x26].OwningThread + (int)&p_Var13[2].OwningThread) = p_Stack_b4;
              local_a4[0x26].SpinCount = local_a4[0x26].SpinCount + 1;
            }
            iVar29 = *(int *)((int)&p_Var13[2].OwningThread + (int)local_a4[0x26].OwningThread);
            if (iVar29 != 0) {
              uVar36 = 0;
              do {
                if (*(LPCRITICAL_SECTION *)(iVar29 + 0x1c + uVar36 * 0x24) == local_9c) {
                  *(undefined1 *)(iVar29 + 0x20 + uVar36 * 0x24) = 0;
                  break;
                }
                uVar36 = uVar36 + 1;
              } while (uVar36 < 0x14);
            }
          }
          *(LPCRITICAL_SECTION *)((int)param_1 + (int)local_84 * 4 + 0xf8fc) = p_Stack_7c;
        }
        pbVar6 = (byte *)((int)param_1 + ((int)local_84 >> 3) + 0xf664);
        *pbVar6 = *pbVar6 & ~('\x01' << ((uint)local_84 & 7));
        uVar36 = 0;
        bVar42 = local_90 == (LPCRITICAL_SECTION)0x0;
        if (!bVar42) {
          for (; ((uint)local_90 >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
          }
        }
      }
      FUN_100b5b86(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),0,0x10,
                   (int)param_1 + 0xf8fc);
      uVar26 = extraout_ECX_27;
    }
    else if (*(int *)((int)param_1 + 0xf82c) != 0) {
      FUN_100b5b86(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),0,1,
                   (int)param_1 + 0xf6d8);
      *(uint *)((int)param_1 + 0xf664) = *(uint *)((int)param_1 + 0xf664) & 0xfffffffe;
      uVar26 = extraout_ECX_28;
    }
  }
  if (*(uint *)((int)param_1 + 0xf69c) == 0) {
    uVar36 = CONCAT31((int3)((uint)uVar26 >> 8),uStack_b0._3_1_);
    if (uStack_b0._3_1_ == '\0') goto LAB_100324f7;
  }
  local_88 = (LPCRITICAL_SECTION)(*(uint *)((int)param_1 + 0xf69c) & 0xf);
  uVar36 = 0;
  bVar42 = local_88 == (LPCRITICAL_SECTION)0x0;
  if (!bVar42) {
    for (; ((uint)local_88 >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
    }
  }
  while (!bVar42) {
    pbVar6 = (byte *)((int)&local_88 + ((int)uVar36 >> 3));
    *pbVar6 = *pbVar6 & ~('\x01' << (uVar36 & 7));
    local_84 = (int *)(uVar36 & 0xff);
    uVar35 = (uint)*(byte *)((int)param_1 + (int)local_84 * 8 + 0x7fb);
    uVar36 = *(uint *)((int)param_1 + (int)local_84 * 8 + 0x7fc);
    if (uVar36 < uVar35) {
      fVar47 = (float)uVar35;
    }
    else {
      fVar47 = (float)((double)(int)uVar36 + (double)(&DAT_100dac40)[-((int)uVar36 >> 0x1f)]);
    }
    iVar29 = (int)local_84 * 0x34;
    *(float *)((int)param_1 + iVar29 + 0x84c) = fVar47;
    bStack_91 = *(byte *)((int)param_1 + (int)local_84 * 8 + 0x7f8);
    bVar28 = *(byte *)((int)param_1 + (int)local_84 * 8 + 0x7f9);
    bVar3 = *(byte *)((int)param_1 + (int)local_84 * 8 + 0x7fa);
    *(undefined4 *)((int)param_1 + iVar29 + 0x850) = 0x7f7fffff;
    if ((bVar28 == 2) || (bVar3 == 2)) {
      uVar26 = 0;
    }
    else {
      uVar26 = *(undefined4 *)
                (&DAT_100d2ef0 + (((uint)bVar3 * 2 | (uint)bVar28) * 2 | (uint)bStack_91) * 4);
    }
    *(undefined4 *)(iVar29 + 0x820 + (int)param_1) = uVar26;
    puVar34 = (uint *)(iVar29 + 0x820 + (int)param_1);
    uVar35 = puVar34[1];
    uVar18 = puVar34[2];
    uVar15 = puVar34[3];
    uVar36 = *(uint *)(iVar29 + 0x850 + (int)param_1);
    puVar31 = (uint *)((int)param_1 + iVar29 + 0xfd8c);
    *puVar31 = *puVar34;
    puVar31[1] = uVar35;
    puVar31[2] = uVar18;
    puVar31[3] = uVar15;
    puVar34 = (uint *)(iVar29 + 0x830 + (int)param_1);
    uVar35 = puVar34[1];
    uVar18 = puVar34[2];
    uVar15 = puVar34[3];
    puVar31[4] = *puVar34;
    puVar31[5] = uVar35;
    puVar31[6] = uVar18;
    puVar31[7] = uVar15;
    puVar34 = (uint *)(iVar29 + 0x840 + (int)param_1);
    uVar35 = puVar34[1];
    uVar18 = puVar34[2];
    uVar15 = puVar34[3];
    puVar31[8] = *puVar34;
    puVar31[9] = uVar35;
    puVar31[10] = uVar18;
    puVar31[0xb] = uVar15;
    puVar31[0xc] = uVar36;
    p_Var12 = (LPCRITICAL_SECTION)
              FUN_100b7050((void *)(*(int *)((int)param_1 + 0xf6b4) + 0x39c),puVar31);
    local_78 = CONCAT44(local_78._4_4_,p_Var12);
    local_9c = *(LPCRITICAL_SECTION *)((int)param_1 + (int)local_84 * 4 + 0xf9b0);
    if (p_Var12 != local_9c) {
      local_a4 = *(LPCRITICAL_SECTION *)((int)param_1 + 0xf6b4);
      if (local_9c != (LPCRITICAL_SECTION)0x0) {
        (**(code **)&local_9c->DebugInfo->CreatorBackTraceIndexHigh)(local_9c,&uStack_50);
        p_Stack_b4 = (LPCRITICAL_SECTION)local_a4[0x26].SpinCount;
        local_90 = (LPCRITICAL_SECTION)
                   ((((((iStack_38 + -1) * 0x10 | iStack_3c - 1U) << 3 | uStack_44) << 3 | uStack_48
                     ) << 3 | uStack_4c) << 8 | uStack_50);
        local_ac = (LPCRITICAL_SECTION)0x0;
        if (p_Stack_b4 != (LPCRITICAL_SECTION)0x0) {
          p_Stack_8c = local_a4[0x26].OwningThread;
          p_Var12 = (LPCRITICAL_SECTION)0x0;
          p_Var13 = p_Stack_b4;
          do {
            local_ac = (LPCRITICAL_SECTION)
                       ((uint)((int)&p_Var13->DebugInfo + (int)&p_Var12->DebugInfo) >> 1);
            p_Stack_b4 = *(LPCRITICAL_SECTION *)((int)p_Stack_8c + (int)local_ac * 0x40);
            p_Stack_7c = *(LPCRITICAL_SECTION *)((int)p_Stack_8c + (int)local_ac * 0x40 + 4);
            p_Var14 = local_ac;
            if ((p_Stack_7c == (LPCRITICAL_SECTION)0x0) && (p_Stack_b4 <= local_90)) {
              if (local_90 <= p_Stack_b4) break;
              p_Var12 = (LPCRITICAL_SECTION)((int)&local_ac->DebugInfo + 1);
              local_ac = p_Var13;
              p_Var14 = p_Var12;
            }
            bVar42 = local_ac != p_Var12;
            p_Var13 = local_ac;
            local_ac = p_Var14;
          } while (bVar42);
        }
        p_Var12 = local_ac;
        p_Var13 = (LPCRITICAL_SECTION)((int)local_ac * 0x40);
        p_Stack_98 = p_Var13;
        if (((local_ac == (LPCRITICAL_SECTION)local_a4[0x26].SpinCount) ||
            (*(LPCRITICAL_SECTION *)((int)&p_Var13->DebugInfo + (int)local_a4[0x26].OwningThread) !=
             local_90)) ||
           (param_1 = local_80,
           *(int *)((int)&p_Var13->LockCount + (int)local_a4[0x26].OwningThread) != 0)) {
          if ((HANDLE)local_a4[0x26].SpinCount == local_a4[0x26].LockSemaphore) {
            lVar5 = (ulonglong)(uint)((int)local_a4[0x26].LockSemaphore * 2) * 0x40;
            SVar22 = (SIZE_T)lVar5;
            if ((int)((ulonglong)lVar5 >> 0x20) != 0) {
              SVar22 = 0xffffffff;
            }
            p_Stack_b4 = (LPCRITICAL_SECTION)FUN_100d0ac9(SVar22);
            if (p_Stack_b4 != (LPCRITICAL_SECTION)0x0) {
              if (local_a4[0x26].LockSemaphore != (HANDLE)0x0) {
                pvVar39 = (HANDLE)0x0;
                do {
                  iVar29 = (int)pvVar39 * 0x40;
                  pvVar39 = (HANDLE)((int)pvVar39 + 1);
                  puVar23 = (undefined4 *)((int)local_a4[0x26].OwningThread + iVar29);
                  uVar26 = puVar23[1];
                  uVar43 = puVar23[2];
                  uVar44 = puVar23[3];
                  puVar30 = (undefined4 *)(iVar29 + (int)p_Stack_b4);
                  *puVar30 = *puVar23;
                  puVar30[1] = uVar26;
                  puVar30[2] = uVar43;
                  puVar30[3] = uVar44;
                  uVar26 = puVar23[5];
                  uVar43 = puVar23[6];
                  uVar44 = puVar23[7];
                  puVar30 = (undefined4 *)(iVar29 + 0x10 + (int)p_Stack_b4);
                  *puVar30 = puVar23[4];
                  puVar30[1] = uVar26;
                  puVar30[2] = uVar43;
                  puVar30[3] = uVar44;
                  uVar26 = puVar23[9];
                  uVar43 = puVar23[10];
                  uVar44 = puVar23[0xb];
                  puVar30 = (undefined4 *)(iVar29 + 0x20 + (int)p_Stack_b4);
                  *puVar30 = puVar23[8];
                  puVar30[1] = uVar26;
                  puVar30[2] = uVar43;
                  puVar30[3] = uVar44;
                  uVar26 = puVar23[0xd];
                  uVar43 = puVar23[0xe];
                  uVar44 = puVar23[0xf];
                  puVar30 = (undefined4 *)(iVar29 + 0x30 + (int)p_Stack_b4);
                  *puVar30 = puVar23[0xc];
                  puVar30[1] = uVar26;
                  puVar30[2] = uVar43;
                  puVar30[3] = uVar44;
                  p_Var12 = local_ac;
                } while (pvVar39 < local_a4[0x26].LockSemaphore);
              }
              thunk_FUN_100d0aac(local_a4[0x26].OwningThread);
              local_a4[0x26].LockSemaphore = (HANDLE)((int)local_a4[0x26].LockSemaphore << 1);
              local_a4[0x26].OwningThread = p_Stack_b4;
            }
          }
          p_Stack_b4 = (LPCRITICAL_SECTION)local_a4[0x26].SpinCount;
          p_Var13 = p_Stack_b4;
          if (p_Var12 < p_Stack_b4) {
            do {
              pvVar39 = local_a4[0x26].OwningThread;
              iVar29 = (int)p_Var13 * 0x40;
              p_Var13 = (LPCRITICAL_SECTION)((int)&p_Var13[-1].SpinCount + 3);
              puVar23 = (undefined4 *)(iVar29 + -0x40 + (int)pvVar39);
              uVar26 = puVar23[1];
              uVar43 = puVar23[2];
              uVar44 = puVar23[3];
              puVar30 = (undefined4 *)(iVar29 + (int)pvVar39);
              *puVar30 = *puVar23;
              puVar30[1] = uVar26;
              puVar30[2] = uVar43;
              puVar30[3] = uVar44;
              puVar30 = (undefined4 *)(iVar29 + -0x30 + (int)pvVar39);
              uVar26 = puVar30[1];
              uVar43 = puVar30[2];
              uVar44 = puVar30[3];
              puVar23 = (undefined4 *)(iVar29 + 0x10 + (int)pvVar39);
              *puVar23 = *puVar30;
              puVar23[1] = uVar26;
              puVar23[2] = uVar43;
              puVar23[3] = uVar44;
              puVar30 = (undefined4 *)(iVar29 + -0x20 + (int)pvVar39);
              uVar26 = puVar30[1];
              uVar43 = puVar30[2];
              uVar44 = puVar30[3];
              puVar23 = (undefined4 *)(iVar29 + 0x20 + (int)pvVar39);
              *puVar23 = *puVar30;
              puVar23[1] = uVar26;
              puVar23[2] = uVar43;
              puVar23[3] = uVar44;
              puVar30 = (undefined4 *)(iVar29 + -0x10 + (int)pvVar39);
              uVar26 = puVar30[1];
              uVar43 = puVar30[2];
              uVar44 = puVar30[3];
              puVar23 = (undefined4 *)(iVar29 + 0x30 + (int)pvVar39);
              *puVar23 = *puVar30;
              puVar23[1] = uVar26;
              puVar23[2] = uVar43;
              puVar23[3] = uVar44;
            } while (p_Var12 < p_Var13);
            p_Stack_98 = (LPCRITICAL_SECTION)((int)p_Var12 << 6);
          }
          p_Var13 = p_Stack_98;
          pvVar39 = local_a4[0x26].OwningThread;
          *(LPCRITICAL_SECTION *)((int)&p_Stack_98->DebugInfo + (int)pvVar39) = local_90;
          *(undefined4 *)((int)&p_Stack_98->LockCount + (int)pvVar39) = 0;
          pvVar39 = local_a4[0x26].OwningThread;
          puVar34 = (uint *)((int)&p_Stack_98->RecursionCount + (int)pvVar39);
          *puVar34 = uStack_50;
          puVar34[1] = uStack_4c;
          puVar34[2] = uStack_48;
          puVar34[3] = uStack_44;
          puVar30 = (undefined4 *)((int)&p_Stack_98[1].DebugInfo + (int)pvVar39);
          *puVar30 = uStack_40;
          puVar30[1] = iStack_3c;
          puVar30[2] = iStack_38;
          puVar30[3] = uStack_34;
          puVar30 = (undefined4 *)((int)&p_Stack_98[1].LockSemaphore + (int)pvVar39);
          *puVar30 = uStack_30;
          puVar30[1] = uStack_2c;
          puVar30[2] = uStack_28;
          puVar30[3] = uStack_24;
          *(undefined4 *)((int)&p_Stack_98[2].RecursionCount + (int)pvVar39) = uStack_20;
          p_Stack_b4 = (LPCRITICAL_SECTION)FUN_100d0a95(0x2d0);
          param_1 = local_80;
          if (p_Stack_b4 != (LPCRITICAL_SECTION)0x0) {
            FUN_100d150c((int *)p_Stack_b4,0,0x2d0);
          }
          *(LPCRITICAL_SECTION *)((int)local_a4[0x26].OwningThread + (int)&p_Var13[2].OwningThread)
               = p_Stack_b4;
          local_a4[0x26].SpinCount = local_a4[0x26].SpinCount + 1;
        }
        iVar29 = *(int *)((int)&p_Var13[2].OwningThread + (int)local_a4[0x26].OwningThread);
        if (iVar29 != 0) {
          uVar36 = 0;
          do {
            if (*(LPCRITICAL_SECTION *)(iVar29 + 0x1c + uVar36 * 0x24) == local_9c) {
              *(undefined1 *)(iVar29 + 0x20 + uVar36 * 0x24) = 0;
              break;
            }
            uVar36 = uVar36 + 1;
          } while (uVar36 < 0x14);
        }
      }
      *(undefined4 *)((int)param_1 + (int)local_84 * 4 + 0xf9b0) = (undefined4)local_78;
    }
    uVar36 = 0;
    bVar42 = local_88 == (LPCRITICAL_SECTION)0x0;
    if (!bVar42) {
      for (; ((uint)local_88 >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
      }
    }
  }
  iVar21 = *(int *)((int)param_1 + 0xf6b0) + *(int *)((int)param_1 + 0x10) * 0x1510 + 0x510;
  iVar29 = *(int *)((int)param_1 + 0xf9b0);
  bVar42 = *(int *)(iVar21 + 0x44) != iVar29;
  if (bVar42) {
    *(int *)(iVar21 + 0x44) = iVar29;
  }
  uVar36 = (uint)bVar42;
  iVar29 = 0;
  if (*(int *)(iVar21 + 0x48) != *(int *)((int)param_1 + 0xf9b4)) {
    *(int *)(iVar21 + 0x48) = *(int *)((int)param_1 + 0xf9b4);
    if (uVar36 == 0) {
      iVar29 = 1;
      uVar36 = 1;
    }
    else {
      uVar36 = 2;
      iVar29 = 0;
    }
  }
  if (*(int *)(iVar21 + 0x4c) != *(int *)((int)param_1 + 0xf9b8)) {
    *(int *)(iVar21 + 0x4c) = *(int *)((int)param_1 + 0xf9b8);
    if (uVar36 == 0) {
      iVar29 = 2;
      uVar36 = 1;
    }
    else {
      uVar36 = 3 - iVar29;
    }
  }
  iVar24 = *(int *)((int)param_1 + 0xf9bc);
  if (*(int *)(iVar21 + 0x50) == iVar24) {
LAB_100324d3:
    if (uVar36 != 0) goto LAB_100324d7;
  }
  else {
    *(int *)(iVar21 + 0x50) = iVar24;
    if (uVar36 != 0) {
      uVar36 = 4 - iVar29;
      goto LAB_100324d3;
    }
    uVar36 = 1;
    iVar29 = 3;
LAB_100324d7:
    (**(code **)(**(int **)(iVar21 + 4) + 0x68))
              (*(int **)(iVar21 + 4),iVar29,uVar36,iVar21 + iVar29 * 4 + 0x44);
    iVar24 = extraout_ECX_29;
  }
  uVar36 = CONCAT31((int3)((uint)iVar24 >> 8),uStack_b0._3_1_);
  *(undefined4 *)((int)param_1 + 0xf69c) = 0;
LAB_100324f7:
  if ((*(char *)((int)param_1 + 0xf66f) != '\0') || ((char)uVar36 != '\0')) {
    FUN_100b5c72(*(void **)((int)param_1 + 0xf6b0),*(int *)((int)param_1 + 0x10),uVar36,0x10,
                 (int)param_1 + 0xf9d8,(int)param_1 + 0xfc8,(int)param_1 + 0x100c);
    uVar36 = (uint)uStack_b0 >> 0x18;
    *(undefined1 *)((int)param_1 + 0xf66f) = 0;
  }
  if ((*(char *)((int)param_1 + 0xf670) != '\0') || ((char)uVar36 != '\0')) {
    iVar29 = *(int *)((int)param_1 + 0xfa18);
    if (iVar29 == *(int *)((int)param_1 + 0xf6d0)) {
      iVar21 = 0x2a;
    }
    else {
      iVar21 = *(int *)((int)param_1 + 0xfa24);
    }
    iVar27 = *(int *)((int)param_1 + 0x10) * 0x1510;
    iVar24 = *(int *)((int)param_1 + 0xf6b0);
    if (((iVar29 != *(int *)(iVar27 + 0x7c4 + iVar24)) ||
        (iVar21 != *(int *)(iVar27 + 0x7c8 + iVar24))) || (*(int *)(iVar27 + 0x7cc + iVar24) != 0))
    {
      *(int *)(iVar27 + 0x7c4 + iVar24) = iVar29;
      *(int *)(iVar27 + 0x7c8 + iVar24) = iVar21;
      *(undefined4 *)(iVar27 + 0x7cc + iVar24) = 0;
      piVar38 = *(int **)(iVar27 + 0x514 + iVar24);
      (**(code **)(*piVar38 + 0x4c))(piVar38,iVar29,iVar21,0);
    }
    *(undefined1 *)((int)param_1 + 0xf670) = 0;
  }
  uVar36 = 0;
  do {
    iVar29 = *(int *)((int)param_1 + uVar36 * 4 + 0xf830);
    if (iVar29 != 0) {
      iVar21 = *(int *)((int)param_1 + uVar36 * 4 + 0xf844);
      p_Stack_64 = (LPCRITICAL_SECTION)0x0;
      iStack_60 = 0;
      bVar28 = (byte)iVar21;
      uStack_5c = *(uint *)(*(int *)((int)param_1 + uVar36 * 4 + 0xf830) + 0x14) >> (bVar28 & 0x1f);
      if (uStack_5c == 0) {
        uStack_5c = local_54;
      }
      uStack_58 = *(uint *)(*(int *)((int)param_1 + uVar36 * 4 + 0xf830) + 0x18) >> (bVar28 & 0x1f);
      if (uStack_58 == 0) {
        uStack_58 = 1;
      }
      (**(code **)(**(int **)((int)param_1 + uVar36 * 4 + 0xf830) + 0xc))
                (*(int *)((int)param_1 + uVar36 * 4 + 0xf854) * *(int *)(iVar29 + 0x2c) + iVar21,
                 &p_Stack_64);
    }
    uVar36 = uVar36 + 1;
  } while (uVar36 < 4);
  iVar21 = 0xb94;
  iVar29 = *(int *)((int)param_1 + 0xf840);
  if (*(char *)((int)param_1 + 0x7642) == '\0') {
    iVar21 = 0x790;
  }
  if (((iVar29 != 0) && (*(int *)(iVar21 + (int)param_1) != 0)) &&
     (*(int *)(iVar21 + 4 + (int)param_1) != 0)) {
    p_Stack_64 = (LPCRITICAL_SECTION)0x0;
    iStack_60 = 0;
    bVar28 = (byte)*(int *)((int)param_1 + 0xf864);
    uStack_5c = *(uint *)(iVar29 + 0x14) >> (bVar28 & 0x1f);
    if (uStack_5c == 0) {
      uStack_5c = local_54;
    }
    uStack_58 = *(uint *)(iVar29 + 0x18) >> (bVar28 & 0x1f);
    if (uStack_58 == 0) {
      uStack_58 = 1;
    }
    (**(code **)(**(int **)((int)param_1 + 0xf840) + 0xc))
              (*(int *)(iVar29 + 0x2c) * *(int *)((int)param_1 + 0xf868) +
               *(int *)((int)param_1 + 0xf864),&p_Stack_64);
  }
  return cStack_a5;
}

