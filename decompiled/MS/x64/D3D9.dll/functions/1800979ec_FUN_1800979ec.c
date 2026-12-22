/*
 * FUN_1800979ec at 1800979ec
 * undefined __fastcall FUN_1800979ec(longlong param_1, int param_2, int param_3, longlong param_4, uint param_5, float param_6, float param_7, float param_8, float param_9)
 * Address ranges: 1800979ec-180098179
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800979ec(longlong param_1,int param_2,int param_3,longlong param_4,uint param_5,
                  float param_6,float param_7,float param_8,float param_9)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  BOOL BVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uVar7;
  longlong *plVar8;
  RECT *lprc;
  longlong lVar9;
  undefined1 uVar10;
  int iVar11;
  RECT *pRVar12;
  longlong lVar13;
  uint uVar14;
  longlong *plVar15;
  longlong lVar16;
  byte bVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint local_res8;
  undefined4 uStackX_c;
  int local_res10;
  int local_res18;
  int *local_res20;
  uint *local_1d8;
  int *local_1d0;
  int *local_1c8 [2];
  RECT *local_1b8;
  int local_1b0 [4];
  RECT local_1a0;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  int local_168;
  int local_164;
  uint local_160;
  undefined8 local_15c;
  undefined4 local_154;
  longlong *local_150;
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
  undefined1 local_e8 [32];
  uint local_c8;
  
  if (param_4 == 0) {
    lVar9 = 0x1a4;
    local_1c8[0] = (int *)0x34;
    local_1d8 = (uint *)&DAT_0000002c;
    lVar16 = 0x60;
    local_1d0 = (int *)&DAT_00000044;
    pRVar12 = (RECT *)0x0;
    local_res20 = (int *)&DAT_0000003c;
    plVar15 = (longlong *)0x1c8;
    plVar8 = (longlong *)0x1b8;
  }
  else {
    local_res20 = (int *)(param_4 + -0xc4);
    lVar9 = param_4 + 0xa4;
    local_1d0 = (int *)(param_4 + -0xbc);
    plVar15 = (longlong *)(param_4 + 200);
    local_1d8 = (uint *)(param_4 + -0xd4);
    plVar8 = (longlong *)(param_4 + 0xb8);
    local_1c8[0] = (int *)(param_4 + -0xcc);
    lVar16 = param_4 + -0xa0;
    pRVar12 = (RECT *)(param_4 + -0x100);
  }
  local_res10 = param_2;
  local_res18 = param_3;
  (**(code **)(*(longlong *)pRVar12 + 0xb0))(pRVar12);
  fVar19 = (float)(**(code **)(*(longlong *)pRVar12 + 0x58))(pRVar12);
  fVar20 = (float)(**(code **)(*(longlong *)pRVar12 + 0x60))(pRVar12);
  local_res8 = local_res18 * *local_res20 + local_res10;
  local_1b8 = (RECT *)0x0;
  cVar3 = (**(code **)(*(longlong *)pRVar12 + 0xa8))(pRVar12);
  if (((cVar3 == '\0') || (*local_1d0 - 3U < 3)) || (*plVar8 == 0)) {
LAB_180097b79:
    lprc = pRVar12;
    (**(code **)(*(longlong *)pRVar12 + 8))(pRVar12,local_res10,local_res18);
  }
  else {
    lprc = (RECT *)(((ulonglong)local_res8 << 5 | 0x10) + *plVar15);
    BVar4 = IsRectEmpty(lprc);
    if (BVar4 != 0) goto LAB_180097b79;
    fVar19 = 1.0;
    fVar20 = 1.0;
    lVar16 = lVar9;
    local_1b8 = pRVar12;
    if (pRVar12 == (RECT *)0x0) goto LAB_180097b79;
  }
  FUN_1800a8cf0(lprc,&local_1a0.left,param_6,param_7,param_8,param_9);
  plVar15 = *(longlong **)(lVar16 + 0x1c);
  fVar22 = param_6 * fVar19;
  fVar21 = param_7 * fVar20;
  fVar19 = param_8 * fVar19;
  if (plVar15 == (longlong *)0x0) {
    plVar15 = *(longlong **)(lVar16 + 0x14);
  }
  (**(code **)(*plVar15 + 0x50))(plVar15,local_e8);
  if ((local_c8 < 0x39) && ((0x100000a19800a00U >> ((ulonglong)local_c8 & 0x3f) & 1) != 0)) {
    bVar17 = 0;
    param_7._0_1_ = 0;
  }
  else {
    bVar17 = 1;
    param_7._0_1_ = 1;
  }
  if ((local_c8 < 0x37) && ((0x40020400010404U >> ((ulonglong)local_c8 & 0x3f) & 1) != 0)) {
    param_8._0_1_ = 0;
    param_6._0_1_ = 0;
  }
  else {
    param_8._0_1_ = 1;
    param_6._0_1_ = 1;
  }
  if (*(int *)(param_4 + 8) != 0) {
    piVar6 = (int *)(param_4 + -0xbc);
    if (param_4 == 0) {
      piVar6 = (int *)&DAT_00000044;
    }
    if (*piVar6 - 3U < 3) {
      bVar1 = true;
      uVar14 = 0x10;
      goto LAB_180097ca4;
    }
  }
  bVar1 = false;
  uVar14 = 4;
LAB_180097ca4:
  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0xb88) = param_1;
  piVar6 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0x684);
  *piVar6 = *piVar6 + 1;
  FUN_1800e10d4(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(ulonglong *)(param_1 + 0x1cf78));
  FUN_1800e1764(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(longlong *)(param_1 + 0x1cf78));
  uVar2 = local_res8;
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  FUN_1800e1100(lVar9,(ulonglong)plVar15,(ulonglong)local_res8,0,uVar14);
  FUN_1800a8cf0(lVar9,local_1b0,fVar22,fVar21,fVar19,param_9 * fVar20);
  if (bVar1) {
    FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1980),(longlong *)&local_res8,
                  *(uint *)(lVar16 + 0x34),uVar2);
    uVar14 = *(uint *)(&DAT_18010df10 + (longlong)(int)*local_1d8 * 0x2c);
    if (uVar14 == 0) {
      fVar19 = 0.0;
    }
    else {
      fVar19 = (float)((double)(uVar14 & param_5) / (double)uVar14);
    }
    cVar3 = (**(code **)(*(longlong *)pRVar12 + 0x88))(pRVar12);
    if (cVar3 == '\0') {
      uVar10 = 0;
      uVar5 = 1;
    }
    else {
      FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),(ulonglong)plVar15,
                    (ulonglong)(uint)((*local_1c8[0] + local_res18) * *local_res20 + local_res10),0,
                    0x10);
      uVar10 = 0;
      uVar14 = *(uint *)(&DAT_18010df14 + (longlong)(int)*local_1d8 * 0x2c);
      if (uVar14 != 0) {
        iVar18 = 0;
        if (uVar14 != 0) {
          for (; (uVar14 >> iVar18 & 1) == 0; iVar18 = iVar18 + 1) {
          }
        }
        uVar10 = (undefined1)((uVar14 & param_5) >> ((byte)iVar18 & 0x1f));
      }
      uVar5 = 3;
    }
    FUN_1800e2334(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  CONCAT44(uStackX_c,local_res8),uVar5,fVar19,uVar10,1,local_1b0);
    iVar11 = local_res18;
    iVar18 = local_res10;
  }
  else {
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1978);
    FUN_1800e0100(lVar9,(longlong *)&local_res8,*(uint *)(lVar16 + 0x30),uVar2);
    if (*(int *)(param_4 + 8) == 0) {
      lVar13 = 0;
    }
    else {
      plVar8 = (longlong *)(param_4 + -0xf0);
      lVar9 = 0x10;
      if (param_4 == 0) {
        plVar8 = (longlong *)&DAT_00000010;
      }
      lVar13 = *plVar8;
    }
    uVar7 = FUN_1800a96a0(lVar9,*local_1d8,lVar13,param_5,bVar17 & param_8._0_1_,(float *)local_1c8)
    ;
    if ((char)uVar7 == '\0') {
      local_res20 = (int *)(ulonglong)(param_7._0_1_ & param_6._0_1_);
      if (*(int *)(param_4 + 8) == 0) {
        lVar9 = 0;
      }
      else {
        plVar8 = (longlong *)(param_4 + -0xf0);
        if (param_4 == 0) {
          plVar8 = (longlong *)&DAT_00000010;
        }
        lVar9 = *plVar8;
      }
      FUN_1800a978c(param_1,*local_1d8,lVar9,param_5);
      uVar7 = FUN_180097628((longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x19b8),
                            (int *)&DAT_1800fd6b0);
      *(undefined8 *)(param_1 + 0x1cfb0) = uVar7;
      uVar7 = FUN_18004b870((longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x19e8),
                            (uint *)&DAT_1800fd678);
      iVar11 = local_res18;
      iVar18 = local_res10;
      *(undefined8 *)(param_1 + 0x1cfc0) = uVar7;
      *(undefined8 *)(param_1 + 0x1cfd0) = *(undefined8 *)(param_1 + 0x1d170);
      local_15c = 0;
      local_154 = 0;
      local_148 = 0;
      local_130 = 0;
      local_128 = 0;
      local_110 = 0;
      local_100 = 0;
      local_f8 = 0;
      local_140 = 0;
      local_138 = 0;
      local_120 = 0;
      local_118 = 0;
      local_108 = 0;
      local_178 = 0;
      uStack_170 = 0;
      local_168 = local_res10;
      local_164 = local_res18;
      local_160 = uVar2;
      local_188 = fVar22;
      local_184 = fVar21;
      local_180 = fVar19;
      local_17c = param_9 * fVar20;
      FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1978),(longlong *)&local_res8
                    ,*(uint *)(lVar16 + 0x30),uVar2);
      FUN_1800e1de0(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,
                    (longlong *)&local_res8,0,(longlong *)0x0);
      uVar7 = FUN_18004bd20((longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x19a0),
                            (int *)&DAT_1800fd640);
      *(undefined8 *)(param_1 + 0x1cfc8) = uVar7;
      *(undefined4 *)(param_1 + 0x1d004) = 0;
      *(undefined4 *)(param_1 + 0x1cfe0) = 1;
      *(undefined4 *)(param_1 + 0x1cfe4) = *(undefined4 *)(lVar16 + 0x48);
      *(undefined4 *)(param_1 + 0x1cfe8) = 0;
      local_150 = plVar15;
      FUN_180093ba8(param_1,&local_188,
                    *(undefined8 *)(param_1 + 0x1d0e8 + (longlong)local_res20 * 8));
    }
    else {
      FUN_1800e22d8(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                    CONCAT44(uStackX_c,local_res8),local_1c8,1,local_1b0);
      iVar11 = local_res18;
      iVar18 = local_res10;
    }
  }
  if (local_1b8 == (RECT *)0x0) {
    (**(code **)(*(longlong *)pRVar12 + 0x18))(pRVar12);
  }
  else {
    FUN_1800a0a10((longlong)local_1b8,uVar2,&local_1a0);
  }
  (**(code **)(*(longlong *)pRVar12 + 0xb8))(pRVar12,iVar18,iVar11);
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  piVar6 = (int *)(lVar9 + 0x684);
  *piVar6 = *piVar6 + -1;
  if ((*piVar6 == 0) && (*(int *)(lVar9 + 0x680) <= *(int *)(lVar9 + 0x678))) {
    FUN_1800e0ec4(lVar9 + 8,'\0');
  }
  return;
}

