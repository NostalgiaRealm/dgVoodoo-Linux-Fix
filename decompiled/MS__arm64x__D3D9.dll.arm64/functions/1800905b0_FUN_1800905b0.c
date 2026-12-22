/*
 * FUN_1800905b0 at 1800905b0
 * undefined FUN_1800905b0(void)
 * Address ranges: 1800905b0-180090c13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800905b0(float param_1,float param_2,float param_3,float param_4,longlong param_5,
                  int param_6,int param_7,longlong param_8,uint param_9)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong *plVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  uint local_1c0;
  longlong local_1b8;
  undefined4 local_1b0;
  int local_1ac;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  longlong *local_190;
  int local_188;
  int iStack_184;
  int local_180;
  int iStack_17c;
  int local_178;
  int iStack_174;
  int local_170;
  int iStack_16c;
  float local_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  int local_148;
  int iStack_144;
  uint local_140;
  undefined8 local_13c;
  undefined4 local_134;
  longlong *local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [32];
  uint local_a0;
  
  if (*(int *)(param_8 + 8) == 0) {
    plVar13 = (longlong *)0x0;
    if (param_8 != 0) {
      plVar13 = (longlong *)(param_8 + -0x100);
    }
  }
  else if (param_8 == 0) {
    plVar13 = (longlong *)0x0;
  }
  else {
    plVar13 = (longlong *)(param_8 + -0x100);
  }
  (**(code **)(*plVar13 + 0xb0))(plVar13,param_6,param_7,0);
  fVar14 = (float)(**(code **)(*plVar13 + 0x58))(plVar13);
  fVar15 = (float)(**(code **)(*plVar13 + 0x60))(plVar13);
  local_190 = (longlong *)0x0;
  plVar11 = plVar13 + 0xc;
  uVar8 = param_6 + *(int *)((longlong)plVar13 + 0x3c) * param_7;
  uVar12 = (ulonglong)uVar8;
  cVar4 = (**(code **)(*plVar13 + 0xa8))(plVar13);
  if ((((cVar4 == '\0') || (*(int *)((longlong)plVar13 + 0x44) - 3U < 3)) || (plVar13[0x37] == 0))
     || (iVar5 = (*__imp_USER32_dll_IsRectEmpty)((uVar12 << 5 | 0x10) + plVar13[0x39]), iVar5 != 0))
  {
LAB_1800906dc:
    (**(code **)(*plVar13 + 8))(plVar13,param_6,param_7,0);
    fVar17 = fVar14;
    fVar16 = fVar15;
  }
  else {
    plVar11 = (longlong *)((longlong)plVar13 + 0x1a4);
    fVar15 = 1.0;
    fVar14 = 1.0;
    fVar17 = 1.0;
    fVar16 = 1.0;
    local_190 = plVar13;
    if (plVar13 == (longlong *)0x0) goto LAB_1800906dc;
  }
  local_178 = (int)param_1;
  plVar10 = *(longlong **)((longlong)plVar11 + 0x1c);
  iStack_174 = (int)param_2;
  fVar15 = fVar17 * param_3;
  fVar14 = fVar16 * param_4;
  local_170 = (int)param_3;
  if (param_3 - (float)local_170 != 0.0) {
    local_170 = local_170 + 1;
  }
  iStack_16c = (int)param_4;
  if (param_4 - (float)iStack_16c != 0.0) {
    iStack_16c = iStack_16c + 1;
  }
  if (plVar10 == (longlong *)0x0) {
    plVar10 = *(longlong **)((longlong)plVar11 + 0x14);
  }
  (**(code **)(*plVar10 + 0x50))(plVar10,auStack_c0);
  if ((local_a0 < 0x39) && ((0x100000a19800a00U >> ((ulonglong)local_a0 & 0x3f) & 1) != 0)) {
    local_1a8 = (ulonglong)local_1a8._4_4_ << 0x20;
    local_1a0 = (ulonglong)local_1a0._4_4_ << 0x20;
  }
  else {
    local_1a8 = CONCAT44(local_1a8._4_4_,1);
    local_1a0 = CONCAT44(local_1a0._4_4_,1);
  }
  if ((local_a0 < 0x37) && ((0x40020400010404U >> ((ulonglong)local_a0 & 0x3f) & 1) != 0)) {
    local_1c0 = 0;
    local_198 = (ulonglong)local_198._4_4_ << 0x20;
  }
  else {
    local_1c0 = 1;
    local_198 = CONCAT44(local_198._4_4_,1);
  }
  if (*(int *)(param_8 + 8) != 0) {
    piVar1 = (int *)&DAT_00000044;
    if (param_8 != 0) {
      piVar1 = (int *)(param_8 + -0xbc);
    }
    if (*piVar1 - 3U < 3) {
      local_1ac = 1;
      local_1b0 = 0x10;
      goto LAB_1800907fc;
    }
  }
  local_1ac = 0;
  local_1b0 = 4;
LAB_1800907fc:
  *(longlong *)(*(longlong *)(*(longlong *)(param_5 + 0x1cf68) + 0x1548) + 0xb88) = param_5;
  lVar9 = *(longlong *)(*(longlong *)(param_5 + 0x1cf68) + 0x1548);
  *(int *)(lVar9 + 0x684) = *(int *)(lVar9 + 0x684) + 1;
  local_1b8 = param_5 + 0x1c000;
  FUN_1800e46b8(*(undefined8 *)(*(longlong *)(param_5 + 0x1cf68) + 0x1548),
                *(undefined8 *)(param_5 + 0x1cf78));
  FUN_1800e5140(*(undefined8 *)(*(longlong *)(param_5 + 0x1cf68) + 0x1548),
                *(undefined8 *)(local_1b8 + 0xf78));
  FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_5 + 0x1cf68) + 0x1548),plVar10,uVar12,0,
                local_1b0);
  local_188 = (int)(fVar17 * param_1);
  iStack_184 = (int)(fVar16 * param_2);
  local_180 = (int)fVar15;
  if (fVar15 - (float)local_180 != 0.0) {
    local_180 = local_180 + 1;
  }
  iStack_17c = (int)fVar14;
  if (fVar14 - (float)iStack_17c != 0.0) {
    iStack_17c = iStack_17c + 1;
  }
  if (local_1ac == 0) {
    uVar6 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_5 + 0x1cf68) + 0x1978),&local_1b8,
                          (int)plVar11[6],uVar12);
    iVar5 = *(int *)(param_8 + 8);
    if (iVar5 == 0) {
      uVar7 = 0;
    }
    else {
      puVar2 = (undefined8 *)&DAT_00000010;
      if (param_8 != 0) {
        puVar2 = (undefined8 *)(param_8 + -0xf0);
      }
      uVar7 = *puVar2;
    }
    auVar18 = FUN_1800a2460(uVar6,*(undefined4 *)((longlong)plVar13 + 0x2c),uVar7,param_9,
                            (uint)local_1a8 & local_1c0,auStack_d0);
    if ((auVar18._0_8_ & 1) == 0) {
      local_1a8 = (ulonglong)((uint)local_1a0 & (uint)local_198);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        puVar2 = (undefined8 *)&DAT_00000010;
        if (param_8 != 0) {
          puVar2 = (undefined8 *)(param_8 + -0xf0);
        }
        uVar6 = *puVar2;
      }
      FUN_1800a2518(param_5,auVar18._8_8_,uVar6,param_9);
      uVar6 = FUN_180090328(*(longlong *)(param_5 + 0x1cf68) + 0x19b8,&DAT_18022b320);
      *(undefined8 *)(param_5 + 0x1cfb0) = uVar6;
      uVar6 = FUN_180045480(*(longlong *)(param_5 + 0x1cf68) + 0x19e8,&DAT_18022b2e8);
      *(undefined8 *)(param_5 + 0x1cfc0) = uVar6;
      local_158 = 0;
      uStack_150 = 0;
      local_13c = 0;
      *(undefined8 *)(param_5 + 0x1cfd0) = *(undefined8 *)(param_5 + 0x1d170);
      local_198 = param_5 + 0x1c000;
      local_134 = 0;
      local_1a0 = param_5 + 0x1d000;
      local_d8 = 0;
      local_128 = 0;
      uStack_120 = 0;
      local_118 = 0;
      uStack_110 = 0;
      local_108 = 0;
      uStack_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_e8 = 0;
      uStack_e0 = 0;
      local_168 = fVar17 * param_1;
      fStack_164 = fVar16 * param_2;
      local_160 = fVar15;
      fStack_15c = fVar14;
      local_148 = param_6;
      iStack_144 = param_7;
      local_140 = uVar8;
      FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_5 + 0x1cf68) + 0x1978),&local_1b8,
                    (int)plVar11[6],uVar12);
      FUN_1800e59a0(*(undefined8 *)(*(longlong *)(param_5 + 0x1cf68) + 0x1548),1,&local_1b8,0,0);
      uVar6 = FUN_180045770(*(longlong *)(param_5 + 0x1cf68) + 0x19a0,&DAT_18022b2b0);
      *(undefined8 *)(local_198 + 0xfc8) = uVar6;
      *(undefined4 *)(local_1a0 + 4) = 0;
      *(undefined4 *)(param_5 + 0x1cfe0) = 1;
      *(int *)(param_5 + 0x1cfe4) = (int)plVar11[9];
      *(undefined4 *)(param_5 + 0x1cfe8) = 0;
      local_130 = plVar10;
      FUN_18008bb98(param_5,&local_168,*(undefined8 *)(param_5 + local_1a8 * 8 + 0x1d0e8));
    }
    else {
      FUN_1800e5f48(*(undefined8 *)(*(longlong *)(param_5 + 0x1cf68) + 0x1548),local_1b8,auStack_d0,
                    1,&local_188);
    }
  }
  else {
    FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_5 + 0x1cf68) + 0x1980),&local_1b8,
                  *(undefined4 *)((longlong)plVar11 + 0x34),uVar12);
    uVar8 = *(uint *)(&DAT_180243950 + (longlong)*(int *)((longlong)plVar13 + 0x2c) * 0x2c);
    if (uVar8 == 0) {
      fVar14 = 0.0;
    }
    else {
      fVar14 = (float)((double)(uVar8 & param_9) / (double)uVar8);
    }
    cVar4 = (**(code **)(*plVar13 + 0x88))(plVar13);
    uVar8 = 0;
    if (cVar4 == '\0') {
      uVar6 = 1;
    }
    else {
      FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_5 + 0x1cf68) + 0x1548),plVar10,
                    param_6 + (*(int *)((longlong)plVar13 + 0x34) + param_7) *
                              *(int *)((longlong)plVar13 + 0x3c),0,0x10);
      uVar8 = 0;
      uVar3 = *(uint *)(&DAT_180243954 + (longlong)*(int *)((longlong)plVar13 + 0x2c) * 0x2c);
      if (uVar3 != 0) {
        uVar8 = (uVar3 & 0xaaaaaaaa) >> 1 | (uVar3 & 0x55555555) << 1;
        uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
        uVar8 = (uVar3 & param_9) >>
                (ulonglong)((uint)LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10) & 0x1f);
      }
      uVar6 = 3;
    }
    FUN_1800e5fb8(fVar14,*(undefined8 *)(*(longlong *)(param_5 + 0x1cf68) + 0x1548),local_1b8,uVar6,
                  uVar8,1,&local_188);
  }
  if (local_190 == (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x18))(plVar13,uVar12,&local_178);
  }
  else {
    FUN_1800997d8();
  }
  (**(code **)(*plVar13 + 0xb8))(plVar13,param_6,param_7);
  lVar9 = *(longlong *)(*(longlong *)(param_5 + 0x1cf68) + 0x1548);
  iVar5 = *(int *)(lVar9 + 0x684) + -1;
  *(int *)(lVar9 + 0x684) = iVar5;
  if ((iVar5 == 0) && (*(int *)(lVar9 + 0x680) <= *(int *)(lVar9 + 0x678))) {
    FUN_1800e4308(lVar9 + 8,0);
  }
  return;
}

