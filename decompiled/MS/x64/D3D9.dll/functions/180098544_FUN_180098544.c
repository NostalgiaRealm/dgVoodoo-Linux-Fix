/*
 * FUN_180098544 at 180098544
 * undefined __fastcall FUN_180098544(longlong param_1, undefined8 * param_2, int param_3, longlong * param_4)
 * Address ranges: 180098544-180098f0c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180098544(longlong param_1,undefined8 *param_2,int param_3,longlong *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  BOOL BVar6;
  uint uVar7;
  int *piVar8;
  longlong *plVar9;
  uint *puVar10;
  longlong lVar11;
  int *piVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong lVar17;
  undefined8 *puVar18;
  int *piVar19;
  longlong *plVar20;
  uint uVar21;
  bool bVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int local_res8;
  tagRECT *ptVar26;
  undefined4 local_228;
  uint local_224;
  ulonglong local_218;
  tagRECT local_1f8;
  tagRECT local_1e8;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined1 local_1cc;
  longlong local_1c8;
  uint local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  uint local_1ac;
  uint local_1a8;
  undefined4 local_1a4;
  longlong local_1a0;
  longlong local_198;
  longlong local_190;
  undefined8 local_188;
  float local_180;
  float local_17c;
  undefined8 local_178;
  float local_170;
  float local_16c;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined **local_e8;
  longlong local_e0;
  longlong *local_d8;
  uint local_b0;
  undefined1 local_98 [88];
  
  local_218 = 0;
  plVar20 = param_2 + 8;
  bVar22 = param_2 == (undefined8 *)0x0;
  piVar8 = (int *)(param_2 + 0xb);
  if (bVar22) {
    piVar8 = (int *)&DAT_00000158;
  }
  local_res8 = *(int *)(&DAT_1800fd630 + (longlong)*piVar8 * 4);
  plVar9 = (longlong *)((longlong)param_2 + -0x8c);
  if (bVar22) {
    plVar9 = (longlong *)&DAT_00000074;
  }
  plVar15 = (longlong *)*plVar9;
  puVar10 = (uint *)((longlong)param_2 + -0x74);
  if (bVar22) {
    puVar10 = (uint *)&DAT_0000008c;
  }
  uVar21 = *puVar10;
  if (bVar22) {
    plVar20 = (longlong *)&DAT_00000140;
  }
  if ((longlong *)*plVar20 == (longlong *)0x0) goto LAB_18009895d;
  cVar5 = (**(code **)(*(longlong *)*plVar20 + 0xa8))();
  if (cVar5 != '\0') {
    lVar17 = *plVar20;
    if (((*(longlong **)(lVar17 + 0x74) == (longlong *)0x0) ||
        ((**(code **)(**(longlong **)(lVar17 + 0x74) + 0x50))(), 0x1c < local_b0)) ||
       ((0x19800a00U >> (local_b0 & 0x1f) & 1) == 0)) goto LAB_18009895d;
    local_218 = *(ulonglong *)(lVar17 + 0x7c);
    lVar11 = 0x90;
    if (*(int *)(lVar17 + 0x2c) != 0x15) {
      lVar11 = 0x80;
    }
    local_res8 = *(int *)(lVar11 + param_1);
    FUN_1800a018c(lVar17,0,0,0);
    if (*(longlong *)(lVar17 + 0x7c) == 0) {
      if (*(longlong *)(lVar17 + 0x154) == 0) {
        FUN_18009f380(lVar17);
      }
      uVar21 = *(uint *)(lVar17 + 0x16c);
      if (uVar21 != 0xffffffff) {
        plVar15 = *(longlong **)(lVar17 + 0x74);
        goto LAB_18009895d;
      }
    }
    plVar15 = param_2 + 7;
    if (param_2 == (undefined8 *)0x0) {
      plVar15 = (longlong *)&DAT_00000138;
    }
    FUN_1800de910(*(longlong **)(param_1 + 0x1cf60),*plVar15,1);
    if (((int)param_4[3] == 0) && (local_res8 == *(int *)(&DAT_1800fd630 + (longlong)*piVar8 * 4)))
    {
      uVar21 = *(uint *)(*plVar15 + 0xdb0);
      plVar15 = *(longlong **)(*plVar15 + 0xda0);
      goto LAB_18009895d;
    }
  }
  local_218 = 0;
  plVar16 = param_2 + 7;
  if (param_2 == (undefined8 *)0x0) {
    plVar16 = (longlong *)&DAT_00000138;
  }
  if (*(longlong *)(*plVar16 + 0xda0) == 0) {
    FUN_1800de910(*(longlong **)(param_1 + 0x1cf60),*plVar16,1);
  }
  if (*(longlong *)(*plVar16 + 0xda0) != 0) {
    local_1d8 = 0;
    local_1d0 = 0;
    local_1cc = 1;
    local_1f8.left = 0;
    local_1f8.top = 0;
    local_1f8.right = 0;
    local_1f8.bottom = 0;
    local_1e8.left = 0;
    local_1e8.top = 0;
    local_1e8.right = 0;
    local_1e8.bottom = 0;
    SetRect(&local_1e8,0,0,*(int *)(*plVar20 + 0x24),*(int *)(*plVar20 + 0x28));
    piVar12 = (int *)(param_2 + -0x1b);
    piVar19 = (int *)((longlong)param_2 + -0xdc);
    if (param_2 == (undefined8 *)0x0) {
      piVar12 = (int *)&DAT_00000028;
      piVar19 = (int *)&DAT_00000024;
    }
    SetRect(&local_1f8,0,0,*piVar19,*piVar12);
    if (*plVar9 != *(longlong *)(*plVar16 + 0xda0)) {
      puVar18 = param_2 + -0x14;
      if (param_2 == (undefined8 *)0x0) {
        puVar18 = (undefined8 *)&DAT_00000060;
      }
      FUN_180099fe0((longlong)puVar18,1,1);
      lVar17 = *plVar16;
      uVar1 = *(undefined4 *)(lVar17 + 0xdb4);
      uVar21 = *(uint *)(lVar17 + 0xdb0);
      plVar15 = *(longlong **)(lVar17 + 0xda0);
      uVar2 = *(undefined4 *)(&DAT_1800fd630 + (longlong)*(int *)(lVar17 + 0x34) * 4);
      FUN_180099354((longlong)puVar18,1,1);
      *plVar9 = (longlong)plVar15;
      *puVar10 = uVar21;
      puVar18 = param_2 + -0xe;
      if (param_2 == (undefined8 *)0x0) {
        puVar18 = (undefined8 *)&DAT_00000090;
      }
      *(undefined4 *)puVar18 = uVar1;
      puVar18 = param_2 + -0xb;
      if (param_2 == (undefined8 *)0x0) {
        puVar18 = (undefined8 *)&DAT_000000a8;
      }
      *(undefined4 *)puVar18 = uVar2;
      (**(code **)(*plVar15 + 8))(plVar15);
      puVar13 = (undefined1 *)((longlong)param_2 + -0x54);
      if (param_2 == (undefined8 *)0x0) {
        puVar13 = &DAT_000000ac;
      }
      *puVar13 = 1;
      puVar13 = (undefined1 *)((longlong)param_2 + -0x53);
      if (param_2 == (undefined8 *)0x0) {
        puVar13 = &DAT_000000ad;
      }
      *puVar13 = 1;
    }
    puVar18 = (undefined8 *)0x0;
    if (((-(ulonglong)(param_2 != (undefined8 *)0x0) & (ulonglong)(param_2 + -0x20)) != 0) &&
       (puVar18 = param_2, param_2 == (undefined8 *)0x0)) {
      puVar18 = (undefined8 *)&DAT_00000100;
    }
    FUN_18009817c(param_1,0,0,0,0,(longlong)puVar18,-(ulonglong)(*plVar20 != 0) & *plVar20 + 0x100U,
                  (longlong *)&local_1f8);
  }
  plVar15 = *(longlong **)(*plVar16 + 0xda0);
  uVar21 = *(uint *)(*plVar16 + 0xdb0);
  local_res8 = *(int *)(&DAT_1800fd630 + (longlong)*piVar8 * 4);
LAB_18009895d:
  uVar23 = 0;
  uVar24 = 0;
  local_1c8 = 0;
  iVar25 = 0;
  local_1f8.left = 0;
  local_1f8.top = 0;
  local_1f8.right = 0;
  local_1f8.bottom = 0;
  if (plVar15 != (longlong *)0x0) {
    plVar20 = (longlong *)(**(code **)(*plVar15 + 0x50))(plVar15,local_98);
    local_1f8._0_8_ = *plVar20;
    local_1f8._8_8_ = plVar20[1];
    uVar23 = (uint)plVar20[2];
    uVar24 = (uint)plVar20[3];
    iVar25 = (int)plVar20[4];
    local_1c8 = plVar20[6];
  }
  BVar6 = IsRectEmpty((RECT *)(param_4 + 1));
  if (BVar6 == 0) {
    uVar1 = (undefined4)param_4[1];
    local_228 = *(undefined4 *)((longlong)param_4 + 0xc);
    uVar7 = *(uint *)((longlong)param_4 + 0x14);
    local_224 = *(uint *)(param_4 + 2);
  }
  else {
    uVar1 = 0;
    local_228 = 0;
    uVar7 = uVar24;
    local_224 = uVar23;
  }
  if ((int)param_4[3] != 0) {
    plVar20 = param_2 + 7;
    if (param_2 == (undefined8 *)0x0) {
      plVar20 = (longlong *)&DAT_00000138;
    }
    plVar9 = *(longlong **)(*plVar20 + 0xda0);
    uVar4 = (uint)(plVar15 == plVar9);
    FUN_1800de910(*(longlong **)(param_1 + 0x1cf60),*plVar20,(plVar15 == plVar9) + 1);
    lVar17 = 0x1b5 - (ulonglong)(plVar15 != plVar9);
    local_190 = lVar17;
    if (*(longlong *)(*plVar20 + lVar17 * 8) != 0) {
      *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0xb88) = param_1;
      piVar12 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0x684);
      *piVar12 = *piVar12 + 1;
      puVar10 = (uint *)(*param_4 + -0xd4);
      if (*param_4 == 0) {
        puVar10 = (uint *)&DAT_0000002c;
      }
      FUN_1800a9984(param_1,(ulonglong)*puVar10,iVar25,*(undefined4 *)((longlong)param_4 + 0x1c));
      FUN_1800e10d4(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                    *(ulonglong *)(param_1 + 0x1cf78));
      FUN_1800e1764(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                    *(longlong *)(param_1 + 0x1cf78));
      FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),(ulonglong)plVar15,0,0,
                    0x80);
      FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                    *(ulonglong *)(*plVar20 + lVar17 * 8),0,0,4);
      uVar14 = FUN_180097628((longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x19b8),
                             (int *)&DAT_1800fd6b0);
      *(undefined8 *)(param_1 + 0x1cfb0) = uVar14;
      uVar14 = FUN_18004bd20((longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x19a0),
                             (int *)&DAT_1800fd640);
      *(undefined8 *)(param_1 + 0x1cfc8) = uVar14;
      uVar14 = FUN_18004b870((longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x19e8),
                             (uint *)&DAT_1800fd678);
      *(undefined8 *)(param_1 + 0x1cfc0) = uVar14;
      *(undefined8 *)(param_1 + 0x1cfd0) = *(undefined8 *)(param_1 + 0x1d170);
      *(undefined4 *)(param_1 + 0x1cfe0) = 1;
      iVar25 = *(int *)(*plVar20 + 0x34);
      *(undefined4 *)(param_1 + 0x1cfe8) = 0;
      *(undefined4 *)(param_1 + 0x1d004) = 0;
      lVar17 = *(longlong *)(param_1 + 0x1cf68);
      *(undefined4 *)(param_1 + 0x1cfe4) = *(undefined4 *)(&DAT_1800fd630 + (longlong)iVar25 * 4);
      ptVar26 = &local_1f8;
      cVar5 = FUN_1800e997c(*(longlong *)(lVar17 + 0x1990),1,
                            *(undefined8 *)(*(longlong *)(lVar17 + 0x1540) + 0x18),
                            *(undefined8 *)(*(longlong *)(lVar17 + 0x1548) + 0xb78),
                            (longlong *)ptVar26);
      if (cVar5 != '\0') {
        FUN_1800e16d4(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,
                      (undefined8 *)&local_1e8);
        uVar3 = *(uint *)(param_1 + 0x68);
        lVar17 = *(longlong *)(param_1 + 0x1cf60);
        FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970),&local_1a0,uVar21,0);
        plVar9 = *(longlong **)((ulonglong)uVar3 * 0x20 + 0x6d0 + lVar17);
        (**(code **)(*plVar9 + 0xc0))
                  (plVar9,1,local_1f8._8_8_,local_1a0,(ulonglong)ptVar26 & 0xffffffff00000000);
        FUN_1800e16d4(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,
                      (undefined8 *)&local_1e8);
        FUN_1800e19c8(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),6,local_1f8._0_8_);
        FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1978),&local_198,
                      *(uint *)(*plVar20 + 0xdb4),uVar4);
        FUN_1800e1de0(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,&local_198,0,
                      (longlong *)0x0);
        lVar17 = local_190;
        local_188 = 0;
        local_180 = (float)uVar23;
        local_178 = 0;
        local_168 = 0;
        local_160 = 0;
        local_17c = (float)uVar24;
        local_158 = 0;
        local_148 = 0;
        local_130 = 0;
        local_150 = *(undefined8 *)(*plVar20 + local_190 * 8);
        local_128 = 0;
        local_110 = 0;
        local_100 = 0;
        local_f8 = 0;
        local_140 = 0;
        local_138 = 0;
        local_120 = 0;
        local_118 = 0;
        local_108 = 0;
        uVar21 = 0x1d120;
        if ((int)param_4[3] == 4) {
          uVar21 = 0x1d128;
        }
        local_170 = local_180;
        local_16c = local_17c;
        FUN_180093ba8(param_1,(undefined4 *)&local_188,*(undefined8 *)((ulonglong)uVar21 + param_1))
        ;
        uVar21 = *(int *)(*plVar20 + 0xdb0) + uVar4;
        plVar15 = *(longlong **)(*plVar20 + lVar17 * 8);
        local_res8 = *(int *)(&DAT_1800fd630 + (longlong)*piVar8 * 4);
      }
      lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
      piVar8 = (int *)(lVar17 + 0x684);
      *piVar8 = *piVar8 + -1;
      if ((*piVar8 == 0) && (*(int *)(lVar17 + 0x680) <= *(int *)(lVar17 + 0x678))) {
        FUN_1800e0ec4(lVar17 + 8,'\0');
      }
    }
  }
  lVar17 = *(longlong *)(param_1 + 8);
  local_e8 = &PTR_FUN_1801018a0;
  plVar20 = param_2 + 7;
  local_1c0 = *(uint *)(lVar17 + 0xc);
  local_1bc = *(undefined4 *)(lVar17 + 0x10);
  local_1b8 = *(undefined4 *)(lVar17 + 0x14);
  local_1b0 = local_228;
  local_1ac = local_224;
  local_1a4 = *(undefined4 *)(&DAT_1800ffbe0 + (longlong)*(int *)(lVar17 + 0xca) * 4);
  if (param_2 == (undefined8 *)0x0) {
    plVar20 = (longlong *)&DAT_00000138;
  }
  local_1b4 = uVar1;
  local_1a8 = uVar7;
  local_e0 = param_1;
  local_d8 = param_4;
  FUN_1800ee464(*(longlong **)(param_1 + 0x1cf60),*plVar20,(ulonglong)plVar15,uVar21,local_218,
                local_res8,param_3,&local_1c0,&local_e8);
  LOCK();
  *(int *)(param_1 + 0x1d1bc) = *(int *)(param_1 + 0x1d1bc) + -1;
  UNLOCK();
  SetEvent(*(HANDLE *)(param_1 + 0x1d1c0));
  if (param_2 != (undefined8 *)0x0) {
    (**(code **)*param_2)(param_2,1);
  }
  return;
}

