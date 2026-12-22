/*
 * FUN_1800352f8 at 1800352f8
 * int __cdecl FUN_1800352f8(longlong param_1, ulonglong param_2, int param_3, longlong * param_4)
 * Address ranges: 1800352f8-180035c93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800352f8(longlong param_1,ulonglong param_2,int param_3,longlong *param_4)

{
  longlong lVar1;
  undefined ***pppuVar2;
  uint uVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  int *piVar19;
  longlong lVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  longlong lVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int local_1e0 [2];
  int *local_1d8;
  float local_1d0;
  float fStack_1cc;
  undefined8 *local_1c8;
  undefined8 uStack_1c0;
  int *local_1b8;
  float local_1b0;
  float local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined8 local_1a0;
  undefined8 uStack_198;
  float local_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  int **local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined8 local_170;
  float *local_168 [2];
  uint local_158;
  undefined4 local_154;
  undefined4 local_150;
  RECT local_14c;
  undefined4 local_13c;
  undefined **local_138;
  longlong lStack_130;
  longlong local_128;
  longlong local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined2 local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  lVar20 = *(longlong *)(param_1 + 0x140);
  lVar1 = param_1 + (param_2 & 0xffffffff) * 0x180;
  if (*(char *)(lVar20 + 0x3b3c) != '\0') {
    local_1d8 = (int *)0x0;
    local_1e0[0] = 0;
    FUN_18004f9a0(*(longlong *)(*(longlong *)(lVar20 + 0x3b40) + 0x31b0),
                  *(uint *)(*(longlong *)(lVar20 + 0x3b40) + 0x31b8),0,param_4,
                  (longlong *)&local_1d8,local_1e0,local_1e0);
    param_4 = (longlong *)0x2a;
    FUN_18004fa30(*(longlong *)(*(longlong *)(lVar20 + 0x3b40) + 0x31b0),
                  *(uint *)(*(longlong *)(lVar20 + 0x3b40) + 0x31b8),0,0x2a);
    *(undefined1 *)(lVar20 + 0x3b3c) = 0;
  }
  plVar15 = *(longlong **)(lVar1 + 0x218);
  plVar21 = *(longlong **)(lVar1 + 0x230);
  piVar19 = *(int **)(lVar1 + 0x240);
  if (plVar15 == plVar21) {
    plVar15 = (longlong *)0x0;
  }
  lVar20 = *(longlong *)(param_1 + 8);
  lVar18 = *(longlong *)(lVar20 + 8);
  iVar8 = *(int *)(lVar18 + 0xeb);
  if (iVar8 != 0) {
    if (iVar8 == 1) {
      iVar8 = 0;
      if (*(int *)(lVar20 + 0x2c64) == 2) {
        iVar8 = 4;
      }
      if (*(int *)(lVar20 + 0x2c64) == 1) {
        iVar8 = 2;
      }
      if (iVar8 == 0) goto LAB_18003574c;
    }
    else {
      if (iVar8 != 2) goto LAB_18003574c;
      if (*(int *)(lVar18 + 0xe7) == 1) {
        iVar8 = 2;
      }
      else {
        if (*(int *)(lVar18 + 0xe7) != 2) goto LAB_18003574c;
        iVar8 = 4;
      }
    }
    lVar23 = *(longlong *)(param_1 + 0x10);
    uVar17 = *(uint *)(lVar18 + 0xef);
    if (*(uint *)(lVar18 + 0xef) == 0) {
      uVar16 = *(uint *)(lVar20 + 0xa8);
      if (uVar16 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x180035418);
        (*pcVar5)();
      }
      uVar17 = 0;
      if (uVar16 != 0) {
        uVar17 = *(uint *)(lVar20 + 0xb0) / uVar16;
      }
      uVar16 = *(uint *)(lVar20 + 0xac);
      if (uVar16 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18003542c);
        (*pcVar5)();
      }
      uVar3 = 0;
      if (uVar16 != 0) {
        uVar3 = *(uint *)(lVar20 + 0xb4) / uVar16;
      }
      if (uVar17 == 0) {
        uVar17 = 1;
      }
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      if (uVar3 <= uVar17) {
        uVar17 = uVar3;
      }
    }
    if (*(uint *)(lVar20 + 0x2ca0) != uVar17) {
      *(uint *)(lVar20 + 0x2ca0) = uVar17;
      *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x3170) = 1;
    }
    FUN_180052438(*(longlong **)(*(longlong *)(param_1 + 0x140) + 0x31b0),lVar23,1);
    if (*(longlong *)(lVar23 + 0xd88) != 0) {
      if (plVar15 != (longlong *)0x0) {
        plVar9 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 8);
        (**(code **)(*plVar9 + 0x1c8))(plVar9,plVar21,0,plVar15,0,*(undefined4 *)(lVar1 + 0x14c));
        param_4 = plVar15;
      }
      lVar20 = *(longlong *)(param_1 + 0x140);
      if (*(char *)(lVar20 + 0x3170) != '\0') {
        param_4 = (longlong *)&DAT_00000004;
        plVar15 = *(longlong **)(*(longlong *)(lVar20 + 0x31c0) + 8);
        iVar6 = (**(code **)(*plVar15 + 0x70))
                          (plVar15,*(undefined8 *)(lVar20 + 0x31c8),0,4,0,&local_1c8);
        if (-1 < iVar6) {
          thunk_FUN_180001270(local_1c8,(undefined8 *)(lVar20 + 0x2bf0),0x580);
          plVar15 = *(longlong **)(*(longlong *)(lVar20 + 0x31c0) + 8);
          (**(code **)(*plVar15 + 0x78))(plVar15,*(undefined8 *)(lVar20 + 0x31c8),0);
          *(undefined1 *)(lVar20 + 0x3170) = 0;
        }
      }
      DAT_18006b5f4 = 0xf;
      FUN_18004edd0(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                    (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),
                    (int *)&DAT_18006b5d0,param_4,-1);
      lVar20 = *(longlong *)(param_1 + 0x140);
      FUN_18004f078(*(longlong *)(lVar20 + 0x31b0),(ulonglong)*(uint *)(lVar20 + 0x31b8),
                    (int *)&DAT_18006b598,*(int *)(lVar20 + 0x2a94));
      DAT_18006b554 = 0;
      FUN_18004f340(*(ulonglong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                    (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),
                    (uint *)&DAT_18006b538);
      lVar20 = *(longlong *)(param_1 + 0x140);
      local_1b8 = (int *)0x0;
      local_1b0 = (float)*(uint *)(lVar20 + 0xb0);
      local_1a4 = 0x3f800000;
      local_1a8 = 0;
      local_1ac = (float)*(uint *)(lVar20 + 0xb4);
      FUN_18004f828(*(longlong *)(lVar20 + 0x31b0),(ulonglong)*(uint *)(lVar20 + 0x31b8),
                    (float *)&local_1b8);
      (**(code **)(*plVar21 + 0x50))(plVar21,&local_1a0);
      lVar18 = *(longlong *)(param_1 + 0x140);
      lVar20 = 0x15;
      if (iVar8 != 2) {
        lVar20 = 0x16;
      }
      puVar22 = *(undefined8 **)(lVar23 + 0xd98);
      iVar8 = *(int *)(lVar18 + 0xb0);
      iVar6 = *(int *)(lVar18 + 0xb4);
      local_1d8 = piVar19;
      FUN_18004fa88(*(longlong *)(lVar18 + 0x31b0),(ulonglong)*(uint *)(lVar18 + 0x31b8),5,
                    *(longlong *)(param_1 + 0x6a8),*(longlong *)(param_1 + 0x690),
                    *(longlong *)(param_1 + lVar20 * 8 + 0x5c8));
      uStack_1c0 = 0;
      local_1c8 = puVar22;
      FUN_18004fba0(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                    (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),2,
                    (longlong)&local_1c8,0);
      FUN_18004f920(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                    (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),0,1,
                    (longlong)&local_1d8);
      plVar15 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 8);
      iVar7 = (**(code **)(*plVar15 + 0x70))
                        (plVar15,*(undefined8 *)(param_1 + 0x6b0),0,4,0,local_168);
      if (-1 < iVar7) {
        fVar29 = (float)iVar8;
        fVar28 = (float)iVar6;
        uVar17 = *(uint *)(*(longlong *)(param_1 + 8) + 0xb0);
        uVar16 = *(uint *)(*(longlong *)(param_1 + 8) + 0xb4);
        local_168[0][2] = 0.0;
        local_168[0][3] = 0.0;
        local_168[0][7] = 0.0;
        local_168[0][10] = 0.0;
        fVar27 = (float)uVar17;
        fVar25 = (float)uVar16;
        local_168[0][6] = fVar29;
        local_168[0][0xf] = fVar28;
        fVar26 = 0.0 / fVar27 - 1.0;
        fVar24 = 1.0 - 0.0 / fVar25;
        *local_168[0] = fVar26;
        local_168[0][1] = fVar24;
        fVar27 = (fVar29 + fVar29) / fVar27 - 1.0;
        local_168[0][4] = fVar27;
        local_168[0][5] = fVar24;
        local_168[0][0xb] = fVar28;
        local_168[0][0xc] = fVar27;
        fVar27 = 1.0 - (fVar28 + fVar28) / fVar25;
        local_168[0][8] = fVar26;
        local_168[0][9] = fVar27;
        local_168[0][0xd] = fVar27;
        local_168[0][0xe] = fVar29;
        plVar15 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 8);
        (**(code **)(*plVar15 + 0x78))(plVar15,*(undefined8 *)(param_1 + 0x6b0),0);
      }
      plVar15 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 8);
      (**(code **)(*plVar15 + 0x68))(plVar15,4,0);
      local_1d8 = (int *)0x0;
      FUN_18004f920(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                    (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),0,1,
                    (longlong)&local_1d8);
      plVar21 = *(longlong **)(lVar23 + 0xd88);
      plVar15 = (longlong *)0x0;
      piVar19 = *(int **)(lVar23 + 0xda8);
    }
  }
LAB_18003574c:
  lVar20 = *(longlong *)(param_1 + 0x140);
  local_138 = &PTR_FUN_180064988;
  local_128 = lVar1 + 0x148;
  local_110 = *(undefined8 *)(lVar20 + 0xa0);
  local_d0 = *(undefined4 *)(*(longlong *)(lVar20 + 8) + 0xde);
  uStack_d4 = *(undefined4 *)(*(longlong *)(lVar20 + 8) + 0xda);
  local_118 = *(undefined4 *)(lVar20 + 0x31b8);
  uStack_108 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  lStack_130 = param_1;
  local_120 = param_1;
  puVar22 = FUN_180051968(*(longlong **)(lVar20 + 0x31b0),&local_120);
  lVar20 = *(longlong *)(param_1 + 0x140);
  if (((*(uint *)(*(longlong *)(lVar20 + 8) + 0xc2) >> 2 & 1) == 0) &&
     (*(char *)(param_1 + 0x12e) == '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  local_158 = *(uint *)(*(longlong *)(lVar20 + 8) + 0xc);
  local_154 = *(undefined4 *)(*(longlong *)(lVar20 + 8) + 0x10);
  local_150 = *(undefined4 *)(*(longlong *)(lVar20 + 8) + 0x14);
  if (bVar4) {
    puVar14 = (undefined8 *)(lVar20 + 0xcc);
  }
  else {
    puVar14 = (undefined8 *)&DAT_180064978;
  }
  local_14c._8_8_ = puVar14[1];
  local_14c._0_8_ = *puVar14;
  local_13c = *(undefined4 *)
               (&DAT_180064930 + (longlong)*(int *)(*(longlong *)(lVar20 + 8) + 0xca) * 4);
  plVar9 = *(longlong **)(lVar20 + 0x31b0);
  pppuVar2 = &local_138;
  if (*(char *)(lVar20 + 0x2bea) == '\0') {
    pppuVar2 = (undefined ***)0x0;
  }
  if ((plVar21 != (longlong *)0x0) || (plVar15 != (longlong *)0x0)) {
    local_1e0[0] = *(int *)(lVar1 + 0x14c);
    uVar17 = *(uint *)(puVar22 + 2);
    uVar10 = FUN_18004db18(plVar9,(longlong)puVar22,&local_158,(longlong)plVar15,plVar21,piVar19,
                           local_1e0[0],pppuVar2);
    if ((uVar10 & 1) == 0) {
      plVar11 = (longlong *)plVar9[(ulonglong)uVar17 * 0x318 + 0xd7];
      if (plVar15 == (longlong *)0x0) {
        (**(code **)(*plVar11 + 0x178))(plVar11,puVar22[0x1af],plVar21);
      }
      else {
        (**(code **)(*plVar11 + 0x1c8))(plVar11,puVar22[0x1af],0,plVar15,0,local_1e0[0]);
      }
      if (pppuVar2 != (undefined ***)0x0) {
        uVar17 = *(uint *)(puVar22 + 4);
        if (uVar17 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1800358d0);
          (*pcVar5)();
        }
        local_1d0 = 0.0;
        if (uVar17 != 0) {
          local_1d0 = (float)(*(uint *)(puVar22 + 3) / uVar17);
        }
        uVar17 = *(uint *)((longlong)puVar22 + 0x24);
        if (uVar17 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1800358e4);
          (*pcVar5)();
        }
        fStack_1cc = 0.0;
        if (uVar17 != 0) {
          fStack_1cc = (float)(*(uint *)((longlong)puVar22 + 0x1c) / uVar17);
        }
        local_1a0 = puVar22[0x1af];
        uStack_198 = puVar22[0x1b0];
        local_178 = 0x3f800000;
        uStack_174 = 0x3f800000;
        local_1d8 = (int *)0x0;
        local_180 = &local_1d8;
        local_170 = 0;
        local_190 = local_1d0;
        fStack_18c = fStack_1cc;
        local_188 = local_1d0;
        fStack_184 = fStack_1cc;
        (*(code *)**pppuVar2)(pppuVar2,&local_1a0);
      }
    }
  }
  if ((*(char *)((longlong)puVar22 + 0xd6a) != '\0') &&
     (plVar15 = (longlong *)puVar22[0x1b7], plVar15 != (longlong *)0x0)) {
    uVar10 = (ulonglong)*(uint *)(puVar22 + 2);
    uVar12 = (**(code **)(*plVar15 + 0x50))(plVar15,&local_1a0);
    FUN_180050f68(uVar12,(longlong)puVar22,&local_14c,(int)local_1a0,local_1a0._4_4_,
                  (float *)&local_a0,(float *)&local_1d8);
    local_1a4 = 0x3f800000;
    local_1a8 = 0;
    local_1b8 = local_1d8;
    local_1b0 = local_1d0;
    local_1ac = fStack_1cc;
    FUN_18004f828((longlong)plVar9,(ulonglong)*(uint *)(puVar22 + 2),(float *)&local_1b8);
    FUN_18004f078((longlong)plVar9,(ulonglong)*(uint *)(puVar22 + 2),(int *)&DAT_180063150,0);
    FUN_18004f340((ulonglong)plVar9,(ulonglong)*(uint *)(puVar22 + 2),(uint *)&DAT_180063128);
    FUN_18004fa88((longlong)plVar9,(ulonglong)*(uint *)(puVar22 + 2),5,
                  plVar9[uVar10 * 0x318 + 0x1d1],plVar9[uVar10 * 0x318 + 0x1cf],
                  plVar9[uVar10 * 0x318 + 0x1cb]);
    local_c8 = puVar22[0x1b0];
    puVar14 = &local_c8;
    local_b8 = 0;
    uStack_b0 = 0;
    uStack_c0 = 0;
    FUN_18004fba0((longlong)plVar9,(ulonglong)*(uint *)(puVar22 + 2),4,(longlong)puVar14,0);
    local_1d8 = (int *)CONCAT44(local_1d8._4_4_,0x10);
    local_1e0[0] = 0;
    FUN_18004f9a0((longlong)plVar9,*(uint *)(puVar22 + 2),0,puVar14,plVar9 + uVar10 * 0x318 + 0x1d3,
                  (int *)&local_1d8,local_1e0);
    FUN_18004fa30((longlong)plVar9,*(uint *)(puVar22 + 2),0,0);
    uVar17 = 0;
    if (*(uint *)(plVar9 + uVar10 * 0x318 + 0x1d4) + 4 < 0x401) {
      uVar17 = *(uint *)(plVar9 + uVar10 * 0x318 + 0x1d4);
    }
    *(uint *)(plVar9 + uVar10 * 0x318 + 0x1d4) = uVar17 + 4;
    uVar16 = 4;
    if (uVar17 != 0) {
      uVar16 = 5;
    }
    plVar15 = (longlong *)(ulonglong)uVar16;
    iVar8 = (**(code **)(*(longlong *)plVar9[uVar10 * 0x318 + 0xd7] + 0x70))
                      ((longlong *)plVar9[uVar10 * 0x318 + 0xd7],plVar9[uVar10 * 0x318 + 0x1d3],0,
                       plVar15,0,local_168);
    if (-1 < iVar8) {
      local_168[0] = local_168[0] + (ulonglong)uVar17 * 4;
      *(undefined8 *)(local_168[0] + 2) = uStack_98;
      *(undefined8 *)local_168[0] = local_a0;
      *(undefined8 *)(local_168[0] + 6) = uStack_88;
      *(undefined8 *)(local_168[0] + 4) = uStack_90;
      *(undefined8 *)(local_168[0] + 10) = uStack_78;
      *(undefined8 *)(local_168[0] + 8) = local_80;
      *(undefined8 *)(local_168[0] + 0xe) = uStack_68;
      *(undefined8 *)(local_168[0] + 0xc) = uStack_70;
      (**(code **)(*(longlong *)plVar9[uVar10 * 0x318 + 0xd7] + 0x78))
                ((longlong *)plVar9[uVar10 * 0x318 + 0xd7],plVar9[uVar10 * 0x318 + 0x1d3],0);
    }
    uVar13 = (ulonglong)*(uint *)(puVar22 + 2);
    plVar21 = (longlong *)FUN_180055958(plVar9 + uVar13 * 0x318 + 0x19b,(ulonglong *)&DAT_1800630f0)
    ;
    if ((longlong *)plVar9[uVar13 * 0x318 + 0xf2] != plVar21) {
      FUN_180055b30(plVar9 + uVar13 * 0x318 + 0x19b,(longlong *)plVar9[uVar13 * 0x318 + 0xf2]);
      plVar9[uVar13 * 0x318 + 0xf2] = (longlong)plVar21;
      plVar15 = plVar9 + uVar13 * 0x318 + 0xf2;
      (**(code **)(*(longlong *)plVar9[uVar13 * 0x318 + 0xd7] + 0x50))
                ((longlong *)plVar9[uVar13 * 0x318 + 0xd7],0,1);
    }
    uVar13 = (ulonglong)*(uint *)(puVar22 + 2);
    if ((undefined8 *)puVar22[0x1ba] == (undefined8 *)0x0) {
      piVar19 = (int *)&DAT_1800657a0;
    }
    else {
      uStack_1c0 = 0;
      plVar15 = (longlong *)0x2;
      local_1c8 = (undefined8 *)puVar22[0x1ba];
      FUN_18004f920((longlong)plVar9,uVar13,0,2,(longlong)&local_1c8);
      FUN_18004edd0((longlong)plVar9,(ulonglong)*(uint *)(puVar22 + 2),(int *)&DAT_180065690,plVar15
                    ,-1);
      (**(code **)(*(longlong *)plVar9[uVar10 * 0x318 + 0xd7] + 0x68))
                ((longlong *)plVar9[uVar10 * 0x318 + 0xd7],4,uVar17);
      piVar19 = (int *)&DAT_180065580;
      uVar13 = (ulonglong)*(uint *)(puVar22 + 2);
    }
    FUN_18004edd0((longlong)plVar9,uVar13,piVar19,plVar15,-1);
    local_1c8 = (undefined8 *)puVar22[0x1b8];
    uStack_1c0 = 0;
    FUN_18004f920((longlong)plVar9,(ulonglong)*(uint *)(puVar22 + 2),0,2,(longlong)&local_1c8);
    (**(code **)(*(longlong *)plVar9[uVar10 * 0x318 + 0xd7] + 0x68))
              ((longlong *)plVar9[uVar10 * 0x318 + 0xd7],4,uVar17);
    local_1c8 = (undefined8 *)0x0;
    uStack_1c0 = 0;
    FUN_18004f920((longlong)plVar9,(ulonglong)*(uint *)(puVar22 + 2),0,2,(longlong)&local_1c8);
  }
  if (((param_3 == 0) && (*(char *)((longlong)puVar22 + 0xd6c) != '\0')) &&
     ((*(int *)((longlong)puVar22 + 0x3c) != 2 || (*(char *)((longlong)puVar22 + 0xd6d) == '\0'))))
  {
    uVar12 = 0x200;
  }
  else {
    uVar12 = 0;
  }
  (**(code **)(*(longlong *)puVar22[1] + 0x40))((longlong *)puVar22[1],param_3,uVar12);
  FUN_180052f18(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),(longlong)puVar22);
  iVar8 = FUN_1800524b8(*(longlong **)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                        *(longlong *)(*(longlong *)(param_1 + 0x140) + 0xa0),0);
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be1) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be0) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be2) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be3) = 1;
  return iVar8;
}

