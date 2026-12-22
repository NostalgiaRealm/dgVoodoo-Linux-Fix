/*
 * FUN_1004ec80 at 1004ec80
 * undefined FUN_1004ec80(void)
 * Address ranges: 1004ec80-1004f53f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1004ec80(float param_1,float param_2,float param_3,int *param_4,int param_5,
                 ulonglong *param_6,int param_7,undefined4 *param_8,ulonglong param_9,
                 ulonglong param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  ulonglong uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  undefined4 *extraout_w8_01;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  ulonglong extraout_x11;
  ulonglong extraout_x12;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  float local_4f0;
  float local_4ec;
  int *local_4e8;
  int *local_4e4;
  int local_4e0;
  uint local_4dc;
  uint local_4d8;
  uint local_4d4;
  float local_4d0;
  int local_4cc;
  int *local_4c8;
  ulonglong *local_4c4;
  int local_4c0;
  undefined4 local_4bc;
  undefined4 uStack_4b8;
  undefined4 *local_4b4;
  undefined4 *puStack_4b0;
  undefined4 local_4a8;
  uint local_4a4;
  ulonglong local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 local_488;
  undefined8 local_480;
  undefined4 local_478;
  undefined1 local_474;
  uint local_470;
  uint *local_46c;
  undefined4 *local_468;
  undefined4 *local_464;
  uint local_460;
  uint uStack_45c;
  uint local_458;
  int local_450;
  int iStack_44c;
  int local_448;
  undefined1 auStack_440 [1024];
  
  local_4c8 = (int *)(param_5 + 4);
  local_4c0 = *local_4c8;
  uVar13 = *(undefined4 *)(local_4c0 + 0x4c);
  local_4e4 = (int *)(param_7 + 4);
  iVar12 = *local_4e4;
  local_4f0 = param_2;
  local_4ec = param_1;
  local_4e8 = param_4;
  local_4d0 = param_3;
  local_4cc = param_5;
  local_4c4 = param_6;
  iVar9 = FUN_10053830(param_5 + 0x150);
  iVar10 = FUN_10053890(extraout_x12 & 0xffffffff);
  uVar11 = FUN_10055200(extraout_x11 & 0xffffffff,iVar9,iVar10);
  local_4d4 = uVar11 & 0xff;
  if (((((param_9 & 1) == 0) || ((param_10 & 1) != 0)) || ((uVar11 & 1) == 0)) ||
     (((iVar9 - 1U & (int)local_4ec) != 0 || (local_474 = true, (iVar10 - 1U & (int)local_4f0) != 0)
      ))) {
    local_474 = false;
  }
  local_480 = 0;
  local_478 = 0;
  uStack_498 = 0;
  local_4a0 = 0;
  local_488 = 0;
  local_490 = 0;
  puStack_4b0 = (undefined4 *)(int)local_4f0;
  local_4b4 = (undefined4 *)(int)local_4ec;
  if ((bool)local_474) {
    (*(code *)PTR_FUN_100c92cc)
              (&local_490,local_4b4,puStack_4b0,(int)local_4d0,(int)(float)local_4e8);
    puVar17 = (undefined4 *)(iVar12 + 0x70);
    puVar16 = (undefined4 *)(iVar12 + 0x6c);
    uStack_498 = local_4c4[1];
    local_4a0 = *local_4c4;
    puVar20 = (undefined4 *)(*local_4e4 + 0x50);
    puVar19 = (undefined4 *)(*local_4c8 + 0x50);
    puVar15 = (undefined4 *)(local_4c0 + 0x70);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar7 = (*extraout_w11)(uVar13,*extraout_w8,*puVar15,*puVar16,*puVar17,*puVar19,*puVar20,
                            &local_4a0);
    return cVar7;
  }
  local_4a8 = *(undefined4 *)(param_7 + 400);
  local_46c = (uint *)(param_7 + 0x1d0);
  local_4a4 = *local_46c;
  uVar11 = (uint)*local_4c4 & 0xfffffffc;
  uVar2 = *(uint *)((int)local_4c4 + 4);
  uVar18 = *local_4c4;
  uVar1 = uVar2 & 0xfffffffc;
  local_4d8 = (uint)local_4c4[1] + 3 & 0xfffffffc;
  local_4dc = *(uint *)((int)local_4c4 + 0xc) + 3 & 0xfffffffc;
  local_464 = (undefined4 *)(iVar12 + 0x6c);
  uStack_4b8 = *local_464;
  local_468 = (undefined4 *)(iVar12 + 0x70);
  local_4bc = *local_468;
  uVar14 = FUN_1004e6a0(param_7);
  if (((uVar14 & 1) == 0) || (uVar14 = FUN_1004e710(local_4cc), (uVar14 & 1) == 0)) {
    local_4e0 = 0;
  }
  else {
    local_4e0 = 1;
  }
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (((((param_10 & 1) == 0) && (*(char *)(param_8 + 1) == '\0')) &&
      (*(char *)((int)param_8 + 5) == '\0')) &&
     ((*(char *)(param_8 + 2) == '\0' && local_4e0 == 0 && ((local_4d4 & 1) != 0)))) {
    cVar7 = '\x01';
    if ((*(int *)(param_7 + 0x1cc) != 5) && (*(int *)(param_7 + 0x1cc) != 6)) goto LAB_1004ef24;
LAB_1004f1a4:
    iVar12 = *(int *)(*local_4e4 + 0x50);
    local_4d4 = (uint)local_4b4;
    local_4d0 = (float)puStack_4b0;
    local_4e4 = (int *)*(int *)(param_7 + 0x1cc);
  }
  else {
LAB_1004ef24:
    local_470 = local_4dc - uVar1;
    uVar3 = local_4d8 - uVar11;
    iVar12 = FUN_1003e5d0(*(undefined4 *)(local_4cc + 0xfc),uVar3,local_470,0);
    if (iVar12 == 0) {
      cVar7 = '\0';
      goto LAB_1004f1a4;
    }
    if (((local_4d4 & 1) == 0) || (*(char *)(param_8 + 2) != '\0')) {
      local_4a0 = 0;
      uStack_498 = CONCAT44((float)local_470,(float)uVar3);
      local_490 = CONCAT44((float)uVar1,(float)uVar11);
      puVar17 = (undefined4 *)(*local_4c8 + 0x50);
      puVar16 = (undefined4 *)(local_4c0 + 0x70);
      local_488 = CONCAT44((float)local_4dc,(float)local_4d8);
      (*pcVar5)();
      cVar8 = (*extraout_w11_00)(uVar13,0,0,*extraout_w8_00,*puVar16,iVar12,*puVar17,&local_4a0);
      cVar7 = '\0';
      if (cVar8 != '\0') goto LAB_1004f010;
    }
    else {
LAB_1004f010:
      local_490 = CONCAT44(local_4f0,local_4ec);
      local_480 = CONCAT44(*local_46c,*param_8);
      local_488 = CONCAT44(local_4e8,local_4d0);
      local_478 = CONCAT13((undefined1)local_4e0,
                           CONCAT12(*(undefined1 *)((int)param_8 + 7),
                                    CONCAT11(*(undefined1 *)((int)param_8 + 6),
                                             *(undefined1 *)(param_8 + 2))));
      puVar17 = (undefined4 *)(*local_4e4 + 0x50);
      auVar22._0_4_ = (int)*local_4c4 - (int)(uVar18 & 0xfffffffcfffffffc);
      auVar22._4_4_ = (int)(*local_4c4 >> 0x20) - (int)((uVar18 & 0xfffffffcfffffffc) >> 0x20);
      auVar22._8_4_ = (int)local_4c4[1] - uVar11;
      auVar22._12_4_ = (int)(local_4c4[1] >> 0x20) - uVar1;
      auVar22 = NEON_ucvtf(auVar22,4);
      uStack_498 = auVar22._8_8_;
      local_4a0 = auVar22._0_8_;
      (*pcVar5)();
      cVar7 = (*extraout_w11_01)(uVar13,0,0,*local_464,*local_468,iVar12,*puVar17,&local_4a0);
    }
    local_4e8 = (int *)(param_7 + 0x1cc);
    if (*local_4e8 == 0) {
      FUN_10058030(local_4cc,auStack_440);
      uVar18 = ZEXT48(auStack_440);
    }
    else {
      uVar18 = 0;
    }
    (*pcVar5)();
    local_4a8 = (*extraout_w11_02)(uVar13,local_4a8,*local_4e8,6,uVar18 & 0xffffffff,0);
    (*pcVar5)();
    (*extraout_w11_03)(uVar13,&local_460,*local_4e8);
    local_4e4 = (int *)0x6;
    local_4d4 = 0;
    local_4d0 = 0.0;
    local_4bc = 0;
    uStack_4b8 = 0;
    local_4a4 = local_458 | uStack_45c | local_460;
  }
  (*pcVar5)();
  (*extraout_w11_04)(uVar13,&local_450,local_4e4);
  if (local_450 == 0xff) {
    if ((iStack_44c == 0xff00) && (local_448 == 0xff0000)) {
      uVar21 = 1;
      goto LAB_1004f27c;
    }
  }
  else if (local_450 == -0x1000000) {
    if ((iStack_44c == 0xff0000) && (local_448 == 0xff00)) {
      uVar21 = 2;
      goto LAB_1004f27c;
    }
  }
  else if (((local_450 == 0xff00) && (iStack_44c == 0xff0000)) && (local_448 == -0x1000000)) {
    uVar21 = 3;
    goto LAB_1004f27c;
  }
  if (local_450 != 0xff0000) {
    return '\0';
  }
  if (iStack_44c != 0xff00) {
    return '\0';
  }
  uVar21 = 0;
  if (local_448 != 0xff) {
    return '\0';
  }
LAB_1004f27c:
  if (cVar7 == '\0') {
    return '\0';
  }
  local_4e0 = 0;
  local_4e8 = (int *)0x0;
  (*pcVar5)();
  iVar9 = (*extraout_w11_05)(iVar12,uStack_4b8,local_4bc,1,1,&local_4e0,&local_4e8);
  if (iVar9 != 0) {
    return '\0';
  }
  local_4f0 = 0.0;
  local_4ec = 0.0;
  puStack_4b0 = (undefined4 *)(local_4c0 + 0x70);
  local_4b4 = (undefined4 *)(local_4c0 + 0x6c);
  puVar17 = puStack_4b0;
  uVar13 = (*pcVar5)();
  iVar9 = (*extraout_w11_06)(uVar13,*extraout_w8_01,*puVar17,2,1,&local_4ec,&local_4f0);
  if (iVar9 == 0) {
    bVar6 = local_4e4 != (int *)0x5;
    if ((*(char *)(param_8 + 2) == '\0') && ((*(uint *)(param_7 + 0x154) >> 0x10 & 1) != 0)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    iVar9 = (int)local_4e8 * (int)local_4d0 + local_4d4 * 4 + local_4e0;
    iVar10 = *(int *)(local_4cc + 0x1a0);
    if ((iVar10 + 0xcdaba7bcU & 0xfeffffff) == 0) {
      puVar17 = &local_4a8;
      if (!bVar4) {
        puVar17 = (undefined4 *)0x0;
      }
      FUN_10058c90(iVar9,local_4e8,local_4d8 - uVar11,local_4dc - uVar1,uVar21,puVar17,bVar6,
                   (uVar2 >> 2) * (int)local_4f0 + uVar11 * 4 + (int)local_4ec,local_4f0);
    }
    else if ((iVar10 + 0xcbaba7bcU & 0xfeffffff) == 0) {
      puVar17 = &local_4a8;
      if (!bVar4) {
        puVar17 = (undefined4 *)0x0;
      }
      FUN_10058f60(iVar9,local_4e8,local_4d8 - uVar11,local_4dc - uVar1,uVar21,puVar17,bVar6,
                   (uVar2 >> 2) * (int)local_4f0 + uVar11 * 4 + (int)local_4ec,local_4f0);
    }
    else if (iVar10 == 0x31545844) {
      puVar17 = &local_4a8;
      if (!bVar4) {
        puVar17 = (undefined4 *)0x0;
      }
      FUN_100589a0(iVar9,local_4e8,local_4d8 - uVar11,local_4dc - uVar1,uVar21,puVar17,bVar6,
                   (uVar2 >> 2) * (int)local_4f0 + (uVar11 >> 1) * 4 + (int)local_4ec,local_4f0);
    }
    uVar13 = (*pcVar5)();
    (*extraout_w11_07)(uVar13,*local_4b4,*puStack_4b0);
  }
  else {
    cVar7 = '\0';
  }
  (*pcVar5)();
  (*extraout_w11_08)(iVar12,uStack_4b8,local_4bc);
  return cVar7;
}

