/*
 * FUN_10014f60 at 10014f60
 * undefined4 __fastcall FUN_10014f60(int param_1)
 * Address ranges: 10014f60-100172a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10016dfb) */

undefined4 __fastcall FUN_10014f60(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  DWORD *pDVar3;
  LONG *pLVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  _RTL_CRITICAL_SECTION *p_Var12;
  _LIST_ENTRY *p_Var13;
  _LIST_ENTRY *p_Var14;
  DWORD DVar15;
  DWORD DVar16;
  ULONG_PTR UVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  char cVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  undefined1 *puVar29;
  int iVar30;
  SIZE_T SVar31;
  undefined4 *puVar32;
  undefined1 *puVar33;
  int *piVar34;
  byte bVar35;
  int iVar36;
  uint *puVar37;
  PRTL_CRITICAL_SECTION_DEBUG p_Var38;
  uint *puVar39;
  undefined1 *puVar40;
  uint uVar41;
  PRTL_CRITICAL_SECTION_DEBUG p_Var42;
  PRTL_CRITICAL_SECTION_DEBUG p_Var43;
  PRTL_CRITICAL_SECTION_DEBUG p_Var44;
  HANDLE pvVar45;
  HANDLE pvVar46;
  PRTL_CRITICAL_SECTION_DEBUG p_Var47;
  PRTL_CRITICAL_SECTION_DEBUG p_Var48;
  undefined4 *puVar49;
  bool bVar50;
  float fVar51;
  undefined8 uVar52;
  undefined4 uStack_a0;
  PRTL_CRITICAL_SECTION_DEBUG local_9c;
  PRTL_CRITICAL_SECTION_DEBUG local_98;
  bool bStack_93;
  byte local_92;
  byte local_91;
  PRTL_CRITICAL_SECTION_DEBUG local_90;
  PRTL_CRITICAL_SECTION_DEBUG p_Stack_8c;
  PRTL_CRITICAL_SECTION_DEBUG p_Stack_88;
  PRTL_CRITICAL_SECTION_DEBUG local_84;
  PRTL_CRITICAL_SECTION_DEBUG p_Stack_80;
  int local_7c;
  PRTL_CRITICAL_SECTION_DEBUG p_Stack_78;
  PRTL_CRITICAL_SECTION_DEBUG local_74;
  undefined8 uStack_70;
  uint uStack_68;
  uint auStack_64 [3];
  byte bStack_55;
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
  
  local_91 = 0;
  local_7c = param_1;
  local_92 = 0;
  local_54 = 0;
  local_74 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  if (*(uint *)(param_1 + 0x444) != 0) {
    for (; (*(uint *)(param_1 + 0x444) >> (int)local_74 & 1) == 0;
        local_74 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&local_74->Type + 1)) {
    }
  }
  if (*(char *)(param_1 + 0x1905) == '\0') {
    if ((*(char *)(param_1 + 0x1919) == '\0') || (local_91 = 1, *(char *)(param_1 + 0x1909) == '\0')
       ) {
      local_91 = 0;
    }
    local_84 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1d30);
    uVar27 = 0;
    bVar50 = local_84 == (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    if (!bVar50) {
      for (; ((uint)local_84 >> uVar27 & 1) == 0; uVar27 = uVar27 + 1) {
      }
    }
    while (!bVar50) {
      uVar41 = uVar27 & 0xff;
      pbVar8 = (byte *)((int)&local_84 + ((int)uVar27 >> 3));
      *pbVar8 = *pbVar8 & ~('\x01' << (uVar27 & 7));
      iVar36 = *(int *)(param_1 + 0x1d58);
      local_9c = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar36 + 300);
      local_98 = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar36 + 0x128);
      piVar34 = *(int **)(param_1 + 0x1e94 + uVar41 * 4);
      local_90 = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar36 + 0x124);
      if ((piVar34 != (int *)0x0) &&
         (((piVar34 != *(int **)(param_1 + 0x1e58) && (piVar34 != *(int **)(param_1 + 0x1e68))) ||
          (cVar21 = (**(code **)(*piVar34 + 0x80))(), cVar21 != '\0')))) {
        piVar34 = *(int **)(param_1 + 0x1e94 + uVar41 * 4);
        if ((piVar34[0xd] == 2) || (piVar34[0xd] == 5)) {
          local_98 = (PRTL_CRITICAL_SECTION_DEBUG)(**(code **)(*piVar34 + 0x60))(0);
        }
        else {
          local_90 = (PRTL_CRITICAL_SECTION_DEBUG)(**(code **)(*piVar34 + 0x60))(0);
        }
      }
      if (uVar41 < 8) {
        if (((uVar41 == 0) && (local_91 != 0)) &&
           (local_90 != *(PRTL_CRITICAL_SECTION_DEBUG *)(*(int *)(param_1 + 0x1d58) + 0x124))) {
          uVar22 = (**(code **)(**(int **)(param_1 + 0x1e94) + 0x84))();
          *(undefined4 *)(param_1 + 0x1dd4) = uVar22;
          uStack_70 = 0;
          uStack_68 = 0;
          auStack_64[0] = 0;
          (**(code **)(**(int **)(param_1 + 0x1e94) + 0x68))
                    (&uStack_70,(int)&uStack_70 + 4,&uStack_68,auStack_64);
          FUN_1004ffd2(*(void **)(param_1 + 0x1d50),*(int *)(param_1 + 0x10),0x1a,4,(int)&uStack_70)
          ;
          local_92 = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x1dd4 + uVar41 * 4) = 0;
        }
      }
      *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1df4 + uVar41 * 4) = local_90;
      *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1e14 + uVar41 * 4) = local_98;
      *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1e34 + uVar41 * 4) = local_9c;
      uVar27 = 0;
      bVar50 = local_84 == (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      if (!bVar50) {
        for (; ((uint)local_84 >> uVar27 & 1) == 0; uVar27 = uVar27 + 1) {
        }
      }
    }
    *(undefined4 *)(param_1 + 0x1d30) = 0;
  }
  iVar36 = *(int *)(param_1 + 0x1d50);
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar36 + 0x4a0));
  if (param_1 == 0) {
    bStack_93 = false;
  }
  else {
    bStack_93 = *(int *)(iVar36 + 0x49c) != param_1;
    *(int *)(iVar36 + 0x49c) = param_1;
  }
  if ((local_91 != 0) && ((local_92 != 0 || (bStack_93 != false)))) {
    (**(code **)(**(int **)(param_1 + 0x1e94) + 0x6c))();
  }
  iVar36 = local_7c;
  puVar33 = (undefined1 *)(param_1 + 0x1d38);
  local_54 = 1;
  if ((*(char *)(param_1 + 0x1d38) != '\0') || (bStack_93 != false)) {
    if (*(char *)(param_1 + 0x1905) == '\0') {
      if ((*(int *)(param_1 + 0x18f4) == 0) || (*(int *)(param_1 + 0x1f50) != 0)) {
        bVar50 = false;
      }
      else {
        bVar50 = true;
      }
      uVar27 = *(uint *)(param_1 + 0x4ac);
      uVar41 = (1 << ((byte)local_74 & 0x1f)) - 1;
      local_9c = (PRTL_CRITICAL_SECTION_DEBUG)(*(uint *)(param_1 + 0x1834) & uVar41);
      local_92 = *(char *)(param_1 + 0x1901);
      p_Var38 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x4a8);
      if ((*(uint *)(param_1 + 0x1830) & uVar41) == 0) {
        uStack_70 = 0;
        uStack_70._4_4_ = 0;
        uVar41 = uStack_70._4_4_;
      }
      else {
        uVar41 = uVar27 & 0x10000000;
      }
      if (local_9c == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        uStack_70 = 0;
        uStack_70._4_4_ = 0;
        uVar23 = uStack_70._4_4_;
      }
      else {
        uVar23 = uVar27 & 0x20000000;
      }
      if (local_92 == '\0') {
        uVar24 = 0x380000;
      }
      else {
        uVar24 = uVar27 & 0x380000;
      }
      if (bVar50) {
        uVar25 = uVar27 & 0x800000;
      }
      else {
        uStack_70 = 0;
        uStack_70._4_4_ = 0;
        uVar25 = uStack_70._4_4_;
      }
      if (*(byte *)(param_1 + 0x191e) == 0) {
        uStack_70 = 0;
        uStack_70._4_4_ = 0;
        uVar26 = uStack_70._4_4_;
      }
      else {
        uVar26 = uVar27 & 0x8000000;
      }
      uVar20 = uVar27 & 0xc747ffff;
      if ((uVar27 & 0x1000000) == 0) {
        uVar20 = uVar27 & 0xc147ffff;
      }
      p_Var42 = (PRTL_CRITICAL_SECTION_DEBUG)(uVar20 | uVar41 | uVar23 | uVar24 | uVar25 | uVar26);
      if (local_91 == 0) {
        p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)((uint)p_Var38 & 0xfdffffff);
        local_98 = p_Var38;
LAB_10015355:
        p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)((uint)p_Var43 & 0x3ffffff);
        p_Var42 = (PRTL_CRITICAL_SECTION_DEBUG)
                  (uVar20 & 0xfffc0100 | uVar41 | uVar23 | uVar24 | uVar25 | uVar26);
      }
      else {
        uVar27 = ((uint)p_Var38 >> 0x19) << 0x19;
        p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)((uVar27 ^ (uint)p_Var38) & 0xfdffffff ^ uVar27);
        local_98 = p_Var42;
        local_90 = p_Var43;
        if (((uint)p_Var38 >> 0x19 & 1) == 0) goto LAB_10015355;
      }
      if ((*(int *)(local_7c + 0x1eec) == *(int *)(*(int *)(local_7c + 0x1d58) + 0xf8)) ||
         (local_98 = (PRTL_CRITICAL_SECTION_DEBUG)((uint)local_98 & 0xffffff00),
         *(int *)(local_7c + 0x1eec) == *(int *)(*(int *)(local_7c + 0x1d58) + 0x110))) {
        local_98 = (PRTL_CRITICAL_SECTION_DEBUG)CONCAT31(local_98._1_3_,1);
      }
      local_91 = *(byte *)(param_1 + 0x191e);
      iVar28 = FUN_10019cc9((void *)(local_7c + 0x1d7c),(undefined4 *)(local_7c + 0x3ec),
                            (uint)p_Var43,(uint)p_Var42,(undefined4 *)local_74,(uint)local_98);
      puVar33 = (undefined1 *)(iVar36 + 0x1d38);
      local_92 = *(byte *)(iVar36 + 0x1905);
      param_1 = iVar36;
      if (iVar28 == 0) {
        iVar28 = *(int *)(iVar36 + 0x1d58);
        if (*(byte *)(iVar36 + 0x1905) != 0) goto LAB_1001547b;
        p_Var38 = (PRTL_CRITICAL_SECTION_DEBUG)0x4;
        if (local_74 < (PRTL_CRITICAL_SECTION_DEBUG)0x5) {
          p_Var38 = local_74;
        }
        if ((*(int *)(iVar36 + 0x1eec) == *(int *)(iVar28 + 0xf8)) ||
           (local_98 = (PRTL_CRITICAL_SECTION_DEBUG)0x0,
           *(int *)(iVar36 + 0x1eec) == *(int *)(iVar28 + 0x110))) {
          local_98 = (PRTL_CRITICAL_SECTION_DEBUG)0x12;
        }
        p_Var42 = (PRTL_CRITICAL_SECTION_DEBUG)0x9;
        if (*(char *)(iVar36 + 0x1903) == '\0') {
          p_Var42 = local_98;
        }
        if (((*(char *)(iVar36 + 0x1919) == '\0') || (*(char *)(iVar36 + 0x1909) == '\0')) ||
           (p_Var38 != (PRTL_CRITICAL_SECTION_DEBUG)0x1)) {
          iVar28 = *(int *)(iVar28 + 0x6c +
                           ((int)&p_Var42->Type + *(int *)(&DAT_1005f840 + (int)p_Var38 * 4)) * 4);
        }
        else {
          local_92 = *(byte *)(iVar36 + 0x220);
          if (*(char *)(iVar36 + 0x1911) == '\0') {
            puVar29 = (undefined1 *)((int)&p_Var42->CriticalSection + 2);
            if (local_92 != 1) {
              puVar29 = (undefined1 *)((int)&p_Var42->CriticalSection + 1);
            }
            iVar28 = *(int *)(iVar28 + 0x6c + (int)puVar29 * 4);
          }
          else {
            iVar28 = *(int *)(iVar28 + (int)((int)&p_Var42[1].CreatorBackTraceIndex +
                                            (uint)(local_92 == 1)) * 4);
          }
        }
      }
    }
    else {
      iVar28 = *(int *)(param_1 + 0x1d58);
LAB_1001547b:
      iVar28 = *(int *)(iVar28 + 0xd8 + (uint)(*(int *)(param_1 + 0x1e54) != 0) * 4);
    }
    *puVar33 = 0;
    if (*(int *)(param_1 + 0x1ef0) != iVar28) {
      *(int *)(param_1 + 0x1ef0) = iVar28;
      *(undefined1 *)(param_1 + 0x2270) = 1;
    }
  }
  if ((*(byte *)(param_1 + 0x1d44) & 1) != 0) {
    FUN_10013761((float *)(param_1 + 0x1920),(undefined4 *)(param_1 + 0x1b20),'\x01');
    puVar32 = (undefined4 *)(param_1 + 0x1b20);
    puVar49 = (undefined4 *)(param_1 + 0xab0);
    for (iVar36 = 0x10; iVar36 != 0; iVar36 = iVar36 + -1) {
      *puVar49 = *puVar32;
      puVar32 = puVar32 + 1;
      puVar49 = puVar49 + 1;
    }
    *(uint *)(local_7c + 0x1d44) = *(uint *)(local_7c + 0x1d44) & 0xfffffffe;
    param_1 = local_7c;
  }
  if (*(char *)(param_1 + 0x1d41) != '\0') {
    local_9c = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1d64);
    piVar34 = *(int **)(*(int *)(param_1 + 0x1d54) + 4);
    iVar28 = (**(code **)(*piVar34 + 0x38))(piVar34,local_9c,0,4,0,&uStack_70);
    iVar36 = local_7c;
    if (-1 < iVar28) {
      puVar32 = (undefined4 *)(param_1 + 0x980);
      puVar49 = (undefined4 *)uStack_70;
      for (iVar28 = 0x3a4; iVar28 != 0; iVar28 = iVar28 + -1) {
        *puVar49 = *puVar32;
        puVar32 = puVar32 + 1;
        puVar49 = puVar49 + 1;
      }
      piVar34 = *(int **)(*(int *)(local_7c + 0x1d54) + 4);
      (**(code **)(*piVar34 + 0x3c))(piVar34,local_9c,0);
      param_1 = iVar36;
    }
    *(undefined1 *)(param_1 + 0x1d41) = 0;
  }
  if (((*(uint *)(param_1 + 0x990) & 0x7800) != 0) && (*(char *)(param_1 + 0x1d42) != '\0')) {
    while( true ) {
      uVar27 = 0;
      bVar50 = *(uint *)(param_1 + 0x1d44) == 0;
      if (!bVar50) {
        for (; (*(uint *)(param_1 + 0x1d44) >> uVar27 & 1) == 0; uVar27 = uVar27 + 1) {
        }
      }
      if (bVar50) break;
      pbVar8 = (byte *)(param_1 + 0x1d44 + ((int)uVar27 >> 3));
      *pbVar8 = *pbVar8 & ~('\x01' << (uVar27 & 7));
      if (7 < (uVar27 & 0xff)) break;
      iVar36 = (uVar27 & 0xff) * 0x40;
      FUN_10013761((float *)(iVar36 + 0x1920 + param_1),(undefined4 *)(iVar36 + 0x1b20 + param_1),
                   '\x01');
    }
    piVar34 = *(int **)(*(int *)(param_1 + 0x1d54) + 4);
    (**(code **)(*piVar34 + 0xc0))
              (piVar34,*(undefined4 *)(param_1 + 0x1d6c),0,0,param_1 + 0x1920,0,0);
    *(undefined1 *)(param_1 + 0x1d42) = 0;
  }
  puVar37 = (uint *)(param_1 + 0x1dcc);
  if (*(char *)(param_1 + 0x1d48) != '\0') {
    local_9c = (PRTL_CRITICAL_SECTION_DEBUG)*puVar37;
    piVar34 = *(int **)(*(int *)(param_1 + 0x1d54) + 4);
    iVar28 = (**(code **)(*piVar34 + 0x38))(piVar34,local_9c,0,4,0,&uStack_70);
    iVar36 = local_7c;
    if (-1 < iVar28) {
      puVar32 = (undefined4 *)(param_1 + 0x540);
      puVar49 = (undefined4 *)uStack_70;
      for (iVar28 = 0x110; iVar28 != 0; iVar28 = iVar28 + -1) {
        *puVar49 = *puVar32;
        puVar32 = puVar32 + 1;
        puVar49 = puVar49 + 1;
      }
      piVar34 = *(int **)(*(int *)(local_7c + 0x1d54) + 4);
      (**(code **)(*piVar34 + 0x3c))(piVar34,local_9c,0);
      param_1 = iVar36;
    }
    *(undefined1 *)(param_1 + 0x1d48) = 0;
    puVar37 = (uint *)(param_1 + 0x1dcc);
  }
  if (bStack_93 != false) {
    piVar34 = *(int **)(*(int *)(param_1 + 0x1d54) + 4);
    (**(code **)(*piVar34 + 0x40))(piVar34,3,1,puVar37);
    p_Stack_80 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1d64);
    local_7c = *(int *)(param_1 + 0x1d68);
    p_Stack_78 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1d6c);
    piVar34 = *(int **)(*(int *)(param_1 + 0x1d54) + 4);
    (**(code **)(*piVar34 + 0x1c))(piVar34,0,3,&p_Stack_80);
    piVar34 = *(int **)(*(int *)(param_1 + 0x1d54) + 4);
    (**(code **)(*piVar34 + 0x40))(piVar34,0,2,&local_90);
    piVar34 = *(int **)(*(int *)(param_1 + 0x1d54) + 4);
    (**(code **)(*piVar34 + 0x58))(piVar34,0,3,&uStack_a0);
  }
  if ((*(char *)(param_1 + 0x1d3a) != '\0') || (bStack_93 != false)) {
    iVar28 = *(int *)(param_1 + 0x10) * 0x1510;
    iVar36 = *(int *)(param_1 + 0x1d50);
    uStack_70 = 0;
    uStack_68 = 0;
    auStack_64[0] = 0;
    cVar21 = *(int *)(iVar28 + 0x7fc + iVar36) != 0;
    if ((bool)cVar21) {
      *(undefined4 *)(iVar28 + 0x7fc + iVar36) = 0;
    }
    if (*(int *)(iVar28 + 0x800 + iVar36) != 0) {
      *(undefined4 *)(iVar28 + 0x800 + iVar36) = 0;
      cVar21 = cVar21 + '\x01';
    }
    if (*(int *)(iVar28 + 0x804 + iVar36) != 0) {
      *(undefined4 *)(iVar28 + 0x804 + iVar36) = 0;
      cVar21 = cVar21 + '\x01';
    }
    if (*(int *)(iVar28 + 0x808 + iVar36) != 0) {
      *(undefined4 *)(iVar28 + 0x808 + iVar36) = 0;
      cVar21 = cVar21 + '\x01';
    }
    if ((cVar21 != '\0') || (*(int *)(iVar28 + iVar36 + 0x80c) != 0)) {
      piVar34 = *(int **)(iVar28 + 0x514 + iVar36);
      (**(code **)(*piVar34 + 0x84))(piVar34,4,&uStack_70,0);
      *(undefined4 *)(iVar28 + iVar36 + 0x80c) = 0;
    }
  }
  if ((*(char *)(param_1 + 0x1d39) != '\0') || (bStack_93 != false)) {
    if (*(char *)(param_1 + 0x1905) == '\0') {
      FUN_1004ffd2(*(void **)(param_1 + 0x1d50),*(int *)(param_1 + 0x10),0x18,1,param_1 + 0x1dd4);
      FUN_1004ffd2(*(void **)(param_1 + 0x1d50),*(int *)(param_1 + 0x10),0,8,param_1 + 0x1df4);
      FUN_1004ffd2(*(void **)(param_1 + 0x1d50),*(int *)(param_1 + 0x10),8,8,param_1 + 0x1e14);
      puVar37 = (uint *)(param_1 + 0x1e34);
      iVar36 = 0x10;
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
      FUN_1004ffd2(*(void **)(param_1 + 0x1d50),*(int *)(param_1 + 0x10),8,8,(int)&uStack_50);
      uStack_50 = *(uint *)(param_1 + 0x1e54);
      puVar37 = &uStack_50;
      iVar36 = 0;
    }
    FUN_1004ffd2(*(void **)(param_1 + 0x1d50),*(int *)(param_1 + 0x10),iVar36,8,(int)puVar37);
    *(undefined1 *)(param_1 + 0x1d39) = 0;
  }
  iVar36 = local_7c;
  if ((*(char *)(param_1 + 0x1d3a) != '\0') || (bStack_93 != false)) {
    local_98 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1eb4);
    iVar28 = *(int *)(param_1 + 0x1d50);
    iVar5 = *(int *)(param_1 + 0x1eb8);
    uStack_68 = *(uint *)(param_1 + 0x1ebc);
    auStack_64[0] = *(uint *)(param_1 + 0x1ec0);
    local_84 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1ee4);
    iVar30 = *(int *)(param_1 + 0x10) * 0x1510;
    uStack_70 = *(undefined8 *)(param_1 + 0x1eb4);
    cVar21 = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar30 + 0x7fc + iVar28) != local_98;
    if ((bool)cVar21) {
      *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar30 + 0x7fc + iVar28) = local_98;
    }
    if (*(int *)(iVar30 + 0x800 + iVar28) != iVar5) {
      *(int *)(iVar30 + 0x800 + iVar28) = iVar5;
      cVar21 = cVar21 + '\x01';
    }
    if (*(uint *)(iVar30 + 0x804 + iVar28) != uStack_68) {
      *(uint *)(iVar30 + 0x804 + iVar28) = uStack_68;
      cVar21 = cVar21 + '\x01';
    }
    if (*(uint *)(iVar30 + 0x808 + iVar28) != auStack_64[0]) {
      *(uint *)(iVar30 + 0x808 + iVar28) = auStack_64[0];
      cVar21 = cVar21 + '\x01';
    }
    if ((cVar21 != '\0') || (local_84 != *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar30 + iVar28 + 0x80c)))
    {
      piVar34 = *(int **)(iVar30 + 0x514 + iVar28);
      (**(code **)(*piVar34 + 0x84))(piVar34,4,&uStack_70,local_84);
      *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar30 + iVar28 + 0x80c) = local_84;
    }
    *(undefined1 *)(iVar36 + 0x1d3a) = 0;
    param_1 = iVar36;
  }
  if ((*(char *)(param_1 + 0x1d3b) != '\0') || (bStack_93 != false)) {
    p_Var42 = (PRTL_CRITICAL_SECTION_DEBUG)(*(int *)(param_1 + 0x10) * 0x1510);
    local_74 = (PRTL_CRITICAL_SECTION_DEBUG)(param_1 + 0x210c);
    local_91 = *(byte *)(param_1 + 0x1842);
    p_Stack_78 = p_Var42;
    p_Var38 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1d50);
    local_84 = p_Var38;
    if (*(char *)(param_1 + 0x1905) == '\0') {
      uVar9 = *(undefined4 *)(param_1 + 0x264);
      uVar10 = *(undefined4 *)(param_1 + 0x268);
      uVar11 = *(undefined4 *)(param_1 + 0x26c);
      uVar22 = *(undefined4 *)(param_1 + 0x290);
      *(PRTL_CRITICAL_SECTION_DEBUG *)&local_74->Type =
           *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x260);
      *(undefined4 *)(param_1 + 0x2110) = uVar9;
      *(undefined4 *)(param_1 + 0x2114) = uVar10;
      *(undefined4 *)(param_1 + 0x2118) = uVar11;
      *(undefined4 *)(param_1 + 0x211c) = *(undefined4 *)(param_1 + 0x270);
      *(undefined4 *)(param_1 + 0x2120) = *(undefined4 *)(param_1 + 0x274);
      *(undefined4 *)(param_1 + 0x2124) = *(undefined4 *)(param_1 + 0x278);
      *(undefined4 *)(param_1 + 0x2128) = *(undefined4 *)(param_1 + 0x27c);
      *(undefined4 *)(param_1 + 0x212c) = *(undefined4 *)(param_1 + 0x280);
      *(undefined4 *)(param_1 + 0x2130) = *(undefined4 *)(param_1 + 0x284);
      *(undefined4 *)(param_1 + 0x2134) = *(undefined4 *)(param_1 + 0x288);
      *(undefined4 *)(param_1 + 0x2138) = *(undefined4 *)(param_1 + 0x28c);
      *(undefined4 *)(param_1 + 0x213c) = uVar22;
      local_92 = *(byte *)(param_1 + 0x211c) & local_91;
      *(byte *)(param_1 + 0x211c) = local_92;
      local_91 = *(byte *)(param_1 + 0x211d) & local_91;
      *(byte *)(param_1 + 0x211d) = local_91;
      uVar41 = *(uint *)(param_1 + 0x2134) & 0xf;
      p_Stack_80 = (PRTL_CRITICAL_SECTION_DEBUG)(uint)*(byte *)(param_1 + 0x1840);
      uVar27 = *(uint *)(param_1 + 0x2124) & 0xf;
      local_90 = (PRTL_CRITICAL_SECTION_DEBUG)
                 ((((uint)CONCAT11(local_91,local_92) << 5 | *(uint *)(param_1 + 0x2114) & 0xf) * 2
                  | *(uint *)(param_1 + 0x2110) & 1) * 2 |
                  -(uint)(*(int *)(param_1 + 0x2118) != 0) & 0x40 |
                 (uint)(*(PRTL_CRITICAL_SECTION_DEBUG *)&local_74->Type !=
                       (PRTL_CRITICAL_SECTION_DEBUG)0x0));
      local_98 = (PRTL_CRITICAL_SECTION_DEBUG)
                 ((((uVar27 << 4 | uVar27) << 4 | *(uint *)(param_1 + 0x2128) & 0xf) << 4 |
                  *(uint *)(param_1 + 0x212c) & 0xf) << 0x10 |
                 ((uVar41 << 4 | uVar41) << 4 | *(uint *)(param_1 + 0x2138) & 0xf) << 4 |
                 *(uint *)(param_1 + 0x213c) & 0xf);
      p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      p_Stack_8c = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      local_9c = *(PRTL_CRITICAL_SECTION_DEBUG *)
                  ((int)&p_Var38->Type + (int)&p_Var42[0x41].ProcessLocksList.Flink);
      if (local_9c != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        p_Stack_88 = *(PRTL_CRITICAL_SECTION_DEBUG *)
                      ((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type);
        p_Var44 = p_Stack_88;
        do {
          p_Stack_8c = (PRTL_CRITICAL_SECTION_DEBUG)
                       ((uint)((int)&p_Var43->Type + (int)&local_9c->Type) >> 1);
          p_Var48 = (PRTL_CRITICAL_SECTION_DEBUG)p_Stack_88[(int)p_Stack_8c * 2].CriticalSection;
          if (p_Var48 < local_98) {
LAB_10015ea3:
            p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Stack_8c->Type + 1);
            p_Stack_8c = p_Var43;
            p_Var47 = local_9c;
          }
          else {
            p_Var47 = p_Stack_8c;
            if ((p_Var48 == local_98) &&
               (*(PRTL_CRITICAL_SECTION_DEBUG *)(p_Var44 + (int)p_Stack_8c * 2) <= local_90)) {
              if ((p_Var48 <= local_98) &&
                 ((p_Var48 < local_98 ||
                  (*(PRTL_CRITICAL_SECTION_DEBUG *)(p_Var44 + (int)p_Stack_8c * 2) < local_90))))
              goto LAB_10015ea3;
              break;
            }
          }
          local_9c = p_Var47;
          p_Var44 = p_Stack_88;
        } while (local_9c != p_Var43);
      }
      p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Stack_8c * 0x40);
      if (((p_Stack_8c ==
            *(PRTL_CRITICAL_SECTION_DEBUG *)
             ((int)&p_Var38->Type + (int)&p_Var42[0x41].ProcessLocksList.Flink)) ||
          (*(PRTL_CRITICAL_SECTION_DEBUG *)
            ((int)&p_Var43->Type + *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type))
           != local_90)) ||
         (*(PRTL_CRITICAL_SECTION_DEBUG *)
           ((int)&p_Var43->CriticalSection +
           *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type)) != local_98)) {
        iVar36 = *(int *)((int)&(p_Var42 + 0x40)[1].CriticalSection + (int)p_Var38);
        p_Stack_88 = p_Var43;
        if (*(int *)((int)&p_Var38->Type + (int)&p_Var42[0x41].ProcessLocksList.Flink) == iVar36) {
          lVar7 = (ulonglong)(uint)(iVar36 * 2) * 0x40;
          SVar31 = (SIZE_T)lVar7;
          if ((int)((ulonglong)lVar7 >> 0x20) != 0) {
            SVar31 = 0xffffffff;
          }
          local_84 = (PRTL_CRITICAL_SECTION_DEBUG)FUN_1005cbb9(SVar31);
          if (local_84 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
            local_9c = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
            if (*(int *)((int)&(p_Var42 + 0x40)[1].CriticalSection + (int)p_Var38) != 0) {
              do {
                puVar32 = (undefined4 *)
                          (*(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type) +
                          (int)local_9c * 0x40);
                uVar22 = *puVar32;
                p_Var12 = (_RTL_CRITICAL_SECTION *)puVar32[1];
                p_Var13 = (_LIST_ENTRY *)puVar32[2];
                p_Var14 = (_LIST_ENTRY *)puVar32[3];
                p_Var43 = local_84 + (int)local_9c * 2;
                p_Var43->Type = (short)uVar22;
                p_Var43->CreatorBackTraceIndex = (short)((uint)uVar22 >> 0x10);
                p_Var43->CriticalSection = p_Var12;
                (p_Var43->ProcessLocksList).Flink = p_Var13;
                (p_Var43->ProcessLocksList).Blink = p_Var14;
                DVar15 = puVar32[5];
                DVar16 = puVar32[6];
                uVar22 = puVar32[7];
                pDVar3 = &local_84[(int)local_9c * 2].EntryCount;
                *pDVar3 = puVar32[4];
                pDVar3[1] = DVar15;
                pDVar3[2] = DVar16;
                pDVar3[3] = uVar22;
                uVar22 = puVar32[8];
                p_Var12 = (_RTL_CRITICAL_SECTION *)puVar32[9];
                p_Var13 = (_LIST_ENTRY *)puVar32[10];
                p_Var14 = (_LIST_ENTRY *)puVar32[0xb];
                p_Var43 = local_84 + (int)local_9c * 2 + 1;
                p_Var43->Type = (short)uVar22;
                p_Var43->CreatorBackTraceIndex = (short)((uint)uVar22 >> 0x10);
                p_Var43->CriticalSection = p_Var12;
                (p_Var43->ProcessLocksList).Flink = p_Var13;
                (p_Var43->ProcessLocksList).Blink = p_Var14;
                DVar15 = puVar32[0xd];
                DVar16 = puVar32[0xe];
                uVar22 = puVar32[0xf];
                p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&local_9c->Type + 1);
                pDVar3 = &local_84[(int)local_9c * 2 + 1].EntryCount;
                *pDVar3 = puVar32[0xc];
                pDVar3[1] = DVar15;
                pDVar3[2] = DVar16;
                pDVar3[3] = uVar22;
                local_9c = p_Var43;
              } while (p_Var43 < *(PRTL_CRITICAL_SECTION_DEBUG *)
                                  ((int)&(p_Var42 + 0x40)[1].CriticalSection + (int)p_Var38));
            }
            thunk_FUN_1005cb9c(*(LPVOID *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type));
            piVar34 = (int *)((int)&(p_Var42 + 0x40)[1].CriticalSection + (int)p_Var38);
            *piVar34 = *piVar34 << 1;
            *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type) =
                 local_84;
          }
        }
        p_Var43 = *(PRTL_CRITICAL_SECTION_DEBUG *)
                   ((int)&p_Var38->Type + (int)&p_Var42[0x41].ProcessLocksList.Flink);
        if (p_Stack_8c < p_Var43) {
          do {
            iVar36 = *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type);
            iVar28 = (int)p_Var43 * 0x40;
            puVar49 = (undefined4 *)(iVar28 + -0x40 + iVar36);
            uVar22 = puVar49[1];
            uVar9 = puVar49[2];
            uVar10 = puVar49[3];
            puVar32 = (undefined4 *)(iVar28 + iVar36);
            *puVar32 = *puVar49;
            puVar32[1] = uVar22;
            puVar32[2] = uVar9;
            puVar32[3] = uVar10;
            puVar32 = (undefined4 *)(iVar28 + -0x30 + iVar36);
            uVar22 = puVar32[1];
            uVar9 = puVar32[2];
            uVar10 = puVar32[3];
            puVar49 = (undefined4 *)(iVar28 + 0x10 + iVar36);
            *puVar49 = *puVar32;
            puVar49[1] = uVar22;
            puVar49[2] = uVar9;
            puVar49[3] = uVar10;
            puVar32 = (undefined4 *)(iVar28 + -0x20 + iVar36);
            uVar22 = puVar32[1];
            uVar9 = puVar32[2];
            uVar10 = puVar32[3];
            puVar49 = (undefined4 *)(iVar28 + 0x20 + iVar36);
            *puVar49 = *puVar32;
            puVar49[1] = uVar22;
            puVar49[2] = uVar9;
            puVar49[3] = uVar10;
            puVar32 = (undefined4 *)(iVar28 + -0x10 + iVar36);
            uVar22 = puVar32[1];
            uVar9 = puVar32[2];
            uVar10 = puVar32[3];
            puVar49 = (undefined4 *)(iVar28 + 0x30 + iVar36);
            *puVar49 = *puVar32;
            puVar49[1] = uVar22;
            puVar49[2] = uVar9;
            puVar49[3] = uVar10;
            p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var43[-1].SpareWORD + 1);
          } while (p_Stack_8c < p_Var43);
          p_Stack_88 = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Stack_8c << 6);
        }
        iVar36 = *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type);
        local_9c = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
        *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_88->Type + iVar36) = local_90;
        *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_88->CriticalSection + iVar36) = local_98;
        iVar36 = *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type);
        p_Var12 = local_74->CriticalSection;
        p_Var13 = (local_74->ProcessLocksList).Flink;
        p_Var14 = (local_74->ProcessLocksList).Blink;
        puVar32 = (undefined4 *)((int)&(p_Stack_88->ProcessLocksList).Flink + iVar36);
        *puVar32 = *(PRTL_CRITICAL_SECTION_DEBUG *)&local_74->Type;
        puVar32[1] = p_Var12;
        puVar32[2] = p_Var13;
        puVar32[3] = p_Var14;
        UVar17 = local_74->ContentionCount;
        DVar15 = local_74->Flags;
        uVar22 = *(undefined4 *)&local_74->CreatorBackTraceIndexHigh;
        puVar32 = (undefined4 *)((int)&p_Stack_88->Flags + iVar36);
        *puVar32 = (HANDLE)local_74->EntryCount;
        puVar32[1] = UVar17;
        puVar32[2] = DVar15;
        puVar32[3] = uVar22;
        p_Var12 = local_74[1].CriticalSection;
        p_Var13 = local_74[1].ProcessLocksList.Flink;
        p_Var14 = local_74[1].ProcessLocksList.Blink;
        pLVar4 = (LONG *)((int)&p_Stack_88[1].ProcessLocksList.Flink + iVar36);
        *pLVar4 = *(LONG *)(local_74 + 1);
        pLVar4[1] = (LONG)p_Var12;
        pLVar4[2] = (LONG)p_Var13;
        pLVar4[3] = (LONG)p_Var14;
        *(DWORD *)((int)&p_Stack_88[1].Flags + iVar36) = local_74[1].EntryCount;
        piVar34 = *(int **)(*(int *)((int)&p_Var38->Type + (int)&p_Var42[0x41].EntryCount) * 0x1510
                            + 0x510 +
                           *(int *)((int)&p_Var42[0x41].ProcessLocksList.Blink + (int)p_Var38));
        (**(code **)(*piVar34 + 0x54))(piVar34,local_74,&local_9c);
        *(PRTL_CRITICAL_SECTION_DEBUG *)
         ((int)&p_Stack_88[1].CreatorBackTraceIndexHigh +
         *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type)) = local_9c;
        piVar34 = (int *)((int)&p_Var38->Type + (int)&p_Var42[0x41].ProcessLocksList.Flink);
        *piVar34 = *piVar34 + 1;
        p_Var43 = p_Stack_88;
      }
      local_98 = *(PRTL_CRITICAL_SECTION_DEBUG *)
                  ((int)&p_Var43[1].CreatorBackTraceIndexHigh +
                  *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type));
      local_9c = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var38->Type + (int)&p_Var42[0x29].Flags);
      if ((local_98 !=
           *(PRTL_CRITICAL_SECTION_DEBUG *)
            ((int)&p_Var38->Type + (int)&p_Var42[0x29].ContentionCount)) ||
         (p_Stack_80 != *(PRTL_CRITICAL_SECTION_DEBUG *)&local_9c->Type)) {
        piVar34 = *(int **)((int)&p_Var42[0x28].ContentionCount + (int)p_Var38);
        (**(code **)(*piVar34 + 0x90))(piVar34,local_98,p_Stack_80);
        p_Var43 = local_98;
        p_Var44 = p_Stack_80;
        goto LAB_100160f7;
      }
    }
    else {
      uVar9 = *(undefined4 *)(param_1 + 0x2cc);
      uVar10 = *(undefined4 *)(param_1 + 0x2d0);
      uVar11 = *(undefined4 *)(param_1 + 0x2d4);
      uVar22 = *(undefined4 *)(param_1 + 0x2f8);
      *(PRTL_CRITICAL_SECTION_DEBUG *)&local_74->Type =
           *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x2c8);
      *(undefined4 *)(param_1 + 0x2110) = uVar9;
      *(undefined4 *)(param_1 + 0x2114) = uVar10;
      *(undefined4 *)(param_1 + 0x2118) = uVar11;
      *(undefined4 *)(param_1 + 0x211c) = *(undefined4 *)(param_1 + 0x2d8);
      *(undefined4 *)(param_1 + 0x2120) = *(undefined4 *)(param_1 + 0x2dc);
      *(undefined4 *)(param_1 + 0x2124) = *(undefined4 *)(param_1 + 0x2e0);
      *(undefined4 *)(param_1 + 0x2128) = *(undefined4 *)(param_1 + 0x2e4);
      *(undefined4 *)(param_1 + 0x212c) = *(undefined4 *)(param_1 + 0x2e8);
      *(undefined4 *)(param_1 + 0x2130) = *(undefined4 *)(param_1 + 0x2ec);
      *(undefined4 *)(param_1 + 0x2134) = *(undefined4 *)(param_1 + 0x2f0);
      *(undefined4 *)(param_1 + 0x2138) = *(undefined4 *)(param_1 + 0x2f4);
      *(undefined4 *)(param_1 + 0x213c) = uVar22;
      local_92 = *(byte *)(param_1 + 0x211c) & local_91;
      *(byte *)(param_1 + 0x211c) = local_92;
      local_91 = *(byte *)(param_1 + 0x211d) & local_91;
      *(byte *)(param_1 + 0x211d) = local_91;
      local_98 = (PRTL_CRITICAL_SECTION_DEBUG)(uint)*(byte *)(param_1 + 0x1841);
      uVar41 = *(uint *)(param_1 + 0x2134) & 0xf;
      uVar27 = *(uint *)(param_1 + 0x2124) & 0xf;
      local_9c = (PRTL_CRITICAL_SECTION_DEBUG)(*(uint *)(param_1 + 0x2110) & 1);
      local_90 = (PRTL_CRITICAL_SECTION_DEBUG)
                 ((((uint)CONCAT11(local_91,local_92) << 5 | *(uint *)(param_1 + 0x2114) & 0xf) * 2
                  | (uint)local_9c) * 2 | -(uint)(*(int *)(param_1 + 0x2118) != 0) & 0x40 |
                 (uint)(*(PRTL_CRITICAL_SECTION_DEBUG *)&local_74->Type !=
                       (PRTL_CRITICAL_SECTION_DEBUG)0x0));
      p_Stack_80 = (PRTL_CRITICAL_SECTION_DEBUG)
                   ((((uVar27 << 4 | uVar27) << 4 | *(uint *)(param_1 + 0x2128) & 0xf) << 4 |
                    *(uint *)(param_1 + 0x212c) & 0xf) << 0x10 |
                   ((uVar41 << 4 | uVar41) << 4 | *(uint *)(param_1 + 0x2138) & 0xf) << 4 |
                   *(uint *)(param_1 + 0x213c) & 0xf);
      p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      p_Stack_88 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      p_Stack_8c = *(PRTL_CRITICAL_SECTION_DEBUG *)
                    ((int)&p_Var38->Type + (int)&p_Var42[0x41].ProcessLocksList.Flink);
      if (p_Stack_8c != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        local_9c = *(PRTL_CRITICAL_SECTION_DEBUG *)
                    ((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type);
        do {
          p_Stack_88 = (PRTL_CRITICAL_SECTION_DEBUG)
                       ((uint)((int)&p_Var43->Type + (int)&p_Stack_8c->Type) >> 1);
          p_Var44 = (PRTL_CRITICAL_SECTION_DEBUG)local_9c[(int)p_Stack_88 * 2].CriticalSection;
          if (p_Var44 < p_Stack_80) {
LAB_10015add:
            p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Stack_88->Type + 1);
            p_Stack_88 = p_Var43;
          }
          else {
            if ((p_Var44 == p_Stack_80) &&
               (*(PRTL_CRITICAL_SECTION_DEBUG *)(local_9c + (int)p_Stack_88 * 2) <= local_90)) {
              if ((p_Var44 <= p_Stack_80) &&
                 ((p_Var44 < p_Stack_80 ||
                  (*(PRTL_CRITICAL_SECTION_DEBUG *)(local_9c + (int)p_Stack_88 * 2) < local_90))))
              goto LAB_10015add;
              break;
            }
            p_Stack_8c = p_Stack_88;
          }
        } while (p_Stack_8c != p_Var43);
      }
      p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Stack_88 * 0x40);
      if (((p_Stack_88 ==
            *(PRTL_CRITICAL_SECTION_DEBUG *)
             ((int)&p_Var38->Type + (int)&p_Var42[0x41].ProcessLocksList.Flink)) ||
          (*(PRTL_CRITICAL_SECTION_DEBUG *)
            ((int)&p_Var43->Type + *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type))
           != local_90)) ||
         (*(PRTL_CRITICAL_SECTION_DEBUG *)
           ((int)&p_Var43->CriticalSection +
           *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type)) != p_Stack_80)) {
        iVar36 = *(int *)((int)&(p_Var42 + 0x40)[1].CriticalSection + (int)p_Var38);
        p_Stack_8c = p_Var43;
        if (*(int *)((int)&p_Var38->Type + (int)&p_Var42[0x41].ProcessLocksList.Flink) == iVar36) {
          lVar7 = (ulonglong)(uint)(iVar36 * 2) * 0x40;
          SVar31 = (SIZE_T)lVar7;
          if ((int)((ulonglong)lVar7 >> 0x20) != 0) {
            SVar31 = 0xffffffff;
          }
          local_84 = (PRTL_CRITICAL_SECTION_DEBUG)FUN_1005cbb9(SVar31);
          if (local_84 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
            local_9c = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
            if (*(int *)((int)&(p_Var42 + 0x40)[1].CriticalSection + (int)p_Var38) != 0) {
              do {
                puVar32 = (undefined4 *)
                          (*(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type) +
                          (int)local_9c * 0x40);
                uVar22 = *puVar32;
                p_Var12 = (_RTL_CRITICAL_SECTION *)puVar32[1];
                p_Var13 = (_LIST_ENTRY *)puVar32[2];
                p_Var14 = (_LIST_ENTRY *)puVar32[3];
                p_Var43 = local_84 + (int)local_9c * 2;
                p_Var43->Type = (short)uVar22;
                p_Var43->CreatorBackTraceIndex = (short)((uint)uVar22 >> 0x10);
                p_Var43->CriticalSection = p_Var12;
                (p_Var43->ProcessLocksList).Flink = p_Var13;
                (p_Var43->ProcessLocksList).Blink = p_Var14;
                DVar15 = puVar32[5];
                DVar16 = puVar32[6];
                uVar22 = puVar32[7];
                pDVar3 = &local_84[(int)local_9c * 2].EntryCount;
                *pDVar3 = puVar32[4];
                pDVar3[1] = DVar15;
                pDVar3[2] = DVar16;
                pDVar3[3] = uVar22;
                uVar22 = puVar32[8];
                p_Var12 = (_RTL_CRITICAL_SECTION *)puVar32[9];
                p_Var13 = (_LIST_ENTRY *)puVar32[10];
                p_Var14 = (_LIST_ENTRY *)puVar32[0xb];
                p_Var43 = local_84 + (int)local_9c * 2 + 1;
                p_Var43->Type = (short)uVar22;
                p_Var43->CreatorBackTraceIndex = (short)((uint)uVar22 >> 0x10);
                p_Var43->CriticalSection = p_Var12;
                (p_Var43->ProcessLocksList).Flink = p_Var13;
                (p_Var43->ProcessLocksList).Blink = p_Var14;
                DVar15 = puVar32[0xd];
                DVar16 = puVar32[0xe];
                uVar22 = puVar32[0xf];
                p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&local_9c->Type + 1);
                pDVar3 = &local_84[(int)local_9c * 2 + 1].EntryCount;
                *pDVar3 = puVar32[0xc];
                pDVar3[1] = DVar15;
                pDVar3[2] = DVar16;
                pDVar3[3] = uVar22;
                local_9c = p_Var43;
              } while (p_Var43 < *(PRTL_CRITICAL_SECTION_DEBUG *)
                                  ((int)&(p_Var42 + 0x40)[1].CriticalSection + (int)p_Var38));
            }
            thunk_FUN_1005cb9c(*(LPVOID *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type));
            piVar34 = (int *)((int)&(p_Var42 + 0x40)[1].CriticalSection + (int)p_Var38);
            *piVar34 = *piVar34 << 1;
            *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type) =
                 local_84;
          }
        }
        p_Var43 = *(PRTL_CRITICAL_SECTION_DEBUG *)
                   ((int)&p_Var38->Type + (int)&p_Var42[0x41].ProcessLocksList.Flink);
        if (p_Stack_88 < p_Var43) {
          do {
            iVar36 = *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type);
            iVar28 = (int)p_Var43 * 0x40;
            puVar49 = (undefined4 *)(iVar28 + -0x40 + iVar36);
            uVar22 = puVar49[1];
            uVar9 = puVar49[2];
            uVar10 = puVar49[3];
            puVar32 = (undefined4 *)(iVar28 + iVar36);
            *puVar32 = *puVar49;
            puVar32[1] = uVar22;
            puVar32[2] = uVar9;
            puVar32[3] = uVar10;
            puVar32 = (undefined4 *)(iVar28 + -0x30 + iVar36);
            uVar22 = puVar32[1];
            uVar9 = puVar32[2];
            uVar10 = puVar32[3];
            puVar49 = (undefined4 *)(iVar28 + 0x10 + iVar36);
            *puVar49 = *puVar32;
            puVar49[1] = uVar22;
            puVar49[2] = uVar9;
            puVar49[3] = uVar10;
            puVar32 = (undefined4 *)(iVar28 + -0x20 + iVar36);
            uVar22 = puVar32[1];
            uVar9 = puVar32[2];
            uVar10 = puVar32[3];
            puVar49 = (undefined4 *)(iVar28 + 0x20 + iVar36);
            *puVar49 = *puVar32;
            puVar49[1] = uVar22;
            puVar49[2] = uVar9;
            puVar49[3] = uVar10;
            puVar32 = (undefined4 *)(iVar28 + -0x10 + iVar36);
            uVar22 = puVar32[1];
            uVar9 = puVar32[2];
            uVar10 = puVar32[3];
            puVar49 = (undefined4 *)(iVar28 + 0x30 + iVar36);
            *puVar49 = *puVar32;
            puVar49[1] = uVar22;
            puVar49[2] = uVar9;
            puVar49[3] = uVar10;
            p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var43[-1].SpareWORD + 1);
          } while (p_Stack_88 < p_Var43);
          p_Stack_8c = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Stack_88 << 6);
        }
        iVar36 = *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type);
        local_9c = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
        *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_8c->Type + iVar36) = local_90;
        *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_8c->CriticalSection + iVar36) = p_Stack_80;
        iVar36 = *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type);
        p_Var12 = local_74->CriticalSection;
        p_Var13 = (local_74->ProcessLocksList).Flink;
        p_Var14 = (local_74->ProcessLocksList).Blink;
        puVar32 = (undefined4 *)((int)&(p_Stack_8c->ProcessLocksList).Flink + iVar36);
        *puVar32 = *(PRTL_CRITICAL_SECTION_DEBUG *)&local_74->Type;
        puVar32[1] = p_Var12;
        puVar32[2] = p_Var13;
        puVar32[3] = p_Var14;
        UVar17 = local_74->ContentionCount;
        DVar15 = local_74->Flags;
        uVar22 = *(undefined4 *)&local_74->CreatorBackTraceIndexHigh;
        puVar32 = (undefined4 *)((int)&p_Stack_8c->Flags + iVar36);
        *puVar32 = (HANDLE)local_74->EntryCount;
        puVar32[1] = UVar17;
        puVar32[2] = DVar15;
        puVar32[3] = uVar22;
        p_Var12 = local_74[1].CriticalSection;
        p_Var13 = local_74[1].ProcessLocksList.Flink;
        p_Var14 = local_74[1].ProcessLocksList.Blink;
        pLVar4 = (LONG *)((int)&p_Stack_8c[1].ProcessLocksList.Flink + iVar36);
        *pLVar4 = *(LONG *)(local_74 + 1);
        pLVar4[1] = (LONG)p_Var12;
        pLVar4[2] = (LONG)p_Var13;
        pLVar4[3] = (LONG)p_Var14;
        *(DWORD *)((int)&p_Stack_8c[1].Flags + iVar36) = local_74[1].EntryCount;
        piVar34 = *(int **)(*(int *)((int)&p_Var38->Type + (int)&p_Var42[0x41].EntryCount) * 0x1510
                            + 0x510 +
                           *(int *)((int)&p_Var42[0x41].ProcessLocksList.Blink + (int)p_Var38));
        (**(code **)(*piVar34 + 0x54))(piVar34,local_74,&local_9c);
        *(PRTL_CRITICAL_SECTION_DEBUG *)
         ((int)&p_Stack_8c[1].CreatorBackTraceIndexHigh +
         *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type)) = local_9c;
        piVar34 = (int *)((int)&p_Var38->Type + (int)&p_Var42[0x41].ProcessLocksList.Flink);
        *piVar34 = *piVar34 + 1;
        p_Var43 = p_Stack_8c;
      }
      p_Stack_80 = *(PRTL_CRITICAL_SECTION_DEBUG *)
                    ((int)&p_Var43[1].CreatorBackTraceIndexHigh +
                    *(int *)((int)&p_Var38->Type + (int)&(p_Var42 + 0x40)[1].Type));
      local_9c = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var38->Type + (int)&p_Var42[0x29].Flags);
      if ((p_Stack_80 !=
           *(PRTL_CRITICAL_SECTION_DEBUG *)
            ((int)&p_Var38->Type + (int)&p_Var42[0x29].ContentionCount)) ||
         (local_98 != *(PRTL_CRITICAL_SECTION_DEBUG *)&local_9c->Type)) {
        piVar34 = *(int **)((int)&p_Var42[0x28].ContentionCount + (int)p_Var38);
        (**(code **)(*piVar34 + 0x90))(piVar34,p_Stack_80,local_98);
        p_Var43 = p_Stack_80;
        p_Var44 = local_98;
LAB_100160f7:
        *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Var38->Type + (int)&p_Var42[0x29].ContentionCount)
             = p_Var43;
        *(PRTL_CRITICAL_SECTION_DEBUG *)&local_9c->Type = p_Var44;
      }
    }
    *(undefined1 *)(local_7c + 0x1d3b) = 0;
    param_1 = local_7c;
  }
  if ((*(char *)(param_1 + 0x1d3c) != '\0') || (bStack_93 != false)) {
    if (*(char *)(param_1 + 0x1905) == '\0') {
      iVar36 = 0x2fc;
      if (*(char *)(param_1 + 0x1900) != '\x01') {
        iVar36 = 0x31c;
      }
    }
    else {
      iVar36 = 0x33c;
    }
    local_98 = (PRTL_CRITICAL_SECTION_DEBUG)(param_1 + 0x2140);
    *(undefined4 *)(param_1 + 0x2148) = *(undefined4 *)(iVar36 + param_1);
    *(undefined4 *)(param_1 + 0x214c) = *(undefined4 *)(iVar36 + 4 + param_1);
    *(undefined4 *)(param_1 + 0x2150) = *(undefined4 *)(iVar36 + 8 + param_1);
    *(undefined4 *)(param_1 + 0x2154) = *(undefined4 *)(iVar36 + 0xc + param_1);
    *(undefined4 *)(param_1 + 0x2158) = *(undefined4 *)(iVar36 + 0x10 + param_1);
    *(undefined4 *)(param_1 + 0x215c) = *(undefined4 *)(iVar36 + 0x14 + param_1);
    *(undefined4 *)(param_1 + 0x2160) = *(undefined4 *)(iVar36 + 0x18 + param_1);
    *(undefined1 *)(param_1 + 0x2164) = *(undefined1 *)(iVar36 + 0x1c + param_1);
    p_Var43 = (PRTL_CRITICAL_SECTION_DEBUG)(*(int *)(param_1 + 0x10) * 0x1510);
    p_Stack_8c = p_Var43;
    p_Var42 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1d50);
    p_Stack_88 = p_Var42;
    iVar36._0_2_ = local_98->Type;
    iVar36._2_2_ = local_98->CreatorBackTraceIndex;
    local_74 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    p_Var38 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    local_84 = (PRTL_CRITICAL_SECTION_DEBUG)
               (((((uint)(*(byte *)(param_1 + 0x21c4) & 0xf) << 4 |
                  (uint)(*(byte *)(param_1 + 0x21a4) & 0xf)) << 4 |
                 (uint)(*(byte *)(param_1 + 0x2184) & 0xf)) << 4 |
                (uint)(*(byte *)(param_1 + 0x2164) & 0xf)) << 2);
    p_Stack_78 = (PRTL_CRITICAL_SECTION_DEBUG)
                 ((((((*(uint *)(param_1 + 0x215c) & 0x1f) << 5 | *(uint *)(param_1 + 0x2158) & 0x1f
                     ) << 3 | *(uint *)(param_1 + 0x2154) & 7) << 5 |
                   *(uint *)(param_1 + 0x2150) & 0x1f) << 5 | *(uint *)(param_1 + 0x214c) & 0x1f) <<
                  6 | -(uint)(*(int *)(param_1 + 0x21a8) != 0) & 0x20 |
                  -(uint)(*(int *)(param_1 + 0x2188) != 0) & 0x10 |
                  -(uint)(*(int *)(param_1 + 0x2168) != 0) & 8 |
                  -(uint)(*(int *)(param_1 + 0x2148) != 0) & 4 |
                  -(uint)(*(int *)(param_1 + 0x2144) != 0) & 2 | (uint)(iVar36 != 0) |
                 *(int *)(param_1 + 0x2160) << 0x1d);
    p_Stack_80 = *(PRTL_CRITICAL_SECTION_DEBUG *)
                  ((int)&p_Var43[0x41].CreatorBackTraceIndexHigh + (int)p_Var42);
    if (p_Stack_80 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
      local_9c = *(PRTL_CRITICAL_SECTION_DEBUG *)
                  ((int)&p_Var43[0x41].ContentionCount + (int)p_Var42);
      p_Var44 = p_Stack_80;
      do {
        local_74 = (PRTL_CRITICAL_SECTION_DEBUG)
                   ((uint)((int)&p_Var38->Type + (int)&p_Var44->Type) >> 1);
        p_Stack_80 = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)local_9c + (int)local_74 * 0x118);
        p_Var48 = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)local_9c + (int)local_74 * 0x118 + 4);
        if ((p_Var48 < local_84) ||
           ((p_Var47 = local_74, p_Var48 == local_84 && (p_Stack_80 <= p_Stack_78)))) {
          if ((local_84 < p_Var48) || ((local_84 <= p_Var48 && (p_Stack_78 <= p_Stack_80)))) break;
          p_Var38 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&local_74->Type + 1);
          local_74 = p_Var38;
          p_Var47 = p_Var44;
        }
        p_Var44 = p_Var47;
      } while (p_Var47 != p_Var38);
    }
    p_Var38 = (PRTL_CRITICAL_SECTION_DEBUG)((int)local_74 * 0x118);
    if (((local_74 ==
          *(PRTL_CRITICAL_SECTION_DEBUG *)
           ((int)&p_Var43[0x41].CreatorBackTraceIndexHigh + (int)p_Var42)) ||
        (*(PRTL_CRITICAL_SECTION_DEBUG *)
          ((int)&p_Var38->Type + *(int *)((int)&p_Var43[0x41].ContentionCount + (int)p_Var42)) !=
         p_Stack_78)) ||
       (*(PRTL_CRITICAL_SECTION_DEBUG *)
         ((int)&p_Var38->CriticalSection +
         *(int *)((int)&p_Var43[0x41].ContentionCount + (int)p_Var42)) != local_84)) {
      iVar36 = *(int *)((int)&p_Var43[0x41].Flags + (int)p_Var42);
      p_Var44 = p_Var43;
      p_Var48 = p_Var42;
      local_90 = p_Var38;
      if (*(int *)((int)&p_Var43[0x41].CreatorBackTraceIndexHigh + (int)p_Var42) == iVar36) {
        lVar7 = (ulonglong)(uint)(iVar36 * 2) * 0x118;
        SVar31 = (SIZE_T)lVar7;
        if ((int)((ulonglong)lVar7 >> 0x20) != 0) {
          SVar31 = 0xffffffff;
        }
        local_9c = (PRTL_CRITICAL_SECTION_DEBUG)FUN_1005cbb9(SVar31);
        if (local_9c != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
          uVar27 = 0;
          if (*(int *)((int)&p_Var43[0x41].Flags + (int)p_Var42) != 0) {
            do {
              iVar36 = uVar27 * 0x118;
              uVar27 = uVar27 + 1;
              puVar32 = (undefined4 *)
                        (*(int *)((int)&p_Var43[0x41].ContentionCount + (int)p_Var42) + iVar36);
              puVar49 = (undefined4 *)(iVar36 + (int)local_9c);
              for (iVar28 = 0x46; iVar28 != 0; iVar28 = iVar28 + -1) {
                *puVar49 = *puVar32;
                puVar32 = puVar32 + 1;
                puVar49 = puVar49 + 1;
              }
              p_Var44 = p_Stack_8c;
              p_Var43 = p_Stack_8c;
              p_Var48 = p_Stack_88;
              p_Var42 = p_Stack_88;
            } while (uVar27 < *(uint *)((int)&p_Stack_8c[0x41].Flags + (int)p_Stack_88));
          }
          thunk_FUN_1005cb9c(*(LPVOID *)((int)&p_Var44[0x41].ContentionCount + (int)p_Var48));
          piVar34 = (int *)((int)&p_Var44[0x41].Flags + (int)p_Var48);
          *piVar34 = *piVar34 << 1;
          *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Var44[0x41].ContentionCount + (int)p_Var48) =
               local_9c;
        }
      }
      p_Var42 = p_Stack_88;
      p_Var43 = p_Stack_8c;
      p_Var38 = *(PRTL_CRITICAL_SECTION_DEBUG *)
                 ((int)&p_Var44[0x41].CreatorBackTraceIndexHigh + (int)p_Var48);
      if (local_74 < p_Var38) {
        do {
          iVar36 = (int)p_Var38 * 0x118;
          p_Var38 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var38[-1].SpareWORD + 1);
          puVar49 = (undefined4 *)
                    (*(int *)((int)&p_Var44[0x41].ContentionCount + (int)p_Var48) + iVar36);
          puVar32 = puVar49 + -0x46;
          for (iVar36 = 0x46; iVar36 != 0; iVar36 = iVar36 + -1) {
            *puVar49 = *puVar32;
            puVar32 = puVar32 + 1;
            puVar49 = puVar49 + 1;
          }
          p_Var44 = p_Stack_8c;
          p_Var48 = p_Stack_88;
        } while (local_74 < p_Var38);
        local_90 = (PRTL_CRITICAL_SECTION_DEBUG)((int)local_74 * 0x118);
      }
      iVar36 = *(int *)((int)&p_Var44[0x41].ContentionCount + (int)p_Var48);
      local_9c = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&local_90->Type + iVar36) = p_Stack_78;
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&local_90->CriticalSection + iVar36) = local_84;
      p_Var38 = local_98;
      puVar32 = (undefined4 *)
                ((int)&(local_90->ProcessLocksList).Flink +
                *(int *)((int)&p_Var44[0x41].ContentionCount + (int)p_Var48));
      for (iVar36 = 0x42; iVar36 != 0; iVar36 = iVar36 + -1) {
        *puVar32 = *(undefined4 *)&p_Var38->Type;
        p_Var38 = (PRTL_CRITICAL_SECTION_DEBUG)&p_Var38->CriticalSection;
        puVar32 = puVar32 + 1;
      }
      piVar34 = *(int **)(*(int *)((int)&p_Stack_8c[0x42].CriticalSection + (int)p_Stack_88) *
                          0x1510 + 0x510 +
                         *(int *)((int)&p_Stack_88->Type + (int)&p_Stack_8c[0x42].Type));
      (**(code **)(*piVar34 + 0x50))(piVar34,local_98,&local_9c);
      *(PRTL_CRITICAL_SECTION_DEBUG *)
       ((int)&local_90[8].EntryCount + *(int *)((int)&p_Var43[0x41].ContentionCount + (int)p_Var42))
           = local_9c;
      piVar34 = (int *)((int)&p_Var43[0x41].CreatorBackTraceIndexHigh + (int)p_Var42);
      *piVar34 = *piVar34 + 1;
      p_Var38 = local_90;
    }
    local_98 = *(PRTL_CRITICAL_SECTION_DEBUG *)
                ((int)&p_Var38[8].EntryCount +
                *(int *)((int)&p_Var43[0x41].ContentionCount + (int)p_Var42));
    local_9c = (PRTL_CRITICAL_SECTION_DEBUG)
               ((int)&p_Var42[0x29].CreatorBackTraceIndexHigh + (int)p_Var43);
    if ((local_98 != *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Var43[0x29].EntryCount + (int)p_Var42)
        ) || (iVar28._0_2_ = local_9c->Type, iVar28._2_2_ = local_9c->CreatorBackTraceIndex,
             iVar28 != -1)) {
      piVar34 = *(int **)((int)&p_Var43[0x28].ContentionCount + (int)p_Var42);
      (**(code **)(*piVar34 + 0x8c))(piVar34,local_98,0,0xffffffff);
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Var43[0x29].EntryCount + (int)p_Var42) = local_98;
      local_9c->Type = 0xffff;
      local_9c->CreatorBackTraceIndex = 0xffff;
    }
    *(undefined1 *)(local_7c + 0x1d3c) = 0;
    param_1 = local_7c;
  }
  if ((*(char *)(param_1 + 0x1d3d) != '\0') || (bStack_93 != false)) {
    puVar32 = &DAT_10062260;
    if (*(char *)(param_1 + 0x1905) == '\0') {
      puVar32 = (undefined4 *)(param_1 + 0x35c);
    }
    *(undefined4 *)(param_1 + 0x2248) = *puVar32;
    *(undefined4 *)(param_1 + 0x224c) = puVar32[1];
    *(undefined4 *)(param_1 + 0x2250) = puVar32[2];
    *(undefined4 *)(param_1 + 0x2254) = puVar32[3];
    *(undefined4 *)(param_1 + 0x2258) = puVar32[4];
    *(undefined4 *)(param_1 + 0x225c) = puVar32[5];
    *(undefined4 *)(param_1 + 0x2260) = puVar32[6];
    *(undefined4 *)(param_1 + 0x2264) = puVar32[7];
    *(undefined4 *)(param_1 + 0x2268) = puVar32[8];
    local_84 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1d50);
    *(undefined4 *)(param_1 + 0x226c) = puVar32[9];
    local_74 = (PRTL_CRITICAL_SECTION_DEBUG)(*(int *)(param_1 + 0x10) * 0x1510);
    piVar34 = (int *)((int)local_84 + *(int *)(param_1 + 0x10) * 0x1510 + 0x85c);
    local_90 = (PRTL_CRITICAL_SECTION_DEBUG)piVar34[2];
    iVar36 = param_1;
    if ((PRTL_CRITICAL_SECTION_DEBUG)0xff < local_90) {
      p_Stack_78 = (PRTL_CRITICAL_SECTION_DEBUG)(*piVar34 + -0x30 + (int)local_90 * 0x38);
      uVar52 = FUN_10050817((uint *)p_Stack_78);
      p_Stack_80 = (PRTL_CRITICAL_SECTION_DEBUG)((ulonglong)uVar52 >> 0x20);
      local_98 = (PRTL_CRITICAL_SECTION_DEBUG)uVar52;
      local_9c = (PRTL_CRITICAL_SECTION_DEBUG)FUN_10050c11(piVar34,(uint)local_98,(uint)p_Stack_80);
      local_90 = (PRTL_CRITICAL_SECTION_DEBUG)piVar34[2];
      if (local_9c != local_90) {
        p_Stack_8c = (PRTL_CRITICAL_SECTION_DEBUG)((int)local_9c * 7);
        iVar28 = *piVar34;
        iVar36 = local_7c;
        if (((*(PRTL_CRITICAL_SECTION_DEBUG *)(iVar28 + (int)local_9c * 0x38) == local_98) &&
            (*(PRTL_CRITICAL_SECTION_DEBUG *)(iVar28 + 4 + (int)local_9c * 0x38) == p_Stack_80)) &&
           (uVar27 = FUN_100507b6((uint *)p_Stack_78,(uint *)(iVar28 + (int)local_9c * 0x38 + 8)),
           (char)uVar27 == '\0')) {
          p_Stack_80 = *(PRTL_CRITICAL_SECTION_DEBUG *)(*piVar34 + 0x30 + (int)p_Stack_8c * 8);
          local_90 = (PRTL_CRITICAL_SECTION_DEBUG)(piVar34[4] * 0x1510);
          local_98 = (PRTL_CRITICAL_SECTION_DEBUG)piVar34[3];
          p_Stack_78 = local_98 + 0x24 + 1;
          EnterCriticalSection((LPCRITICAL_SECTION)p_Stack_78);
          if (p_Stack_80 ==
              *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&local_98[0x2a].EntryCount + (int)local_90)) {
            *(undefined4 *)((int)&local_98[0x2a].EntryCount + (int)local_90) = 0;
          }
          (*(code *)((*(PRTL_CRITICAL_SECTION_DEBUG *)&p_Stack_80->Type)->ProcessLocksList).Flink)
                    (p_Stack_80);
          LeaveCriticalSection((LPCRITICAL_SECTION)p_Stack_78);
          puVar33 = (undefined1 *)piVar34[2];
          puVar29 = (undefined1 *)((int)&local_9c->Type + 1);
          if (puVar29 < puVar33) {
            do {
              iVar36 = *piVar34;
              puVar40 = puVar29 + 1;
              puVar32 = (undefined4 *)(iVar36 + (int)puVar29 * 0x38);
              uVar22 = puVar32[1];
              uVar9 = puVar32[2];
              uVar10 = puVar32[3];
              puVar49 = (undefined4 *)(iVar36 + -0x38 + (int)puVar29 * 0x38);
              *puVar49 = *puVar32;
              puVar49[1] = uVar22;
              puVar49[2] = uVar9;
              puVar49[3] = uVar10;
              puVar32 = (undefined4 *)(iVar36 + 0x10 + (int)puVar29 * 0x38);
              uVar22 = puVar32[1];
              uVar9 = puVar32[2];
              uVar10 = puVar32[3];
              puVar49 = (undefined4 *)(iVar36 + -0x28 + (int)puVar29 * 0x38);
              *puVar49 = *puVar32;
              puVar49[1] = uVar22;
              puVar49[2] = uVar9;
              puVar49[3] = uVar10;
              puVar32 = (undefined4 *)(iVar36 + 0x20 + (int)puVar29 * 0x38);
              uVar22 = puVar32[1];
              uVar9 = puVar32[2];
              uVar10 = puVar32[3];
              puVar49 = (undefined4 *)(iVar36 + -0x18 + (int)puVar29 * 0x38);
              *puVar49 = *puVar32;
              puVar49[1] = uVar22;
              puVar49[2] = uVar9;
              puVar49[3] = uVar10;
              *(undefined8 *)(iVar36 + -8 + (int)puVar29 * 0x38) =
                   *(undefined8 *)(iVar36 + 0x30 + (int)puVar29 * 0x38);
              puVar33 = *(undefined1 **)((int)&(local_74 + 0x42)[1].CriticalSection + (int)local_84)
              ;
              puVar29 = puVar40;
              iVar36 = local_7c;
            } while (puVar40 < puVar33);
          }
          local_90 = (PRTL_CRITICAL_SECTION_DEBUG)(puVar33 + -1);
          piVar34[2] = (int)local_90;
        }
      }
    }
    uVar52 = FUN_10050817((uint *)(iVar36 + 0x2248));
    p_Stack_80 = (PRTL_CRITICAL_SECTION_DEBUG)((ulonglong)uVar52 >> 0x20);
    local_98 = (PRTL_CRITICAL_SECTION_DEBUG)uVar52;
    p_Stack_78 = (PRTL_CRITICAL_SECTION_DEBUG)FUN_10050c11(piVar34,(uint)local_98,(uint)p_Stack_80);
    param_1 = local_7c;
    p_Stack_88 = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Stack_78 * 0x38);
    if (((p_Stack_78 == local_90) ||
        (iVar28 = *piVar34, iVar36 = local_7c,
        *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_88->Type + iVar28) != local_98)) ||
       (*(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_88->CriticalSection + iVar28) != p_Stack_80))
    {
      if (local_90 == (PRTL_CRITICAL_SECTION_DEBUG)piVar34[1]) {
        lVar7 = (ulonglong)(uint)(piVar34[1] * 2) * 0x38;
        SVar31 = (SIZE_T)lVar7;
        if ((int)((ulonglong)lVar7 >> 0x20) != 0) {
          SVar31 = 0xffffffff;
        }
        local_9c = (PRTL_CRITICAL_SECTION_DEBUG)FUN_1005cbb9(SVar31);
        if (local_9c != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
          uVar27 = 0;
          if (piVar34[1] != 0) {
            do {
              uVar41 = uVar27 + 1;
              iVar36 = uVar27 * 0x38;
              puVar49 = (undefined4 *)(*piVar34 + iVar36);
              uVar22 = puVar49[1];
              uVar9 = puVar49[2];
              uVar10 = puVar49[3];
              puVar32 = (undefined4 *)(iVar36 + (int)local_9c);
              *puVar32 = *puVar49;
              puVar32[1] = uVar22;
              puVar32[2] = uVar9;
              puVar32[3] = uVar10;
              uVar22 = puVar49[5];
              uVar9 = puVar49[6];
              uVar10 = puVar49[7];
              puVar32 = (undefined4 *)(iVar36 + 0x10 + (int)local_9c);
              *puVar32 = puVar49[4];
              puVar32[1] = uVar22;
              puVar32[2] = uVar9;
              puVar32[3] = uVar10;
              uVar22 = puVar49[9];
              uVar9 = puVar49[10];
              uVar10 = puVar49[0xb];
              puVar32 = (undefined4 *)(iVar36 + 0x20 + (int)local_9c);
              *puVar32 = puVar49[8];
              puVar32[1] = uVar22;
              puVar32[2] = uVar9;
              puVar32[3] = uVar10;
              *(undefined8 *)(iVar36 + 0x30 + (int)local_9c) = *(undefined8 *)(puVar49 + 0xc);
              uVar27 = uVar41;
              iVar36 = local_7c;
            } while (uVar41 < *(uint *)((int)&local_84->Type + (int)&(local_74 + 0x42)[1].Type));
          }
          thunk_FUN_1005cb9c((LPVOID)*piVar34);
          piVar34[1] = piVar34[1] << 1;
          *piVar34 = (int)local_9c;
        }
      }
      p_Var38 = (PRTL_CRITICAL_SECTION_DEBUG)piVar34[2];
      param_1 = iVar36;
      if (p_Stack_78 < p_Var38) {
        do {
          iVar36 = *piVar34;
          puVar33 = (undefined1 *)((int)&p_Var38[-1].SpareWORD + 1);
          puVar49 = (undefined4 *)(iVar36 + -0x38 + (int)p_Var38 * 0x38);
          uVar22 = puVar49[1];
          uVar9 = puVar49[2];
          uVar10 = puVar49[3];
          puVar32 = (undefined4 *)(iVar36 + (int)p_Var38 * 0x38);
          *puVar32 = *puVar49;
          puVar32[1] = uVar22;
          puVar32[2] = uVar9;
          puVar32[3] = uVar10;
          puVar32 = (undefined4 *)(iVar36 + -0x28 + (int)p_Var38 * 0x38);
          uVar22 = puVar32[1];
          uVar9 = puVar32[2];
          uVar10 = puVar32[3];
          puVar49 = (undefined4 *)(iVar36 + 0x10 + (int)p_Var38 * 0x38);
          *puVar49 = *puVar32;
          puVar49[1] = uVar22;
          puVar49[2] = uVar9;
          puVar49[3] = uVar10;
          puVar32 = (undefined4 *)(iVar36 + -0x18 + (int)p_Var38 * 0x38);
          uVar22 = puVar32[1];
          uVar9 = puVar32[2];
          uVar10 = puVar32[3];
          puVar49 = (undefined4 *)(iVar36 + 0x20 + (int)p_Var38 * 0x38);
          *puVar49 = *puVar32;
          puVar49[1] = uVar22;
          puVar49[2] = uVar9;
          puVar49[3] = uVar10;
          *(undefined8 *)(iVar36 + 0x30 + (int)p_Var38 * 0x38) =
               *(undefined8 *)(iVar36 + -8 + (int)p_Var38 * 0x38);
          p_Var38 = (PRTL_CRITICAL_SECTION_DEBUG)puVar33;
        } while (p_Stack_78 < puVar33);
        p_Stack_88 = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Stack_78 * 0x38);
        param_1 = local_7c;
      }
      iVar36 = *piVar34;
      local_9c = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_88->Type + iVar36) = local_98;
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_88->CriticalSection + iVar36) = p_Stack_80;
      iVar36 = *piVar34;
      uVar22 = *(undefined4 *)(param_1 + 0x224c);
      uVar9 = *(undefined4 *)(param_1 + 0x2250);
      uVar10 = *(undefined4 *)(param_1 + 0x2254);
      puVar32 = (undefined4 *)((int)&(p_Stack_88->ProcessLocksList).Flink + iVar36);
      *puVar32 = *(undefined4 *)(param_1 + 0x2248);
      puVar32[1] = uVar22;
      puVar32[2] = uVar9;
      puVar32[3] = uVar10;
      uVar22 = *(undefined4 *)(param_1 + 0x225c);
      uVar9 = *(undefined4 *)(param_1 + 0x2260);
      uVar10 = *(undefined4 *)(param_1 + 0x2264);
      puVar32 = (undefined4 *)((int)&p_Stack_88->Flags + iVar36);
      *puVar32 = *(undefined4 *)(param_1 + 0x2258);
      puVar32[1] = uVar22;
      puVar32[2] = uVar9;
      puVar32[3] = uVar10;
      *(undefined8 *)((int)&p_Stack_88[1].ProcessLocksList.Flink + iVar36) =
           *(undefined8 *)(param_1 + 0x2268);
      piVar6 = *(int **)(piVar34[4] * 0x1510 + 0x510 + piVar34[3]);
      (**(code **)(*piVar6 + 0x58))(piVar6,(undefined4 *)(param_1 + 0x2248),&local_9c);
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_88[1].EntryCount + *piVar34) = local_9c;
      piVar34[2] = piVar34[2] + 1;
    }
    else {
      uVar27 = FUN_100507b6((uint *)(local_7c + 0x2248),
                            (uint *)((int)&(p_Stack_88->ProcessLocksList).Flink + iVar28));
      if ((char)uVar27 != '\0') {
        p_Stack_78 = (PRTL_CRITICAL_SECTION_DEBUG)(piVar34[4] * 0x1510);
        local_90 = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_88[1].EntryCount + *piVar34);
        local_9c = (PRTL_CRITICAL_SECTION_DEBUG)piVar34[3];
        p_Stack_8c = local_9c + 0x25;
        EnterCriticalSection((LPCRITICAL_SECTION)p_Stack_8c);
        if (local_90 ==
            *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_78[0x2a].EntryCount + (int)local_9c)) {
          *(undefined4 *)((int)&p_Stack_78[0x2a].EntryCount + (int)local_9c) = 0;
        }
        (**(code **)(*(int *)&local_90->Type + 8))(local_90);
        LeaveCriticalSection((LPCRITICAL_SECTION)local_90);
        iVar36 = *piVar34;
        uStack_a0 = 0;
        *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_8c->Type + iVar36) = local_9c;
        *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_8c->CriticalSection + iVar36) = local_84;
        iVar36 = *piVar34;
        uVar22 = *(undefined4 *)(param_1 + 0x224c);
        uVar9 = *(undefined4 *)(param_1 + 0x2250);
        uVar10 = *(undefined4 *)(param_1 + 0x2254);
        puVar32 = (undefined4 *)((int)&(p_Stack_8c->ProcessLocksList).Flink + iVar36);
        *puVar32 = *(undefined4 *)(param_1 + 0x2248);
        puVar32[1] = uVar22;
        puVar32[2] = uVar9;
        puVar32[3] = uVar10;
        uVar22 = *(undefined4 *)(param_1 + 0x225c);
        uVar9 = *(undefined4 *)(param_1 + 0x2260);
        uVar10 = *(undefined4 *)(param_1 + 0x2264);
        puVar32 = (undefined4 *)((int)&p_Stack_8c->Flags + iVar36);
        *puVar32 = *(undefined4 *)(param_1 + 0x2258);
        puVar32[1] = uVar22;
        puVar32[2] = uVar9;
        puVar32[3] = uVar10;
        *(undefined8 *)((int)&p_Stack_8c[1].ProcessLocksList.Flink + iVar36) =
             *(undefined8 *)(param_1 + 0x2268);
        piVar6 = *(int **)(piVar34[4] * 0x1510 + 0x510 + piVar34[3]);
        (**(code **)(*piVar6 + 0x58))(piVar6,(undefined4 *)(param_1 + 0x2248),&uStack_a0);
        *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_88[1].EntryCount + *piVar34) = local_9c;
      }
    }
    p_Var38 = local_74;
    local_9c = *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_88[1].EntryCount + *piVar34);
    if (local_9c !=
        *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&local_74[0x2a].EntryCount + (int)local_84)) {
      piVar34 = *(int **)((int)&local_74[0x28].ContentionCount + (int)local_84);
      (**(code **)(*piVar34 + 0xac))(piVar34,local_9c);
      *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Var38[0x2a].EntryCount + (int)local_84) = local_9c;
    }
    *(undefined1 *)(param_1 + 0x1d3d) = 0;
  }
  if ((*(char *)(param_1 + 0x1d3e) != '\0') || (bStack_93 != false)) {
    if ((*(char *)(param_1 + 0x1905) == '\0') &&
       ((*(int *)(param_1 + 0x18e0) != 0 || ((*(byte *)(param_1 + 0x18f8) & 1) != 0)))) {
      iVar36 = 0x3b4;
    }
    else {
      iVar36 = 0x3cc;
    }
    pfVar1 = (float *)(param_1 + 0x1f54);
    pfVar2 = (float *)(iVar36 + param_1);
    fVar51 = pfVar2[1];
    fVar18 = pfVar2[2];
    fVar19 = pfVar2[3];
    *pfVar1 = *pfVar2;
    *(float *)(param_1 + 0x1f58) = fVar51;
    *(float *)(param_1 + 0x1f5c) = fVar18;
    *(float *)(param_1 + 0x1f60) = fVar19;
    *(undefined8 *)(param_1 + 0x1f64) = *(undefined8 *)(iVar36 + 0x10 + param_1);
    if (0xafff < *(int *)(param_1 + 0x1dd0)) {
      *pfVar1 = *(float *)(param_1 + 0x3e4) + *pfVar1;
      *(float *)(param_1 + 0x1f58) = *(float *)(param_1 + 0x1f58) + *(float *)(param_1 + 1000);
    }
    if (*(int *)(param_1 + 0x18e0) == 0) {
      *(undefined4 *)(param_1 + 0x1f64) = 0;
      *(undefined4 *)(param_1 + 0x1f68) = 0x3f800000;
    }
    local_9c = (PRTL_CRITICAL_SECTION_DEBUG)(*(int *)(param_1 + 0x10) * 0x1510);
    local_98 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1d50);
    if (((((*pfVar1 != *(float *)((int)&local_98->Type + (int)&local_9c[0x3e].EntryCount)) ||
          (*(float *)(param_1 + 0x1f58) !=
           *(float *)((int)&local_98->Type + (int)&local_9c[0x3e].ContentionCount))) ||
         (*(float *)(param_1 + 0x1f5c) !=
          *(float *)((int)&local_98->Type + (int)&local_9c[0x3e].Flags))) ||
        ((*(float *)(param_1 + 0x1f60) !=
          *(float *)((int)&local_98->Type + (int)&local_9c[0x3e].CreatorBackTraceIndexHigh) ||
         (*(float *)(param_1 + 0x1f64) !=
          *(float *)((int)&local_98->Type + (int)&local_9c[0x3f].Type))))) ||
       (*(float *)(param_1 + 0x1f68) !=
        *(float *)((int)&local_9c[0x3f].CriticalSection + (int)local_98))) {
      piVar34 = *(int **)((int)&local_9c[0x28].ContentionCount + (int)local_98);
      (**(code **)(*piVar34 + 0xb0))(piVar34,1,pfVar1);
      fVar51 = *(float *)(param_1 + 0x1f58);
      fVar18 = *(float *)(param_1 + 0x1f5c);
      fVar19 = *(float *)(param_1 + 0x1f60);
      pfVar2 = (float *)((int)&local_98->Type + (int)&local_9c[0x3e].EntryCount);
      *pfVar2 = *pfVar1;
      pfVar2[1] = fVar51;
      pfVar2[2] = fVar18;
      pfVar2[3] = fVar19;
      *(undefined8 *)((int)&local_98->Type + (int)&local_9c[0x3f].Type) =
           *(undefined8 *)(param_1 + 0x1f64);
    }
    *(undefined1 *)(param_1 + 0x1d3e) = 0;
  }
  if ((*(char *)(param_1 + 0x2270) != '\0') || (bStack_93 != false)) {
    FUN_10050126(*(void **)(param_1 + 0x1d50),*(int *)(param_1 + 0x10),*(int *)(param_1 + 0x1f4c),
                 *(int *)(param_1 + 0x1ee8),*(int *)(param_1 + 0x1eec),*(int *)(param_1 + 0x1ef0),
                 *(int *)(param_1 + 0x1ef4));
    *(undefined1 *)(param_1 + 0x2270) = 0;
  }
  p_Var38 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1d34);
  if ((p_Var38 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) || (bStack_93 != false)) {
    if (*(char *)(param_1 + 0x1905) == '\0') {
      local_98 = p_Var38;
      uVar27 = 0;
      bVar50 = p_Var38 == (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      if (!bVar50) {
        for (; ((uint)p_Var38 >> uVar27 & 1) == 0; uVar27 = uVar27 + 1) {
        }
      }
      while (!bVar50) {
        p_Var38 = (PRTL_CRITICAL_SECTION_DEBUG)(uVar27 & 0xff);
        pbVar8 = (byte *)((int)&local_98 + ((int)uVar27 >> 3));
        *pbVar8 = *pbVar8 & ~('\x01' << (uVar27 & 7));
        uVar41 = (uint)*(byte *)(param_1 + 0x223 + (int)p_Var38 * 8);
        uVar27 = *(uint *)(param_1 + 0x224 + (int)p_Var38 * 8);
        if (uVar27 < uVar41) {
          fVar51 = (float)uVar41;
        }
        else {
          fVar51 = (float)((double)(int)uVar27 + (double)(&DAT_100611e0)[-((int)uVar27 >> 0x1f)]);
        }
        iVar36 = (int)p_Var38 * 0x34;
        *(float *)(param_1 + 0xac + iVar36) = fVar51;
        local_91 = *(byte *)(param_1 + 0x221 + (int)p_Var38 * 8);
        local_92 = *(byte *)(param_1 + 0x220 + (int)p_Var38 * 8);
        bStack_55 = *(byte *)(param_1 + 0x222 + (int)p_Var38 * 8);
        if (local_92 != 2) {
          fVar51 = 3.4028235e+38;
        }
        *(float *)(param_1 + 0xb0 + iVar36) = fVar51;
        local_9c = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
        if (local_92 != 2) {
          local_9c = (PRTL_CRITICAL_SECTION_DEBUG)(uint)local_92;
        }
        if ((local_91 == 2) || (bStack_55 == 2)) {
          uVar22 = 0x55;
        }
        else {
          uVar22 = *(undefined4 *)
                    (&DAT_1005eaa8 +
                    (((uint)bStack_55 * 2 | (uint)local_91) * 2 | (uint)local_9c) * 4);
        }
        *(undefined4 *)(iVar36 + 0x80 + param_1) = uVar22;
        puVar37 = (uint *)(iVar36 + 0x80 + param_1);
        uVar41 = puVar37[1];
        uVar23 = puVar37[2];
        uVar24 = puVar37[3];
        uVar27 = *(uint *)(iVar36 + 0xb0 + param_1);
        puVar39 = (uint *)(param_1 + 0x1f6c + iVar36);
        *puVar39 = *puVar37;
        puVar39[1] = uVar41;
        puVar39[2] = uVar23;
        puVar39[3] = uVar24;
        puVar37 = (uint *)(iVar36 + 0x90 + param_1);
        uVar41 = puVar37[1];
        uVar23 = puVar37[2];
        uVar24 = puVar37[3];
        puVar39[4] = *puVar37;
        puVar39[5] = uVar41;
        puVar39[6] = uVar23;
        puVar39[7] = uVar24;
        puVar37 = (uint *)(iVar36 + 0xa0 + param_1);
        uVar41 = puVar37[1];
        uVar23 = puVar37[2];
        uVar24 = puVar37[3];
        puVar39[8] = *puVar37;
        puVar39[9] = uVar41;
        puVar39[10] = uVar23;
        puVar39[0xb] = uVar24;
        puVar39[0xc] = uVar27;
        p_Stack_78 = p_Var38;
        local_74 = (PRTL_CRITICAL_SECTION_DEBUG)
                   FUN_100508d2((void *)(*(int *)(param_1 + 0x1d54) + 0x39c),puVar39);
        p_Var42 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1ec4 + (int)p_Var38 * 4);
        uStack_70 = CONCAT44(uStack_70._4_4_,p_Var42);
        if (local_74 != p_Var42) {
          p_Var38 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1d54);
          p_Stack_88 = p_Var38;
          if (p_Var42 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
            (**(code **)&(*(PRTL_CRITICAL_SECTION_DEBUG *)&p_Var42->Type)->CreatorBackTraceIndexHigh
            )(p_Var42,&uStack_50);
            local_9c = (PRTL_CRITICAL_SECTION_DEBUG)p_Var38[0x1d].CriticalSection;
            local_90 = (PRTL_CRITICAL_SECTION_DEBUG)
                       ((((((iStack_38 + -1) * 0x10 | iStack_3c - 1U) << 3 | uStack_44) << 3 |
                         uStack_48) << 3 | uStack_4c) << 8 | uStack_50);
            local_84 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
            if (local_9c != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
              p_Stack_80 = *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Var38[0x1c].CreatorBackTraceIndexHigh;
              p_Var42 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
              p_Var43 = local_9c;
              do {
                p_Var44 = (PRTL_CRITICAL_SECTION_DEBUG)
                          ((uint)((int)&p_Var43->Type + (int)&p_Var42->Type) >> 1);
                local_84 = p_Var44;
                local_9c = *(PRTL_CRITICAL_SECTION_DEBUG *)(p_Stack_80 + (int)p_Var44 * 2);
                p_Var38 = p_Stack_88;
                if ((p_Stack_80[(int)p_Var44 * 2].CriticalSection == (_RTL_CRITICAL_SECTION *)0x0)
                   && (local_9c <= local_90)) {
                  if (local_90 <= local_9c) break;
                  p_Var42 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var44->Type + 1);
                  local_84 = p_Var42;
                  p_Var44 = p_Var43;
                }
                p_Var43 = p_Var44;
              } while (p_Var44 != p_Var42);
            }
            p_Var42 = local_84;
            p_Stack_8c = (PRTL_CRITICAL_SECTION_DEBUG)((int)local_84 * 0x40);
            if (((local_84 == (PRTL_CRITICAL_SECTION_DEBUG)p_Var38[0x1d].CriticalSection) ||
                (*(PRTL_CRITICAL_SECTION_DEBUG *)
                  ((int)&p_Stack_8c->Type + *(int *)&p_Var38[0x1c].CreatorBackTraceIndexHigh) !=
                 local_90)) ||
               (param_1 = local_7c,
               *(int *)((int)&p_Stack_8c->CriticalSection +
                       *(int *)&p_Var38[0x1c].CreatorBackTraceIndexHigh) != 0)) {
              if (p_Var38[0x1d].CriticalSection == *(_RTL_CRITICAL_SECTION **)(p_Var38 + 0x1d)) {
                lVar7 = (ulonglong)(uint)((int)*(_RTL_CRITICAL_SECTION **)(p_Var38 + 0x1d) * 2) *
                        0x40;
                SVar31 = (SIZE_T)lVar7;
                if ((int)((ulonglong)lVar7 >> 0x20) != 0) {
                  SVar31 = 0xffffffff;
                }
                local_9c = (PRTL_CRITICAL_SECTION_DEBUG)FUN_1005cbb9(SVar31);
                p_Var38 = p_Stack_88;
                if (local_9c != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
                  if (*(HANDLE *)(p_Stack_88 + 0x1d) != (HANDLE)0x0) {
                    pvVar45 = (HANDLE)0x0;
                    do {
                      pvVar46 = (HANDLE)((int)pvVar45 + 1);
                      puVar32 = (undefined4 *)
                                (*(int *)&p_Stack_88[0x1c].CreatorBackTraceIndexHigh +
                                (int)pvVar45 * 0x40);
                      uVar22 = *puVar32;
                      p_Var12 = (_RTL_CRITICAL_SECTION *)puVar32[1];
                      p_Var13 = (_LIST_ENTRY *)puVar32[2];
                      p_Var14 = (_LIST_ENTRY *)puVar32[3];
                      p_Var38 = local_9c + (int)pvVar45 * 2;
                      p_Var38->Type = (short)uVar22;
                      p_Var38->CreatorBackTraceIndex = (short)((uint)uVar22 >> 0x10);
                      p_Var38->CriticalSection = p_Var12;
                      (p_Var38->ProcessLocksList).Flink = p_Var13;
                      (p_Var38->ProcessLocksList).Blink = p_Var14;
                      DVar15 = puVar32[5];
                      DVar16 = puVar32[6];
                      uVar22 = puVar32[7];
                      pDVar3 = &local_9c[(int)pvVar45 * 2].EntryCount;
                      *pDVar3 = puVar32[4];
                      pDVar3[1] = DVar15;
                      pDVar3[2] = DVar16;
                      pDVar3[3] = uVar22;
                      uVar22 = puVar32[8];
                      p_Var12 = (_RTL_CRITICAL_SECTION *)puVar32[9];
                      p_Var13 = (_LIST_ENTRY *)puVar32[10];
                      p_Var14 = (_LIST_ENTRY *)puVar32[0xb];
                      p_Var38 = local_9c + (int)pvVar45 * 2 + 1;
                      p_Var38->Type = (short)uVar22;
                      p_Var38->CreatorBackTraceIndex = (short)((uint)uVar22 >> 0x10);
                      p_Var38->CriticalSection = p_Var12;
                      (p_Var38->ProcessLocksList).Flink = p_Var13;
                      (p_Var38->ProcessLocksList).Blink = p_Var14;
                      DVar15 = puVar32[0xd];
                      DVar16 = puVar32[0xe];
                      uVar22 = puVar32[0xf];
                      pDVar3 = &local_9c[(int)pvVar45 * 2 + 1].EntryCount;
                      *pDVar3 = puVar32[0xc];
                      pDVar3[1] = DVar15;
                      pDVar3[2] = DVar16;
                      pDVar3[3] = uVar22;
                      p_Var42 = local_84;
                      pvVar45 = pvVar46;
                    } while (pvVar46 < *(HANDLE *)(p_Stack_88 + 0x1d));
                  }
                  thunk_FUN_1005cb9c(*(LPVOID *)&p_Stack_88[0x1c].CreatorBackTraceIndexHigh);
                  *(HANDLE *)(p_Stack_88 + 0x1d) =
                       (HANDLE)((int)*(HANDLE *)(p_Stack_88 + 0x1d) << 1);
                  *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Stack_88[0x1c].CreatorBackTraceIndexHigh =
                       local_9c;
                  p_Var38 = p_Stack_88;
                }
              }
              local_9c = (PRTL_CRITICAL_SECTION_DEBUG)p_Var38[0x1d].CriticalSection;
              p_Var38 = local_9c;
              if (p_Var42 < local_9c) {
                do {
                  iVar36 = *(int *)&p_Stack_88[0x1c].CreatorBackTraceIndexHigh;
                  iVar28 = (int)p_Var38 * 0x40;
                  p_Var38 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var38[-1].SpareWORD + 1);
                  puVar49 = (undefined4 *)(iVar28 + -0x40 + iVar36);
                  uVar22 = puVar49[1];
                  uVar9 = puVar49[2];
                  uVar10 = puVar49[3];
                  puVar32 = (undefined4 *)(iVar28 + iVar36);
                  *puVar32 = *puVar49;
                  puVar32[1] = uVar22;
                  puVar32[2] = uVar9;
                  puVar32[3] = uVar10;
                  puVar32 = (undefined4 *)(iVar28 + -0x30 + iVar36);
                  uVar22 = puVar32[1];
                  uVar9 = puVar32[2];
                  uVar10 = puVar32[3];
                  puVar49 = (undefined4 *)(iVar28 + 0x10 + iVar36);
                  *puVar49 = *puVar32;
                  puVar49[1] = uVar22;
                  puVar49[2] = uVar9;
                  puVar49[3] = uVar10;
                  puVar32 = (undefined4 *)(iVar28 + -0x20 + iVar36);
                  uVar22 = puVar32[1];
                  uVar9 = puVar32[2];
                  uVar10 = puVar32[3];
                  puVar49 = (undefined4 *)(iVar28 + 0x20 + iVar36);
                  *puVar49 = *puVar32;
                  puVar49[1] = uVar22;
                  puVar49[2] = uVar9;
                  puVar49[3] = uVar10;
                  puVar32 = (undefined4 *)(iVar28 + -0x10 + iVar36);
                  uVar22 = puVar32[1];
                  uVar9 = puVar32[2];
                  uVar10 = puVar32[3];
                  puVar49 = (undefined4 *)(iVar28 + 0x30 + iVar36);
                  *puVar49 = *puVar32;
                  puVar49[1] = uVar22;
                  puVar49[2] = uVar9;
                  puVar49[3] = uVar10;
                } while (p_Var42 < p_Var38);
                p_Stack_8c = (PRTL_CRITICAL_SECTION_DEBUG)((int)p_Var42 << 6);
              }
              iVar36 = *(int *)&p_Stack_88[0x1c].CreatorBackTraceIndexHigh;
              *(PRTL_CRITICAL_SECTION_DEBUG *)((int)&p_Stack_8c->Type + iVar36) = local_90;
              *(undefined4 *)((int)&p_Stack_8c->CriticalSection + iVar36) = 0;
              iVar36 = *(int *)&p_Stack_88[0x1c].CreatorBackTraceIndexHigh;
              puVar37 = (uint *)((int)&(p_Stack_8c->ProcessLocksList).Flink + iVar36);
              *puVar37 = uStack_50;
              puVar37[1] = uStack_4c;
              puVar37[2] = uStack_48;
              puVar37[3] = uStack_44;
              puVar32 = (undefined4 *)((int)&p_Stack_8c->Flags + iVar36);
              *puVar32 = uStack_40;
              puVar32[1] = iStack_3c;
              puVar32[2] = iStack_38;
              puVar32[3] = uStack_34;
              puVar32 = (undefined4 *)((int)&p_Stack_8c[1].ProcessLocksList.Flink + iVar36);
              *puVar32 = uStack_30;
              puVar32[1] = uStack_2c;
              puVar32[2] = uStack_28;
              puVar32[3] = uStack_24;
              *(undefined4 *)((int)&p_Stack_8c[1].Flags + iVar36) = uStack_20;
              piVar34 = (int *)FUN_1005cb85(0x2d0);
              param_1 = local_7c;
              if (piVar34 != (int *)0x0) {
                FUN_1005cdfc(piVar34,0,0x2d0);
              }
              *(int **)((int)&p_Stack_8c[1].CreatorBackTraceIndexHigh +
                       *(int *)&p_Stack_88[0x1c].CreatorBackTraceIndexHigh) = piVar34;
              p_Stack_88[0x1d].CriticalSection =
                   (_RTL_CRITICAL_SECTION *)
                   ((int)&(p_Stack_88[0x1d].CriticalSection)->DebugInfo + 1);
              p_Var38 = p_Stack_88;
            }
            iVar36 = *(int *)((int)&p_Stack_8c[1].CreatorBackTraceIndexHigh +
                             *(int *)&p_Var38[0x1c].CreatorBackTraceIndexHigh);
            if (iVar36 != 0) {
              uVar27 = 0;
              do {
                if ((undefined4 *)*(int *)(iVar36 + 0x1c + uVar27 * 0x24) == (undefined4 *)uStack_70
                   ) {
                  *(undefined1 *)(iVar36 + 0x20 + uVar27 * 0x24) = 0;
                  break;
                }
                uVar27 = uVar27 + 1;
              } while (uVar27 < 0x14);
            }
          }
          *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1ec4 + (int)p_Stack_78 * 4) = local_74;
          p_Var38 = p_Stack_78;
        }
        pbVar8 = (byte *)(param_1 + 0x1d34 + ((int)p_Var38 >> 3));
        *pbVar8 = *pbVar8 & ~('\x01' << ((uint)p_Var38 & 7));
        uVar27 = 0;
        bVar50 = local_98 == (PRTL_CRITICAL_SECTION_DEBUG)0x0;
        if (!bVar50) {
          for (; ((uint)local_98 >> uVar27 & 1) == 0; uVar27 = uVar27 + 1) {
          }
        }
      }
      FUN_1004ff5c(*(void **)(param_1 + 0x1d50),*(int *)(param_1 + 0x10),0,8,param_1 + 0x1ec4);
    }
    else if (*(int *)(param_1 + 0x1e54) != 0) {
      FUN_1004ff5c(*(void **)(param_1 + 0x1d50),*(int *)(param_1 + 0x10),0,1,param_1 + 0x1d78);
      *(uint *)(param_1 + 0x1d34) = *(uint *)(param_1 + 0x1d34) & 0xfffffffe;
    }
  }
  if ((*(char *)(param_1 + 0x1d3f) == '\0') && (bStack_93 == false)) goto LAB_1001713d;
  local_9c = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1d50);
  iVar36 = *(int *)(param_1 + 0x10) * 0x1510;
  local_98 = (PRTL_CRITICAL_SECTION_DEBUG)((int)local_9c + iVar36 + 0x704);
  p_Var38 = local_98;
  if (*(PRTL_CRITICAL_SECTION_DEBUG *)&local_98->Type ==
      *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1ef8)) {
    if ((*(int *)(iVar36 + 0x744 + (int)local_9c) != *(int *)(param_1 + 0x4b0)) ||
       (*(int *)(iVar36 + 0x784 + (int)local_9c) != *(int *)(param_1 + 0x4f4))) {
      p_Var38 = (PRTL_CRITICAL_SECTION_DEBUG)((int)local_9c + iVar36 + 0x704);
      goto LAB_100170ed;
    }
  }
  else {
LAB_100170ed:
    *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Var38->Type =
         *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0x1ef8);
    puVar49 = (undefined4 *)((int)local_9c + iVar36 + 0x744);
    puVar32 = (undefined4 *)((int)local_9c + iVar36 + 0x784);
    *puVar49 = *(undefined4 *)(param_1 + 0x4b0);
    *puVar32 = *(undefined4 *)(param_1 + 0x4f4);
    piVar34 = *(int **)(iVar36 + 0x514 + (int)local_9c);
    (**(code **)(*piVar34 + 0x48))(piVar34,0,1,local_98,puVar49,puVar32);
  }
  *(undefined1 *)(param_1 + 0x1d3f) = 0;
