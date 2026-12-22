/*
 * FUN_1801f4f48 at 1801f4f48
 * undefined FUN_1801f4f48(void)
 * Address ranges: 1801f4f48-1801f541f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_1801f4f48(undefined8 param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  code *pcVar13;
  undefined2 *puVar14;
  ulonglong local_c0 [2];
  undefined2 *local_b0;
  undefined8 *puStack_a8;
  code *local_a0;
  undefined8 local_98;
  undefined8 *puStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar6 = FUN_18021c090(0x192f8);
  lVar10 = 0x10;
  puVar9 = (undefined8 *)(lVar6 + 0x47U & 0xffffffffffffffc0);
  puVar9[-1] = lVar6;
  *(undefined4 *)(puVar9 + 1) = 0;
  uVar11 = (ulonglong)puVar9 | 0x18;
  *(undefined2 *)((longlong)puVar9 + 0xc) = 0;
  puVar9[2] = 0;
  *puVar9 = &PTR_D3DPERF_GetStatus_native_180232060;
  do {
    lVar10 = lVar10 + -1;
    FUN_1801f9900(uVar11);
    uVar11 = uVar11 + 0x28;
  } while (lVar10 != 0);
  puVar9[0x61] = 0;
  puVar9[0x53] = param_1;
  puVar9[0x54] = 0;
  puVar14 = (undefined2 *)((longlong)puVar9 + 0x313);
  puVar9[0x55] = 0;
  puVar9[0x56] = 0;
  puVar2 = puVar9 + 99;
  puVar9[0x57] = 0;
  puVar9[0x58] = 0;
  puVar9[0x59] = 0;
  puVar9[0x5a] = 0;
  puVar9[0x5b] = 0;
  puVar9[0x5c] = 0;
  puVar9[0x5d] = 0;
  puVar9[0x5e] = 0;
  puVar9[0x5f] = 0;
  puVar9[0x60] = 0;
  *(undefined1 *)((longlong)puVar9 + 0x312) = 1;
  lVar6 = 8;
  *(undefined2 *)(puVar9 + 0x62) = 0;
  *puVar14 = 0;
  puVar8 = puVar2;
  do {
    puVar8[1] = 0;
    puVar8[2] = 0;
    lVar6 = lVar6 + -1;
    puVar8 = puVar8 + 0xc;
  } while (lVar6 != 0);
  puVar9[0xc3] = 0;
  puVar9[0xc9] = 0;
  puVar9[0xca] = 0;
  puVar9[0xcb] = 0;
  puVar9[0xcc] = 0;
  puVar8 = puVar9 + 0xc4;
  puVar9[0xd0] = &PTR_s_DGD3D11ROOT_180245630;
  puVar9[0xd1] = 0;
  *(undefined4 *)(puVar9 + 0xcf) = 0;
  puVar12 = puVar9 + 0xd6;
  *(undefined1 *)((longlong)puVar9 + 0x67c) = 0;
  lVar6 = 0x10;
  puVar9[0xd2] = 0;
  puVar9[0xd3] = 0;
  puVar9[0xd4] = 0;
  puVar9[0xc5] = 0;
  *puVar8 = 0;
  puVar9[199] = 0;
  puVar9[0xc6] = 0;
  puVar9[200] = 0;
  puVar9[0xce] = 0;
  puVar9[0xcd] = 0;
  *puVar9 = &PTR_FUN_180231c78;
  do {
    lVar6 = lVar6 + -1;
    FUN_1801f4ce0(puVar12);
    pcVar13 = (code *)__hybrid_os_arm64x_dispatch_icall;
    puVar12 = puVar12 + 0x318;
  } while (lVar6 != 0);
  if ((puVar9[0x54] == 0) && (puVar9[0x5b] == 0)) {
    lVar6 = thunk_FUN_18021cfe0(s_DXGI_DLL_180231fb0);
    puVar9[0x54] = lVar6;
    if (lVar6 == 0) goto LAB_1801f53dc;
    lVar6 = thunk_FUN_18021d008(lVar6,s_CreateDXGIFactory1_180231fd0);
    puVar9[0x57] = lVar6;
    if (lVar6 != 0) {
      lVar6 = thunk_FUN_18021cfe0(*(undefined8 *)(puVar9[0xd0] + 0x10));
      puVar9[0x5b] = lVar6;
      if (lVar6 != 0) {
        lVar6 = thunk_FUN_18021d008(lVar6,*(undefined8 *)(puVar9[0xd0] + 0x18));
        puVar9[0x5c] = lVar6;
        if (lVar6 != 0) {
          puVar9[0x56] = 0;
          puVar9[0x58] = 0;
          puVar9[0x59] = 0;
          puVar9[0x5a] = 0;
          FUN_18021cd00(puVar2,0,0x300);
          if (puVar9[0x56] != 0) {
            iVar5 = 0;
            local_c0[0] = 0;
            local_c0[1] = 0;
            uVar7 = thunk_FUN_18021d0bc();
            iVar4 = thunk_FUN_18021d0d0(uVar7,local_c0,local_c0 + 1);
            if (iVar4 != 0) {
              while (local_c0[0] != 0) {
                uVar11 = local_c0[0] & 1;
                local_c0[0] = local_c0[0] >> 1;
                if (uVar11 != 0) {
                  iVar5 = iVar5 + 1;
                }
              }
            }
            *(bool *)((longlong)puVar9 + 0x311) = 1 < iVar5;
            if (1 < iVar5) {
              iVar5 = iVar5 + -3;
            }
            if (8 < iVar5) {
              iVar5 = 8;
            }
            if ((iVar5 != 0) && (uVar11 = 0, 0 < iVar5)) {
              local_a0 = pcVar13;
              local_b0 = puVar14;
              puStack_a8 = puVar8;
              do {
                lVar6 = thunk_FUN_18021d0a8(0,0,0,0);
                puVar9[uVar11 * 0xc + 0x66] = lVar6;
                if (lVar6 != 0) {
                  lVar6 = thunk_FUN_18021cf7c(0,0,FUN_18020b3f0,puVar2 + uVar11 * 0xc,0,0);
                  puVar9[uVar11 * 0xc + 99] = lVar6;
                  if (lVar6 == 0) {
                    thunk_FUN_18021cf04(puVar9[uVar11 * 0xc + 0x66]);
                  }
                  else {
                    thunk_FUN_18021cfa4(lVar6,0xfffffffe);
                    thunk_FUN_18021cf2c(puVar9 + uVar11 * 0xc + 0x67);
                  }
                }
                uVar1 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar1;
                pcVar13 = local_a0;
                puVar8 = puStack_a8;
                puVar14 = local_b0;
              } while ((int)uVar1 < iVar5);
            }
          }
          lVar6 = thunk_FUN_18021cfe0(s_winmm_dll_180231fc0);
          puVar9[0x5f] = lVar6;
          if (lVar6 != 0) {
            uVar7 = thunk_FUN_18021d008(lVar6,s_timeBeginPeriod_180231ff8);
            puVar9[0x60] = uVar7;
            lVar6 = thunk_FUN_18021d008(puVar9[0x5f],s_timeEndPeriod_180231fe8);
            puVar9[0x61] = lVar6;
            if ((puVar9[0x60] == 0) || (lVar6 == 0)) {
              puVar9[0x60] = 0;
              puVar9[0x61] = 0;
            }
          }
          goto LAB_1801f5248;
        }
        thunk_FUN_18021cd9c(puVar9[0x5b]);
        puVar9[0x5b] = 0;
      }
    }
    thunk_FUN_18021cd9c(puVar9[0x54]);
    puVar9[0x54] = 0;
  }
  else {
LAB_1801f5248:
    local_88 = 0;
    uVar7 = *(undefined8 *)puVar9[0xd0];
    local_98 = 0x50;
    puStack_90 = puVar9;
    local_80 = thunk_FUN_18021d094(0);
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    local_50 = 0;
    uStack_58 = uVar7;
    sVar3 = thunk_FUN_18021d6ac(&local_98);
    *(short *)((longlong)puVar9 + 0xc) = sVar3;
    puVar9[2] = 0;
    if (sVar3 != 0) {
      (*pcVar13)(0x18021e000);
      iVar5 = (*extraout_x11)(&DAT_180232030,puVar9 + 0x5d);
      if ((-1 < iVar5) && (uVar11 = FUN_1801fcb00(puVar9), (uVar11 & 1) != 0)) {
        thunk_FUN_18021cf2c(puVar8);
        puVar9[0xc3] = 0;
        *(undefined1 *)puVar14 = 0;
        local_c0[1] = 0;
        uVar7 = (*pcVar13)(0x18021e000);
        iVar5 = (*extraout_x11_00)(uVar7,&DAT_1802223a8,local_c0 + 1);
        if (-1 < iVar5) {
          local_c0[0] = local_c0[0] & 0xffffffff00000000;
          uVar7 = (*pcVar13)(0x18021e000);
          iVar5 = (*extraout_x11_01)(uVar7,0,local_c0,4);
          if (-1 < iVar5) {
            *(bool *)puVar14 = (int)local_c0[0] == 1;
          }
          (*pcVar13)(0x18021e000);
          (*extraout_x11_02)();
        }
        thunk_FUN_18021cff4(puVar9 + 0xd4);
        *(undefined1 *)((longlong)puVar9 + 0x314) = 0;
        puVar9[0xd4] = (longlong)puVar9[0xd4] / 1000;
        *(undefined1 *)(puVar9 + 0x62) = 1;
        return puVar9;
      }
      if (*(short *)((longlong)puVar9 + 0xc) != 0) {
        uVar7 = thunk_FUN_18021d094(0);
        thunk_FUN_18021d6e8(*(undefined2 *)((longlong)puVar9 + 0xc),uVar7);
        if (puVar9[2] != 0) {
          thunk_FUN_18021cd9c();
          puVar9[2] = 0;
        }
      }
    }
    FUN_1801f99e8(puVar9);
  }
LAB_1801f53dc:
  (*pcVar13)(0x18021e000);
  (*extraout_x11_03)(puVar9,0);
  FUN_18021c210(puVar9[-1]);
  return (undefined8 *)0x0;
}

