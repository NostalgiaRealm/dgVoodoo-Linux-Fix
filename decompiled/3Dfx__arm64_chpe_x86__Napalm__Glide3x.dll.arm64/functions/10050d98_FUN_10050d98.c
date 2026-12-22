/*
 * FUN_10050d98 at 10050d98
 * undefined FUN_10050d98(void)
 * Address ranges: 10050d98-100512c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_10050d98(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int extraout_w11;
  int extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint local_890;
  int local_88c;
  int local_888 [2];
  undefined2 auStack_880 [16];
  ushort auStack_860 [24];
  undefined1 auStack_830 [5];
  char acStack_82b [6];
  char acStack_825 [1013];
  undefined1 auStack_430 [1024];
  
  local_888[0] = 0;
  local_888[1] = 0;
  local_890 = 0;
  local_88c = 0;
  uVar11 = FUN_10050b10(param_1,auStack_830,auStack_430,local_888,local_888 + 1,&local_88c);
  if ((((((uVar11 & 1) != 0) && (uVar11 = FUN_10050cf0(auStack_830,0x100aa670,5), (uVar11 & 1) != 0)
        ) && (iVar9 = FUN_10050d38(acStack_82b,&local_890), iVar9 != 0)) &&
      ((acStack_82b[iVar9] == '.' &&
       (iVar9 = FUN_10050d38(acStack_82b + iVar9 + 1,&local_890), iVar9 != 0)))) &&
     ((*(char *)(extraout_w11 + iVar9) == '\0' &&
      (uVar11 = FUN_10050b10(param_1,auStack_830,auStack_430,local_888,local_888 + 1,&local_88c),
      (uVar11 & 1) != 0)))) {
    uVar11 = ZEXT48(&PTR_DAT_100aa710);
    local_890 = 0;
    while (uVar15 = local_890,
          uVar12 = FUN_10050cf0(auStack_830,*(undefined4 *)((int)uVar11 + local_890 * 4),0xffffffff)
          , (uVar12 & 1) == 0) {
      local_890 = uVar15 + 1;
      if (0xc < local_890) {
        return 0;
      }
    }
    param_2[5] = (&DAT_100aa6b8)[uVar15];
    if (0xc < uVar15) {
      return 0;
    }
    uVar11 = FUN_10050b10(param_1,auStack_830,auStack_430,local_888,local_888 + 1,&local_88c);
    if ((uVar11 & 1) == 0) {
      return 0;
    }
    uVar11 = FUN_10050cf0(auStack_830,s_lod_range__100aa678,0xb);
    if ((uVar11 & 1) == 0) {
      return 0;
    }
    iVar9 = FUN_10050d38(acStack_825,&local_890);
    if (iVar9 == 0) {
      return 0;
    }
    iVar16 = 1;
    for (uVar15 = local_890; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1) {
      iVar16 = iVar16 + 1;
    }
    iVar10 = 0;
    if (uVar15 == 1) {
      iVar10 = iVar16;
    }
    if (iVar10 == 0) {
      return 0;
    }
    puVar14 = &DAT_100a9d50;
    param_2[2] = *(uint *)(iVar10 * 4 + 0x100a9d4c);
    if (acStack_825[iVar9] != ' ') {
      return 0;
    }
    iVar9 = FUN_10050d38(acStack_825 + iVar9 + 1,&local_890);
    if (iVar9 == 0) {
      return 0;
    }
    if (*(char *)(extraout_w11_00 + iVar9) != '\0') {
      return 0;
    }
    iVar9 = 1;
    for (uVar15 = local_890; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1) {
      iVar9 = iVar9 + 1;
    }
    iVar16 = 0;
    if (uVar15 == 1) {
      iVar16 = iVar9;
    }
    if (iVar16 == 0) {
      return 0;
    }
    param_2[3] = puVar14[iVar16 + -1];
    uVar11 = FUN_10050b10(param_1,auStack_830,auStack_430,local_888,local_888 + 1,&local_88c);
    if ((uVar11 & 1) == 0) {
      return 0;
    }
    uVar11 = FUN_10050cf0(auStack_830,s_aspect_ratio__100aa688,0xe);
    if ((uVar11 & 1) == 0) {
      return 0;
    }
    uVar11 = ZEXT48(&PTR_DAT_100aa6f0);
    uVar15 = 0;
    do {
      uVar12 = FUN_10050cf0(acStack_825 + 3,*(undefined4 *)((int)uVar11 + uVar15 * 4),0xffffffff);
      if ((uVar12 & 1) != 0) {
        param_2[4] = (&DAT_100aa698)[uVar15];
        if (6 < uVar15) {
          return 0;
        }
        uVar5 = param_2[3];
        uVar6 = param_2[4];
        uVar7 = *(uint *)(&DAT_100a9dc8 + uVar5 * 4);
        uVar15 = uVar7 >> (ulonglong)(*(byte *)(uVar6 + 0x100a9dc3) & 0x1f);
        if (uVar15 == 0) {
          uVar15 = 1;
        }
        uVar4 = uVar7;
        if ((int)uVar6 < 0) {
          uVar4 = uVar15;
          uVar15 = uVar7;
        }
        *param_2 = (uVar15 | uVar4 << 0x10) >> 0x10;
        param_2[1] = uVar15 & 0xffff;
        uVar15 = param_2[5];
        uVar13 = FUN_1000c818(3,param_2[2],uVar5,uVar6);
        iVar16 = local_888[0];
        iVar9 = local_88c;
        local_890 = 0;
        param_2[0x107] = (int)uVar13 + 7U & 0xfffffff8;
        pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        if ((uVar15 - 1 & 0xfffffff7) == 0) {
          (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (uVar13,local_88c + local_888[0] + -0x400);
          (*extraout_w11_03)(param_1,extraout_x1_00,0,0);
          (*pcVar8)();
          iVar10 = (*extraout_w11_04)(param_1,0x50,auStack_880,&local_890);
          if (local_890 != 0x50 || iVar10 != 0) {
            return 0;
          }
          uVar15 = 0;
          do {
            puVar3 = auStack_880 + uVar15;
            iVar10 = uVar15 + 0x18;
            uVar15 = uVar15 + 1;
            *(char *)((int)param_2 + iVar10) = (char)((ushort)*puVar3 >> 8);
          } while (uVar15 < 0x10);
          iVar10 = 0;
          iVar17 = 0x18;
          do {
            iVar17 = iVar17 + -1;
            *(ushort *)((int)param_2 + iVar10 + 0x28) =
                 *(ushort *)((int)auStack_860 + iVar10) >> 8 |
                 *(ushort *)((int)auStack_860 + iVar10) << 8;
            iVar10 = iVar10 + 2;
          } while (iVar17 != 0);
          local_88c = iVar9 + 0x50;
        }
        else if ((uVar15 < 0xf) && ((0x4020U >> (ulonglong)(uVar15 & 0x1f) & 1) != 0)) {
          (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (uVar13,local_88c + local_888[0] + -0x400);
          (*extraout_w11_01)(param_1,extraout_x1,0,0);
          puVar1 = param_2 + 6;
          (*pcVar8)();
          iVar10 = (*extraout_w11_02)(param_1,0x400,puVar1,&local_890);
          if (local_890 != 0x400 || iVar10 != 0) {
            return 0;
          }
          uVar15 = 0;
          do {
            iVar10 = uVar15 * 4;
            puVar2 = puVar1 + uVar15;
            iVar17 = uVar15 * 4;
            uVar15 = uVar15 + 1;
            uVar5 = *puVar2;
            *puVar2 = (uint)(CONCAT44((uint)*(byte *)((int)param_2 + iVar17 + 0x1a) |
                                      ((uint)*(byte *)((int)param_2 + iVar10 + 0x19) |
                                      (uVar5 & 0xffff) << 8) << 8,uVar5) >> 0x18);
          } while (uVar15 < 0x100);
          local_88c = iVar9 + 0x400;
        }
        return local_88c + iVar16 + -0x400;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < 7);
  }
  return 0;
}

