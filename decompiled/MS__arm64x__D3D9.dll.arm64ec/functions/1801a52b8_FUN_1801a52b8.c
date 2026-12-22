/*
 * FUN_1801a52b8 at 1801a52b8
 * undefined FUN_1801a52b8(void)
 * Address ranges: 1801a52b8-1801a5af3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a52b8(longlong param_1,longlong param_2,undefined4 param_3,longlong *param_4)

{
  int *piVar1;
  int *piVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  ulonglong uVar10;
  bool bVar11;
  char cVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  uint uVar17;
  undefined4 uVar18;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  longlong lVar19;
  longlong lVar20;
  int iVar21;
  longlong lVar22;
  int iVar23;
  undefined8 local_238;
  longlong local_210 [2];
  longlong local_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  longlong local_1f0;
  ulonglong local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined1 local_1b4;
  longlong local_1a0;
  longlong lStack_198;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  longlong local_184;
  longlong lStack_17c;
  undefined4 local_174;
  undefined **local_170;
  longlong lStack_168;
  longlong *local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  undefined8 uStack_128;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  undefined8 local_100;
  float local_f8;
  float fStack_f4;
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
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined1 auStack_78 [32];
  uint local_58;
  
  puVar9 = __hybrid_os_arm64x_dispatch_icall;
  bVar11 = param_2 != 0;
  lVar20 = 0;
  if (bVar11) {
    lVar20 = param_2 + -0x100;
  }
  piVar1 = (int *)&DAT_00000158;
  if (bVar11) {
    piVar1 = (int *)(param_2 + 0x58);
  }
  iVar23 = *(int *)(&DAT_1802320f0 + (longlong)*piVar1 * 4);
  plVar7 = (longlong *)&DAT_00000074;
  if (bVar11) {
    plVar7 = (longlong *)(param_2 + -0x8c);
  }
  lVar22 = *plVar7;
  piVar2 = (int *)&DAT_0000008c;
  if (bVar11) {
    piVar2 = (int *)(param_2 + -0x74);
  }
  iVar21 = *piVar2;
  plVar3 = (longlong *)&DAT_00000140;
  if (bVar11) {
    plVar3 = (longlong *)(param_2 + 0x40);
  }
  local_238 = 0;
  if (*plVar3 == 0) goto LAB_1801a55e8;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  cVar12 = (*extraout_x11)();
  if (cVar12 != '\0') {
    lVar19 = *plVar3;
    if (*(longlong *)(lVar19 + 0x74) == 0) goto LAB_1801a55e8;
    uVar14 = (*(code *)puVar9)(0x18021e000);
    (*extraout_x11_00)(uVar14,auStack_78);
    if ((0x1c < local_58) || ((0x19800a00U >> (ulonglong)(local_58 & 0x1f) & 1) == 0))
    goto LAB_1801a55e8;
    local_238 = *(undefined8 *)(lVar19 + 0x7c);
    lVar22 = 0x80;
    if (*(int *)(lVar19 + 0x2c) == 0x15) {
      lVar22 = 0x90;
    }
    iVar23 = *(int *)(param_1 + lVar22);
    FUN_1801ad948(lVar19,0,0,0);
    if (*(longlong *)(lVar19 + 0x7c) == 0) {
      if (*(longlong *)(lVar19 + 0x154) == 0) {
        FUN_1801acff0(lVar19);
      }
      iVar21 = *(int *)(lVar19 + 0x16c);
      if (iVar21 != -1) {
        lVar22 = *(longlong *)(lVar19 + 0x74);
        goto LAB_1801a55e8;
      }
    }
    plVar4 = (longlong *)&DAT_00000138;
    if (param_2 != 0) {
      plVar4 = (longlong *)(param_2 + 0x38);
    }
    FUN_1801fbe30(*(undefined8 *)(param_1 + 0x1cf60),*plVar4,1);
    if (((int)param_4[3] == 0) && (iVar23 == *(int *)(&DAT_1802320f0 + (longlong)*piVar1 * 4))) {
      iVar21 = *(int *)(*plVar4 + 0xdb0);
      lVar22 = *(longlong *)(*plVar4 + 0xda0);
      goto LAB_1801a55e8;
    }
  }
  local_238 = 0;
  plVar4 = (longlong *)&DAT_00000138;
  if (param_2 != 0) {
    plVar4 = (longlong *)(param_2 + 0x38);
  }
  if (*(longlong *)(*plVar4 + 0xda0) == 0) {
    FUN_1801fbe30(*(undefined8 *)(param_1 + 0x1cf60),*plVar4,1);
  }
  if (*(longlong *)(*plVar4 + 0xda0) != 0) {
    local_1c0 = 0;
    local_1b8 = 0;
    local_1b4 = 1;
    uStack_1d8 = 0;
    local_1e0 = 0;
    uStack_1c8 = 0;
    uStack_1d0 = 0;
    thunk_FUN_18021d300(&uStack_1d0,0,0,*(undefined4 *)(*plVar3 + 0x24),
                        *(undefined4 *)(*plVar3 + 0x28));
    puVar8 = (undefined4 *)&DAT_00000028;
    if (param_2 != 0) {
      puVar8 = (undefined4 *)(param_2 + -0xd8);
    }
    puVar5 = (undefined4 *)&DAT_00000024;
    if (param_2 != 0) {
      puVar5 = (undefined4 *)(param_2 + -0xdc);
    }
    thunk_FUN_18021d300(&local_1e0,0,0,*puVar5,*puVar8);
    if (*plVar7 != *(longlong *)(*plVar4 + 0xda0)) {
      lVar22 = 0x60;
      if (param_2 != 0) {
        lVar22 = param_2 + -0xa0;
      }
      FUN_1801a73e0(lVar22,1,1);
      lVar19 = *plVar4;
      FUN_1801a6b08(lVar22,*(undefined8 *)(lVar19 + 0xda0),*(undefined4 *)(lVar19 + 0xdb0),
                    *(undefined4 *)(lVar19 + 0xdb4),
                    *(undefined4 *)(&DAT_1802320f0 + (longlong)*(int *)(lVar19 + 0x34) * 4));
    }
    lVar22 = 0;
    if (*plVar3 != 0) {
      lVar22 = *plVar3 + 0x100;
    }
    lVar19 = 0x100;
    if (param_2 != 0) {
      lVar19 = param_2;
    }
    lVar6 = 0;
    if (lVar20 != 0) {
      lVar6 = lVar19;
    }
    FUN_1801a4f00(param_1,0,0,0,0,lVar6,lVar22,&local_1e0);
  }
  lVar22 = *(longlong *)(*plVar4 + 0xda0);
  iVar21 = *(int *)(*plVar4 + 0xdb0);
  iVar23 = *(int *)(&DAT_1802320f0 + (longlong)*piVar1 * 4);
LAB_1801a55e8:
  uStack_148 = 0;
  local_150 = 0;
  local_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  if (lVar22 != 0) {
    (*(code *)puVar9)(0x18021e000);
    puVar15 = (undefined8 *)(*extraout_x11_01)(lVar22,&local_1e0);
    uStack_148 = puVar15[1];
    local_150 = *puVar15;
    local_138 = puVar15[3];
    local_140 = puVar15[2];
    uStack_128 = puVar15[5];
    local_130 = puVar15[4];
  }
  uVar10 = local_138;
  local_200 = 0;
  local_1e8 = local_140;
  uStack_1f8 = (undefined4)local_140;
  uStack_1f4 = (undefined4)local_138;
  iVar13 = thunk_FUN_18021d404(param_4 + 1);
  if (iVar13 == 0) {
    lStack_198 = param_4[2];
    local_1a0 = param_4[1];
  }
  else {
    lStack_198 = CONCAT44(uStack_1f4,uStack_1f8);
    local_1a0 = local_200;
  }
  if ((int)param_4[3] != 0) {
    plVar7 = (longlong *)&DAT_00000138;
    if (param_2 != 0) {
      plVar7 = (longlong *)(param_2 + 0x38);
    }
    local_1f0 = param_1 + 0x1c000;
    lVar20 = *(longlong *)(*plVar7 + 0xda0);
    uVar18 = 1;
    if (lVar22 == lVar20) {
      uVar18 = 2;
    }
    uVar17 = (uint)(lVar22 == lVar20);
    FUN_1801fbe30(*(undefined8 *)(param_1 + 0x1cf60),*plVar7,uVar18);
    lVar20 = (ulonglong)(lVar22 == lVar20) * 8 + 0xda0;
    if (*(longlong *)(lVar20 + *plVar7) != 0) {
      *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0xb88) = param_1;
      lVar19 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
      *(int *)(lVar19 + 0x684) = *(int *)(lVar19 + 0x684) + 1;
      puVar8 = (undefined4 *)&DAT_0000002c;
      if (*param_4 != 0) {
        puVar8 = (undefined4 *)(*param_4 + -0xd4);
      }
      FUN_1801b83b0(param_1,*puVar8,local_130 & 0xffffffff,*(undefined4 *)((longlong)param_4 + 0x1c)
                   );
      local_210[0] = param_1 + 0x1c000;
      FUN_180200380(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                    *(undefined8 *)(param_1 + 0x1cf78));
      FUN_180201038(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                    *(undefined8 *)(local_210[0] + 0xf78));
      FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),lVar22,0,0,0x80);
      FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                    *(undefined8 *)(lVar20 + *plVar7),0,0,4);
      uVar14 = FUN_1801a4558(*(longlong *)(param_1 + 0x1cf68) + 0x19b8,&DAT_180232e50);
      *(undefined8 *)(param_1 + 0x1cfb0) = uVar14;
      uVar14 = FUN_180151eb0(*(longlong *)(param_1 + 0x1cf68) + 0x19a0,&DAT_180232de8);
      *(undefined8 *)(param_1 + 0x1cfc8) = uVar14;
      uVar14 = FUN_180151bc0(*(longlong *)(param_1 + 0x1cf68) + 0x19e8,&DAT_180232e20);
      *(undefined8 *)(param_1 + 0x1cfc0) = uVar14;
      *(undefined8 *)(param_1 + 0x1cfd0) = *(undefined8 *)(param_1 + 0x1d170);
      *(undefined4 *)(param_1 + 0x1cfe0) = 1;
      lVar19 = *(longlong *)(param_1 + 0x1cf68);
      *(undefined4 *)(param_1 + 0x1cfe4) =
           *(undefined4 *)(&DAT_1802320f0 + (longlong)*(int *)(*plVar7 + 0x34) * 4);
      *(undefined4 *)(param_1 + 0x1cfe8) = 0;
      *(undefined4 *)(param_1 + 0x1d004) = 0;
      uVar16 = FUN_180209e88(*(undefined8 *)(lVar19 + 0x1990),1,
                             *(undefined8 *)(*(longlong *)(lVar19 + 0x1540) + 0x18),
                             *(undefined8 *)(*(longlong *)(lVar19 + 0x1548) + 0xb78),&local_1e0);
      if ((uVar16 & 1) != 0) {
        FUN_180200f68(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,&uStack_1d0);
        FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970),local_210,iVar21,0)
        ;
        uVar14 = (*(code *)puVar9)(0x18021e000);
        (*extraout_x11_02)(uVar14,1,uStack_1d8,local_210[0],0);
        FUN_180200f68(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,&uStack_1d0);
        FUN_180201450(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),6,local_1e0);
        FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1978),&local_200,
                      *(undefined4 *)(*plVar7 + 0xdb4),uVar17);
        FUN_180201a60(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,&local_200,0,0);
        local_110 = 0;
        local_100 = 0;
        local_f0 = 0;
        uStack_e8 = 0;
        local_80 = 0;
        fStack_104 = (float)(uVar10 & 0xffffffff);
        local_d0 = 0;
        uStack_c8 = 0;
        local_c0 = 0;
        uStack_b8 = 0;
        local_108 = (float)(local_1e8 & 0xffffffff);
        local_b0 = 0;
        uStack_a8 = 0;
        local_a0 = 0;
        uStack_98 = 0;
        local_90 = 0;
        uStack_88 = 0;
        uStack_d8 = *(undefined8 *)(lVar20 + *plVar7);
        local_e0 = 0;
        lVar22 = 0x1f;
        if ((int)param_4[3] == 4) {
          lVar22 = 0x20;
        }
        local_f8 = local_108;
        fStack_f4 = fStack_104;
        FUN_18019f970(param_1,&local_110,*(undefined8 *)(param_1 + lVar22 * 8 + 0x1d028));
        lVar22 = *(longlong *)(lVar20 + *plVar7);
        iVar21 = *(int *)(*plVar7 + 0xdb0) + uVar17;
        iVar23 = *(int *)(&DAT_1802320f0 + (longlong)*piVar1 * 4);
      }
      lVar20 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
      iVar13 = *(int *)(lVar20 + 0x684) + -1;
      *(int *)(lVar20 + 0x684) = iVar13;
      if ((iVar13 == 0) && (*(int *)(lVar20 + 0x680) <= *(int *)(lVar20 + 0x678))) {
        FUN_1801ffee8(lVar20 + 8,0);
      }
    }
  }
  lVar20 = *(longlong *)(param_1 + 8);
  local_170 = &PTR_FUN_180226000;
  local_190 = *(undefined4 *)(lVar20 + 0xc);
  local_18c = *(undefined4 *)(lVar20 + 0x10);
  local_188 = *(undefined4 *)(lVar20 + 0x14);
  lStack_17c = lStack_198;
  local_184 = local_1a0;
  local_174 = *(undefined4 *)(&DAT_180223a38 + (longlong)*(int *)(lVar20 + 0xca) * 4);
  puVar15 = (undefined8 *)&DAT_00000138;
  if (param_2 != 0) {
    puVar15 = (undefined8 *)(param_2 + 0x38);
  }
  lStack_168 = param_1;
  local_160 = param_4;
  FUN_180210f30(*(undefined8 *)(param_1 + 0x1cf60),*puVar15,lVar22,iVar21,local_238,iVar23,param_3,
                &local_190,&local_170);
  FUN_1801012d0(param_1 + 0x1d1bc);
  thunk_FUN_18021cf54(*(undefined8 *)(param_1 + 0x1d1c0));
  if (param_2 != 0) {
    (*(code *)puVar9)(0x18021e000);
    (*extraout_x11_03)(param_2,1);
  }
  return;
}

