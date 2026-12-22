/*
 * FUN_180090f88 at 180090f88
 * undefined FUN_180090f88(void)
 * Address ranges: 180090f88-1800917d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180090f88(longlong param_1,undefined8 *param_2,undefined4 param_3,longlong *param_4)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  uint uVar15;
  longlong lVar16;
  undefined4 uVar17;
  longlong lVar18;
  int iVar19;
  longlong *plVar20;
  int iVar21;
  undefined8 uVar22;
  longlong *plVar23;
  undefined8 *local_240;
  longlong local_238;
  undefined4 local_230;
  int *local_228;
  int *local_220;
  longlong local_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  ulonglong local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined1 local_1c4;
  longlong local_1b0;
  longlong lStack_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  longlong local_194;
  longlong lStack_18c;
  undefined4 local_184;
  undefined **local_180;
  longlong lStack_178;
  longlong *local_170;
  undefined8 local_160;
  undefined8 uStack_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  undefined8 uStack_138;
  undefined8 local_120;
  float local_118;
  float fStack_114;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined1 auStack_88 [32];
  uint local_68;
  
  bVar8 = param_2 != (undefined8 *)0x0;
  local_240 = (undefined8 *)0x0;
  if (bVar8) {
    local_240 = param_2 + -0x20;
  }
  local_228 = (int *)&DAT_00000158;
  if (bVar8) {
    local_228 = (int *)(param_2 + 0xb);
  }
  iVar21 = *(int *)(&DAT_18022b260 + (longlong)*local_228 * 4);
  plVar3 = (longlong *)&DAT_00000074;
  if (bVar8) {
    plVar3 = (longlong *)((longlong)param_2 + -0x8c);
  }
  plVar20 = (longlong *)*plVar3;
  local_220 = (int *)&DAT_0000008c;
  if (bVar8) {
    local_220 = (int *)((longlong)param_2 + -0x74);
  }
  iVar19 = *local_220;
  plVar23 = (longlong *)&DAT_00000140;
  if (bVar8) {
    plVar23 = param_2 + 8;
  }
  uVar22 = 0;
  local_230 = param_3;
  if ((longlong *)*plVar23 == (longlong *)0x0) goto LAB_180091310;
  cVar9 = (**(code **)(*(longlong *)*plVar23 + 0xa8))();
  if (cVar9 != '\0') {
    lVar18 = *plVar23;
    plVar11 = *(longlong **)(lVar18 + 0x74);
    local_238 = lVar18;
    if (plVar11 == (longlong *)0x0) goto LAB_180091310;
    (**(code **)(*plVar11 + 0x50))(plVar11,auStack_88);
    if ((0x1c < local_68) || ((0x19800a00U >> (ulonglong)(local_68 & 0x1f) & 1) == 0))
    goto LAB_180091310;
    uVar22 = *(undefined8 *)(lVar18 + 0x7c);
    lVar16 = 0x80;
    if (*(int *)(lVar18 + 0x2c) == 0x15) {
      lVar16 = 0x90;
    }
    iVar21 = *(int *)(param_1 + lVar16);
    FUN_180098b98(lVar18,0,0,0);
    if (*(longlong *)(lVar18 + 0x7c) == 0) {
      if (*(longlong *)(lVar18 + 0x154) == 0) {
        FUN_180098278(lVar18);
      }
      iVar19 = *(int *)(local_238 + 0x16c);
      if (iVar19 != -1) {
        plVar20 = *(longlong **)(local_238 + 0x74);
        goto LAB_180091310;
      }
    }
    plVar20 = (longlong *)&DAT_00000138;
    if (param_2 != (undefined8 *)0x0) {
      plVar20 = param_2 + 7;
    }
    FUN_1800e1e38(*(undefined8 *)(param_1 + 0x1cf60),*plVar20,1);
    if (((int)param_4[3] == 0) && (iVar21 == *(int *)(&DAT_18022b260 + (longlong)*local_228 * 4))) {
      iVar19 = *(int *)(*plVar20 + 0xdb0);
      plVar20 = *(longlong **)(*plVar20 + 0xda0);
      goto LAB_180091310;
    }
  }
  plVar11 = (longlong *)&DAT_00000138;
  if (param_2 != (undefined8 *)0x0) {
    plVar11 = param_2 + 7;
  }
  uVar22 = 0;
  if (*(longlong *)(*plVar11 + 0xda0) == 0) {
    FUN_1800e1e38(*(undefined8 *)(param_1 + 0x1cf60),*plVar11,1);
  }
  if (*(longlong *)(*plVar11 + 0xda0) != 0) {
    local_1d0 = 0;
    local_1c8 = 0;
    uStack_1e8 = 0;
    local_1f0 = 0;
    uStack_1d8 = 0;
    uStack_1e0 = 0;
    local_1c4 = 1;
    (*__imp_USER32_dll_SetRect)
              (&uStack_1e0,0,0,*(undefined4 *)(*plVar23 + 0x24),*(undefined4 *)(*plVar23 + 0x28));
    puVar12 = (undefined8 *)&DAT_00000028;
    if (param_2 != (undefined8 *)0x0) {
      puVar12 = param_2 + -0x1b;
    }
    puVar4 = (undefined4 *)&DAT_00000024;
    if (param_2 != (undefined8 *)0x0) {
      puVar4 = (undefined4 *)((longlong)param_2 + -0xdc);
    }
    (*__imp_USER32_dll_SetRect)(&local_1f0,0,0,*puVar4,*(undefined4 *)puVar12);
    if (*plVar3 != *(longlong *)(*plVar11 + 0xda0)) {
      puVar12 = (undefined8 *)&DAT_00000060;
      if (param_2 != (undefined8 *)0x0) {
        puVar12 = param_2 + -0x14;
      }
      FUN_180092eb8(puVar12,1,1);
      lVar18 = *plVar11;
      iVar21 = *(int *)(lVar18 + 0xdb0);
      uVar17 = *(undefined4 *)(lVar18 + 0xdb4);
      plVar20 = *(longlong **)(lVar18 + 0xda0);
      uVar6 = *(undefined4 *)(&DAT_18022b260 + (longlong)*(int *)(lVar18 + 0x34) * 4);
      FUN_180092110(puVar12,1,1);
      *plVar3 = (longlong)plVar20;
      *local_220 = iVar21;
      puVar12 = (undefined8 *)&DAT_00000090;
      if (param_2 != (undefined8 *)0x0) {
        puVar12 = param_2 + -0xe;
      }
      *(undefined4 *)puVar12 = uVar17;
      puVar12 = (undefined8 *)&DAT_000000a8;
      if (param_2 != (undefined8 *)0x0) {
        puVar12 = param_2 + -0xb;
      }
      *(undefined4 *)puVar12 = uVar6;
      (**(code **)(*plVar20 + 8))(plVar20);
      puVar1 = &DAT_000000ac;
      if (param_2 != (undefined8 *)0x0) {
        puVar1 = (undefined1 *)((longlong)param_2 + -0x54);
      }
      *puVar1 = 1;
      puVar1 = &DAT_000000ad;
      if (param_2 != (undefined8 *)0x0) {
        puVar1 = (undefined1 *)((longlong)param_2 + -0x53);
      }
      *puVar1 = 1;
    }
    lVar18 = 0;
    if (*plVar23 != 0) {
      lVar18 = *plVar23 + 0x100;
    }
    puVar12 = (undefined8 *)&DAT_00000100;
    if (param_2 != (undefined8 *)0x0) {
      puVar12 = param_2;
    }
    puVar2 = (undefined8 *)0x0;
    if (local_240 != (undefined8 *)0x0) {
      puVar2 = puVar12;
    }
    FUN_180090c28(param_1,0,0,0,0,puVar2,lVar18,&local_1f0);
  }
  plVar20 = *(longlong **)(*plVar11 + 0xda0);
  iVar19 = *(int *)(*plVar11 + 0xdb0);
  iVar21 = *(int *)(&DAT_18022b260 + (longlong)*local_228 * 4);
LAB_180091310:
  uStack_158 = 0;
  local_160 = 0;
  local_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  if (plVar20 != (longlong *)0x0) {
    puVar12 = (undefined8 *)(**(code **)(*plVar20 + 0x50))(plVar20,&local_1f0);
    uStack_158 = puVar12[1];
    local_160 = *puVar12;
    local_148 = puVar12[3];
    local_150 = puVar12[2];
    uStack_138 = puVar12[5];
    local_140 = puVar12[4];
  }
  uVar7 = local_148;
  local_210 = 0;
  local_200 = local_150;
  uStack_208 = (undefined4)local_150;
  uStack_204 = (undefined4)local_148;
  iVar10 = (*__imp_USER32_dll_IsRectEmpty)(param_4 + 1);
  if (iVar10 == 0) {
    lStack_1a8 = param_4[2];
    local_1b0 = param_4[1];
  }
  else {
    lStack_1a8 = CONCAT44(uStack_204,uStack_208);
    local_1b0 = local_210;
  }
  if ((int)param_4[3] != 0) {
    plVar3 = (longlong *)&DAT_00000138;
    if (param_2 != (undefined8 *)0x0) {
      plVar3 = param_2 + 7;
    }
    local_220 = (int *)(param_1 + 0x1c000);
    plVar23 = *(longlong **)(*plVar3 + 0xda0);
    uVar17 = 1;
    if (plVar20 == plVar23) {
      uVar17 = 2;
    }
    uVar15 = (uint)(plVar20 == plVar23);
    FUN_1800e1e38(*(undefined8 *)(param_1 + 0x1cf60),*plVar3,uVar17);
    lVar18 = (ulonglong)(plVar20 == plVar23) * 8 + 0xda0;
    if (*(longlong *)(lVar18 + *plVar3) != 0) {
      local_238 = param_1 + 0x1c000;
      *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0xb88) = param_1;
      lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
      *(int *)(lVar16 + 0x684) = *(int *)(lVar16 + 0x684) + 1;
      puVar4 = (undefined4 *)&DAT_0000002c;
      if (*param_4 != 0) {
        puVar4 = (undefined4 *)(*param_4 + -0xd4);
      }
      FUN_1800a26e8(param_1,*puVar4,local_140 & 0xffffffff,*(undefined4 *)((longlong)param_4 + 0x1c)
                   );
      local_240 = (undefined8 *)(param_1 + 0x1c000);
      FUN_1800e46b8(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                    *(undefined8 *)(param_1 + 0x1cf78));
      FUN_1800e5140(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),local_240[0x1ef]);
      FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),plVar20,0,0,0x80);
      FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                    *(undefined8 *)(lVar18 + *plVar3),0,0,4);
      uVar13 = FUN_180090328(*(longlong *)(param_1 + 0x1cf68) + 0x19b8,&DAT_18022b320);
      *(undefined8 *)(param_1 + 0x1cfb0) = uVar13;
      uVar13 = FUN_180045770(*(longlong *)(param_1 + 0x1cf68) + 0x19a0,&DAT_18022b2b0);
      *(undefined8 *)(param_1 + 0x1cfc8) = uVar13;
      uVar13 = FUN_180045480(*(longlong *)(param_1 + 0x1cf68) + 0x19e8,&DAT_18022b2e8);
      *(undefined8 *)(param_1 + 0x1cfc0) = uVar13;
      *(undefined8 *)(param_1 + 0x1cfd0) = *(undefined8 *)(param_1 + 0x1d170);
      *(undefined4 *)(param_1 + 0x1cfe0) = 1;
      *(undefined4 *)(param_1 + 0x1cfe4) =
           *(undefined4 *)(&DAT_18022b260 + (longlong)*(int *)(*plVar3 + 0x34) * 4);
      lVar16 = *(longlong *)(param_1 + 0x1cf68);
      *(undefined4 *)(param_1 + 0x1cfe8) = 0;
      *(undefined4 *)(param_1 + 0x1d004) = 0;
      uVar14 = FUN_1800ee840(*(undefined8 *)(lVar16 + 0x1990),1,
                             *(undefined8 *)(*(longlong *)(lVar16 + 0x1540) + 0x18),
                             *(undefined8 *)(*(longlong *)(lVar16 + 0x1548) + 0xb78),&local_1f0);
      if ((uVar14 & 1) != 0) {
        FUN_1800e5088(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,&uStack_1e0);
        uVar5 = *(uint *)(param_1 + 0x68);
        lVar16 = *(longlong *)(local_220 + 0x3d8);
        FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970),&local_240,iVar19,0
                     );
        plVar20 = *(longlong **)(lVar16 + (ulonglong)uVar5 * 0x20 + 0x6d0);
        (**(code **)(*plVar20 + 0xc0))(plVar20,1,uStack_1e8,local_240,0);
        FUN_1800e5088(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,&uStack_1e0);
        FUN_1800e5480(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),6,local_1f0);
        FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1978),&local_210,
                      *(undefined4 *)(*plVar3 + 0xdb4),uVar15);
        FUN_1800e59a0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,&local_210,0,0);
        local_120 = 0;
        local_110 = 0;
        local_100 = 0;
        uStack_f8 = 0;
        fStack_114 = (float)(uVar7 & 0xffffffff);
        local_90 = 0;
        local_e0 = 0;
        uStack_d8 = 0;
        local_118 = (float)(local_200 & 0xffffffff);
        local_d0 = 0;
        uStack_c8 = 0;
        local_c0 = 0;
        uStack_b8 = 0;
        uStack_e8 = *(undefined8 *)(lVar18 + *plVar3);
        local_b0 = 0;
        uStack_a8 = 0;
        local_a0 = 0;
        uStack_98 = 0;
        local_f0 = 0;
        lVar16 = 0x1f;
        if ((int)param_4[3] == 4) {
          lVar16 = 0x20;
        }
        local_108 = local_118;
        fStack_104 = fStack_114;
        FUN_18008bb98(param_1,&local_120,*(undefined8 *)(param_1 + lVar16 * 8 + 0x1d028));
        iVar19 = *(int *)(*plVar3 + 0xdb0) + uVar15;
        plVar20 = *(longlong **)(lVar18 + *plVar3);
        iVar21 = *(int *)(&DAT_18022b260 + (longlong)*local_228 * 4);
      }
      lVar18 = *(longlong *)(*(longlong *)(local_238 + 0xf68) + 0x1548);
      iVar10 = *(int *)(lVar18 + 0x684) + -1;
      *(int *)(lVar18 + 0x684) = iVar10;
      if ((iVar10 == 0) && (*(int *)(lVar18 + 0x680) <= *(int *)(lVar18 + 0x678))) {
        FUN_1800e4308(lVar18 + 8,0);
      }
    }
  }
  lVar18 = *(longlong *)(param_1 + 8);
  local_180 = &PTR_FUN_18022eb50;
  local_1a0 = *(undefined4 *)(lVar18 + 0xc);
  local_19c = *(undefined4 *)(lVar18 + 0x10);
  local_198 = *(undefined4 *)(lVar18 + 0x14);
  lStack_18c = lStack_1a8;
  local_194 = local_1b0;
  local_184 = *(undefined4 *)(&DAT_180223a38 + (longlong)*(int *)(lVar18 + 0xca) * 4);
  puVar12 = (undefined8 *)&DAT_00000138;
  if (param_2 != (undefined8 *)0x0) {
    puVar12 = param_2 + 7;
  }
  lStack_178 = param_1;
  local_170 = param_4;
  FUN_1800f36e8(*(undefined8 *)(param_1 + 0x1cf60),*puVar12,plVar20,iVar19,uVar22,iVar21,local_230,
                &local_1a0,&local_180);
  FUN_180001320(param_1 + 0x1d1bc);
  (*__imp_KERNEL32_dll_SetEvent)(*(undefined8 *)(param_1 + 0x1d1c0));
  if (param_2 != (undefined8 *)0x0) {
    (**(code **)*param_2)(param_2,1);
  }
  return;
}

