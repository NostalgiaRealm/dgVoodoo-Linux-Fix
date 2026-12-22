/*
 * FUN_1800887f8 at 1800887f8
 * ulonglong __fastcall FUN_1800887f8(longlong param_1, longlong param_2, int param_3, longlong * param_4)
 * Address ranges: 1800887f8-180088f8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800887f8(longlong param_1,longlong param_2,int param_3,longlong *param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  char cVar5;
  BOOL BVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 extraout_RAX;
  uint *puVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  bool bVar19;
  ulonglong uVar20;
  longlong lVar21;
  uint uVar22;
  longlong *plVar23;
  ulonglong local_188;
  uint uStack_180;
  uint uStack_17c;
  int *local_178;
  tagRECT local_168;
  tagRECT local_158;
  ulonglong *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  longlong *local_120;
  undefined8 *local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  longlong *local_f8;
  undefined **local_f0;
  longlong local_e8;
  longlong *local_e0;
  uint local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  RECT local_cc;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  uint local_78;
  
  FUN_1800de1fc(*(longlong *)(param_1 + 0x1cf60),param_2,param_1);
  plVar18 = (longlong *)(param_2 + 0x38);
  plVar12 = (longlong *)(param_2 + 0x40);
  lVar14 = 0;
  local_188 = -(ulonglong)(param_2 != 0) & param_2 - 0xe0U;
  bVar19 = param_2 == 0;
  local_178 = (int *)(param_2 + 0x50);
  if (bVar19) {
    local_178 = (int *)&DAT_00000130;
  }
  iVar7 = *(int *)(&DAT_1800fd630 + (longlong)*local_178 * 4);
  local_f8 = (longlong *)(param_2 + -0x68);
  if (bVar19) {
    local_f8 = (longlong *)&DAT_00000078;
  }
  plVar13 = (longlong *)*local_f8;
  if (bVar19) {
    plVar18 = (longlong *)&DAT_00000118;
  }
  puVar17 = *(undefined8 **)(*plVar18 + 0xda8);
  if (bVar19) {
    plVar12 = (longlong *)&DAT_00000120;
  }
  if ((longlong *)*plVar12 == (longlong *)0x0) goto LAB_180088972;
  cVar5 = (**(code **)(*(longlong *)*plVar12 + 0xa8))();
  if (cVar5 == '\0') {
LAB_180088a22:
    if (*(longlong *)(*plVar18 + 0xd88) == 0) {
      FUN_1800de910(*(longlong **)(param_1 + 0x1cf60),*plVar18,1);
    }
    if (*(longlong *)(*plVar18 + 0xd88) != 0) {
      local_148 = (ulonglong *)0x0;
      local_140 = CONCAT35((int3)((ulonglong)local_140 >> 0x28),0x100000000);
      local_168.left = 0;
      local_168.top = 0;
      local_168.right = 0;
      local_168.bottom = 0;
      local_158.left = 0;
      local_158.top = 0;
      local_158.right = 0;
      local_158.bottom = 0;
      SetRect(&local_158,0,0,*(int *)(*plVar12 + 0x24),*(int *)(*plVar12 + 0x28));
      piVar9 = (int *)(param_2 + -0xb8);
      piVar16 = (int *)(param_2 + -0xbc);
      if (param_2 == 0) {
        piVar9 = (int *)&DAT_00000028;
        piVar16 = (int *)&DAT_00000024;
      }
      SetRect(&local_168,0,0,*piVar16,*piVar9);
      if (*local_f8 != *(longlong *)(*plVar18 + 0xd88)) {
        plVar13 = (longlong *)(param_2 + -0x80);
        if (param_2 == 0) {
          plVar13 = (longlong *)&DAT_00000060;
        }
        FUN_18008d848(plVar13,1,1);
        FUN_18008d24c((longlong)plVar13,*(longlong **)(*plVar18 + 0xd88),
                      *(longlong **)(*plVar18 + 0xd98));
      }
      lVar14 = 0;
      if ((local_188 != 0) && (lVar14 = param_2, param_2 == 0)) {
        lVar14 = 0xe0;
      }
      FUN_18008c38c(param_1,0,0,0,0,lVar14,-(ulonglong)(*plVar12 != 0) & *plVar12 + 0xe0U,
                    (longlong *)&local_168);
    }
    plVar13 = *(longlong **)(*plVar18 + 0xd88);
    puVar17 = *(undefined8 **)(*plVar18 + 0xda8);
    iVar7 = *(int *)(&DAT_1800fd630 + (longlong)*local_178 * 4);
  }
  else {
    lVar21 = *plVar12;
    if (*(longlong **)(lVar21 + 0x78) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar21 + 0x78) + 0x50))();
      if ((0x1c < local_78) || ((0x19800a00U >> (local_78 & 0x1f) & 1) == 0)) goto LAB_180088972;
      lVar14 = *(longlong *)(lVar21 + 0x80);
      lVar8 = 0x90;
      if (*(int *)(lVar21 + 0x2c) != 0x15) {
        lVar8 = 0x80;
      }
      iVar7 = *(int *)(lVar8 + param_1);
      FUN_1800915a8(lVar21,(longlong *)0x0,0,0);
      if (*(longlong *)(lVar21 + 0x80) == 0) {
        if (*(longlong *)(lVar21 + 0x140) == 0) {
          FUN_180090bc8(lVar21);
        }
        puVar17 = *(undefined8 **)(lVar21 + 0x140);
        if (puVar17 != (undefined8 *)0x0) {
          plVar13 = *(longlong **)(lVar21 + 0x78);
          goto LAB_180088972;
        }
      }
      FUN_1800de910(*(longlong **)(param_1 + 0x1cf60),*plVar18,1);
      if (((int)param_4[3] == 0) && (iVar7 == *(int *)(&DAT_1800fd630 + (longlong)*local_178 * 4)))
      {
        puVar17 = *(undefined8 **)(*plVar18 + 0xda8);
        plVar13 = *(longlong **)(*plVar18 + 0xd88);
        goto LAB_180088972;
      }
      goto LAB_180088a22;
    }
  }
  lVar14 = 0;
LAB_180088972:
  local_a8 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x50))(plVar13,&local_b8);
  }
  uStack_180 = (uint)local_b8;
  uStack_17c = local_b8._4_4_;
  local_188 = 0;
  BVar6 = IsRectEmpty((RECT *)(param_4 + 1));
  if (BVar6 == 0) {
    lVar21 = param_4[2];
    uVar20 = param_4[1];
  }
  else {
    lVar21 = CONCAT44(uStack_17c,uStack_180);
    uVar20 = local_188;
  }
  if ((int)param_4[3] != 0) {
    plVar12 = *(longlong **)(*plVar18 + 0xd88);
    FUN_1800de910(*(longlong **)(param_1 + 0x1cf60),*plVar18,(plVar13 == plVar12) + 1);
    uVar4 = (ulonglong)(plVar13 != plVar12);
    if (*(longlong *)(*plVar18 + 0xd90 + uVar4 * -8) != 0) {
      puVar11 = (uint *)(*param_4 + -0xb4);
      if (*param_4 == 0) {
        puVar11 = (uint *)&DAT_0000002c;
      }
      FUN_1800a9984(param_1,(ulonglong)*puVar11,(int)local_a8,
                    *(undefined4 *)((longlong)param_4 + 0x1c));
      uVar22 = 0xffffffff;
      FUN_1800d9f1c(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),
                    (int *)&DAT_1800fd370,(int *)0x0,-1,'\0');
      uVar15 = 0;
      FUN_1800d9ff0(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),
                    (int *)&DAT_1800fd510,0);
      FUN_1800da174(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),
                    (uint *)&DAT_1800fd4e8);
      local_148 = (ulonglong *)0x0;
      local_140 = 0;
      local_128 = 0;
      local_110 = 0;
      local_168.left = 0;
      local_168.top = 0;
      uStack_138 = *(undefined8 *)(*plVar18 + 0xd90 + uVar4 * -8);
      local_158.left = 0;
      local_158.top = 0;
      local_168.bottom = (LONG)(float)(local_b8 >> 0x20);
      local_168.right = (LONG)(float)(local_b8 & 0xffffffff);
      local_158.bottom = (LONG)(float)(local_b8 >> 0x20);
      local_158.right = (LONG)(float)(local_b8 & 0xffffffff);
      local_130 = *(undefined8 *)(*plVar18 + 0xda0 + (ulonglong)(plVar13 != plVar12) * -8);
      local_108 = 0;
      uStack_100 = 0;
      uVar1 = 0x1d068;
      if ((int)param_4[3] == 4) {
        uVar1 = 0x1d070;
      }
      local_120 = plVar13;
      local_118 = puVar17;
      FUN_1800892c0(param_1,&local_168.left,*(longlong *)((ulonglong)uVar1 + param_1),uVar15,
                    uVar22 & 0xffffff00);
    }
    bVar19 = plVar13 != plVar12;
    plVar13 = *(longlong **)(*plVar18 + 0xd90 + uVar4 * -8);
    puVar17 = *(undefined8 **)(*plVar18 + 0xdb0 + (ulonglong)bVar19 * -8);
    iVar7 = *(int *)(&DAT_1800fd630 + (longlong)*local_178 * 4);
  }
  lVar8 = *(longlong *)(param_1 + 8);
  local_f0 = &PTR_FUN_180100f68;
  lVar2 = *plVar18;
  local_d8 = *(uint *)(lVar8 + 0xc);
  local_d4 = *(undefined4 *)(lVar8 + 0x10);
  local_d0 = *(undefined4 *)(lVar8 + 0x14);
  local_bc = *(undefined4 *)(&DAT_1800ffbe0 + (longlong)*(int *)(lVar8 + 0xca) * 4);
  plVar12 = *(longlong **)(param_1 + 0x1cf60);
  local_e8 = param_1;
  local_e0 = param_4;
  local_cc._0_8_ = uVar20;
  local_cc._8_8_ = lVar21;
  if ((plVar13 != (longlong *)0x0) || (lVar14 != 0)) {
    uVar1 = *(uint *)(lVar2 + 0x10);
    plVar23 = plVar13;
    uVar10 = FUN_1800d84a8(plVar12,lVar2,&local_d8,lVar14,plVar13,puVar17,iVar7,&local_f0);
    if ((char)uVar10 == '\0') {
      plVar3 = (longlong *)plVar12[(ulonglong)uVar1 * 0x318 + 0xd7];
      if (lVar14 == 0) {
        (**(code **)(*plVar3 + 0x178))(plVar3,*(undefined8 *)(lVar2 + 0xd78),plVar13);
      }
      else {
        (**(code **)(*plVar3 + 0x1c8))
                  (plVar3,*(undefined8 *)(lVar2 + 0xd78),0,lVar14,
                   (ulonglong)plVar23 & 0xffffffff00000000,iVar7);
      }
      uStack_180 = *(uint *)(lVar2 + 0x18) / *(uint *)(lVar2 + 0x20);
      local_168._0_8_ = *(undefined8 *)(lVar2 + 0xd78);
      uStack_17c = *(uint *)(lVar2 + 0x1c) / *(uint *)(lVar2 + 0x24);
      local_168._8_8_ = *(undefined8 *)(lVar2 + 0xd80);
      local_148 = &local_188;
      local_188 = 0;
      local_158.top = uStack_17c;
      local_158.left = uStack_180;
      local_158.bottom = uStack_17c;
      local_158.right = uStack_180;
      local_140 = 0x3f8000003f800000;
      uStack_138 = 0;
      (*(code *)*local_f0)(&local_f0,&local_168);
    }
  }
  uVar10 = 0;
  if (*(char *)(lVar2 + 0xd6a) != '\0') {
    FUN_1800d8b34((longlong)plVar12,lVar2,&local_cc);
  }
  if (((param_3 == 0) && (*(char *)(lVar2 + 0xd6c) != '\0')) &&
     ((*(int *)(lVar2 + 0x3c) != 2 || (*(char *)(lVar2 + 0xd6d) == '\0')))) {
    uVar10 = 0x200;
  }
  iVar7 = (**(code **)(**(longlong **)(lVar2 + 8) + 0x40))(*(longlong **)(lVar2 + 8),param_3,uVar10)
  ;
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x1cf60) + 0x620));
  uVar10 = extraout_RAX;
  if (-1 < iVar7) {
    uVar10 = FUN_1800df3b0(*(longlong *)(param_1 + 0x1cf60),*plVar18);
  }
  return CONCAT71((int7)((ulonglong)uVar10 >> 8),(byte)((uint)iVar7 >> 0x1f)) ^ 1;
}