LAB_1001713d:
  if ((*(char *)(param_1 + 0x1d40) != '\0') || (bStack_93 != false)) {
    iVar36 = *(int *)(param_1 + 0x1f38);
    if (iVar36 == *(int *)(param_1 + 0x1d70)) {
      iVar28 = 0x2a;
    }
    else {
      iVar28 = *(int *)(param_1 + 0x1f44);
    }
    iVar30 = *(int *)(param_1 + 0x10) * 0x1510;
    iVar5 = *(int *)(param_1 + 0x1d50);
    if (((iVar36 != *(int *)(iVar30 + 0x7c4 + iVar5)) ||
        (iVar28 != *(int *)(iVar30 + 0x7c8 + iVar5))) || (*(int *)(iVar30 + 0x7cc + iVar5) != 0)) {
      *(int *)(iVar30 + 0x7c4 + iVar5) = iVar36;
      *(int *)(iVar30 + 0x7c8 + iVar5) = iVar28;
      *(undefined4 *)(iVar30 + 0x7cc + iVar5) = 0;
      piVar34 = *(int **)(iVar30 + 0x514 + iVar5);
      (**(code **)(*piVar34 + 0x4c))(piVar34,iVar36,iVar28,0);
    }
    *(undefined1 *)(param_1 + 0x1d40) = 0;
  }
  piVar34 = *(int **)(param_1 + 0x1e58);
  if (piVar34 != (int *)0x0) {
    uStack_70 = 0;
    bVar35 = (byte)*(int *)(param_1 + 0x1e6c);
    uStack_68 = (uint)piVar34[5] >> (bVar35 & 0x1f);
    if (uStack_68 == 0) {
      uStack_68 = local_54;
    }
    auStack_64[0] = (uint)piVar34[6] >> (bVar35 & 0x1f);
    if (auStack_64[0] == 0) {
      auStack_64[0] = 1;
    }
    (**(code **)(*piVar34 + 0xc))
              (*(int *)(param_1 + 0x1e7c) * piVar34[0xb] + *(int *)(param_1 + 0x1e6c),&uStack_70);
  }
  iVar36 = 0x2c8;
  piVar34 = *(int **)(param_1 + 0x1e68);
  if (*(char *)(param_1 + 0x1905) == '\0') {
    iVar36 = 0x260;
  }
  if (((piVar34 != (int *)0x0) && (*(int *)(iVar36 + param_1) != 0)) &&
     (*(int *)(iVar36 + 4 + param_1) != 0)) {
    uStack_70 = 0;
    bVar35 = (byte)*(int *)(param_1 + 0x1e8c);
    uStack_68 = (uint)piVar34[5] >> (bVar35 & 0x1f);
    if (uStack_68 == 0) {
      uStack_68 = 1;
    }
    auStack_64[0] = (uint)piVar34[6] >> (bVar35 & 0x1f);
    if (auStack_64[0] == 0) {
      auStack_64[0] = 1;
    }
    iVar36 = (**(code **)(*piVar34 + 0xc))
                       (piVar34[0xb] * *(int *)(param_1 + 0x1e90) + *(int *)(param_1 + 0x1e8c),
                        &uStack_70);
  }
  return CONCAT31((int3)((uint)iVar36 >> 8),1);
}

