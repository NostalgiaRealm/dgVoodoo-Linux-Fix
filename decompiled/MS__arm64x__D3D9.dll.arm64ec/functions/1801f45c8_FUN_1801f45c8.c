/*
 * FUN_1801f45c8 at 1801f45c8
 * undefined FUN_1801f45c8(void)
 * Address ranges: 1801f45c8-1801f4cb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1801f45c8(longlong param_1,uint param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  longlong extraout_x12;
  ulonglong extraout_x15;
  longlong lVar10;
  undefined8 *puVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined1 auVar15 [16];
  int local_200;
  uint local_1fc;
  uint local_1f8 [2];
  undefined8 *local_1f0;
  undefined8 *local_1e8;
  longlong local_1e0;
  longlong local_1d8;
  longlong local_1d0;
  uint local_1c8;
  longlong local_1c0;
  longlong local_1b8;
  longlong local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined1 auStack_170 [256];
  undefined4 local_70;
  undefined4 uStack_6c;
  
  lVar8 = param_1 + 0x434;
  local_1fc = param_2;
  local_1c0 = param_1;
  local_1b0 = lVar8;
  auVar15 = FUN_1801f2f58();
  local_1c8 = auVar15._0_4_;
  uVar7 = extraout_x15;
  if (local_1c8 == 0xffffffff) goto LAB_1801f4c28;
  local_1b8 = (auVar15._0_8_ & 0xffffffff) * 4;
  if (*(int *)(lVar8 + local_1b8) == -1) {
    *(undefined4 *)(lVar8 + local_1b8) = 0;
    puVar2 = __hybrid_os_arm64x_dispatch_icall;
    lVar13 = *(longlong *)(extraout_x12 + 0x480);
    lVar8 = lVar13 + (auVar15._8_8_ & 0xffffffff) * 0x28;
    if (*(char *)(lVar8 + 0x2c) != '\0') {
      iVar3 = *(int *)(lVar8 + 0x28);
      local_1d8 = *(longlong *)(extraout_x12 + 0x490);
      iVar4 = *(int *)(extraout_x12 + 0x488);
      local_200 = *(int *)(extraout_x12 + 0x48c);
      local_1f8[0] = (uint)*(byte *)(extraout_x12 + 0x498);
      *(int *)(lVar8 + 0x28) = iVar3 + 1;
      if (iVar3 == 0) {
        local_1d0 = (auVar15._8_8_ & 0xffffffff) * 0x18c0;
        puVar11 = (undefined8 *)(local_1d0 + lVar13);
        if (iVar4 == 5) {
          lVar10 = 0;
        }
        else {
          lVar10 = *(longlong *)(lVar8 + 0x18);
        }
        local_1e8 = puVar11 + 0xd7;
        *(undefined4 *)(puVar11 + 0xda) = 0;
        local_1a8 = *(undefined8 *)(lVar13 + 0x2e0);
        local_1e0 = (longlong)puVar11 + 0x6cc;
        local_1f0 = puVar11;
        (*(code *)puVar2)(0x18021e000);
        iVar3 = (*extraout_x11)(lVar10,iVar4,0,0,local_1d8,local_200,7,puVar11 + 0xd6,local_1e0,
                                local_1e8);
        if (iVar3 < 0) {
          if (local_1f8[0] != 0) {
            (*(code *)puVar2)(0x18021e000);
            iVar4 = (*extraout_x11_02)(0,5,0,0,local_1d8,local_200,7,puVar11 + 0xd6,local_1e0,
                                       local_1e8);
            if (-1 < iVar4) {
              uVar6 = (*(code *)puVar2)(0x18021e000);
              (*extraout_x11_03)(uVar6,&DAT_180231f18,puVar11 + 0xd8);
              *(undefined4 *)(local_1f0 + 0xd9) = 5;
              goto LAB_1801f4818;
            }
          }
          *(int *)(lVar8 + 0x28) = *(int *)(lVar8 + 0x28) + -1;
        }
        else {
          uVar6 = (*(code *)puVar2)(0x18021e000);
          (*extraout_x11_00)(uVar6,&DAT_180231f18,puVar11 + 0xd8);
          *(int *)(puVar11 + 0xd9) = iVar4;
          if (lVar10 != 0) {
            (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_01)(lVar10,auStack_170);
            *(undefined4 *)(puVar11 + 0xda) = local_70;
            *(undefined4 *)((longlong)puVar11 + 0x6d4) = uStack_6c;
          }
          if ((*(longlong *)(lVar13 + 0x2d8) == 0) ||
             (uVar7 = FUN_18020d890(FUN_18020d9b0), (uVar7 & 1) == 0)) {
            *(undefined8 *)(lVar8 + 0x30) = 0;
          }
        }
      }
    }
LAB_1801f4818:
    if (*(int *)(lVar8 + 0x28) != 0) {
      if (*(int *)(lVar8 + 0x28) == 1) {
        uVar7 = (ulonglong)local_1fc;
        puVar11 = (undefined8 *)(uVar7 * 0x18c0 + lVar13);
        (*(code *)puVar2)(0x18021e000);
        (*extraout_x11_04)();
        (*(code *)puVar2)(0x18021e000);
        (*extraout_x11_05)();
        local_1a0 = 0x200001050;
        uStack_198 = 0x1000000000004;
        local_190 = 0x105000000000;
        uVar6 = (*(code *)puVar2)(0x18021e000);
        iVar4 = (*extraout_x11_06)(uVar6,&local_1a0,0,puVar11 + 0x1d5);
        if (-1 < iVar4) {
          uVar6 = (*(code *)puVar2)(0x18021e000);
          (*extraout_x11_07)(uVar6,4,local_1f8,4);
          *(bool *)(lVar13 + 0x67c) = local_1f8[0] != 0;
          if (local_1f8[0] == 0) {
LAB_1801f49b8:
            uVar12 = local_1fc;
            uVar7 = FUN_1801f6db0(lVar13,local_1fc,*(undefined8 *)(lVar13 + 0x298),0x2b,
                                  &DAT_1802455b0,puVar11 + 0x1a3);
            if ((uVar7 & 1) != 0) {
              auVar15 = FUN_1801f6f50(lVar13,uVar12,*(undefined8 *)(lVar13 + 0x298),2,&DAT_180245678
                                      ,&PTR_PTR_180245610,puVar11 + 0x1ce,puVar11 + 0x1d0);
              if ((auVar15._0_8_ & 1) != 0) {
                local_188 = 0x200004000;
                uStack_180 = 0x1000000000001;
                local_178 = 0x1000000000;
                uVar6 = (*(code *)puVar2)(0x18021e000);
                auVar15 = (*extraout_x11_09)(uVar6,&local_188,0,puVar11 + 0x1d3);
                if (-1 < auVar15._0_4_) {
                  uVar6 = (*(code *)puVar2)(0x18021e000);
                  iVar4 = (*extraout_x11_10)(uVar6,&DAT_180231d08,puVar11 + 0x1d2);
                  if (-1 < iVar4) {
                    puVar11[0xe1] = 0;
                    puVar11[0xdc] = 0;
                    puVar11[0xdd] = 0;
                    puVar11[0xde] = 0xffffffff;
                    puVar11[0x179] = 0;
                    puVar11[0x178] = 0;
                    puVar11[0x17b] = 0;
                    puVar11[0x17a] = 0;
                    puVar11[0xf3] = 0;
                    puVar11[0xf2] = 0;
                    puVar11[0xf5] = 0;
                    puVar11[0xf4] = 0;
                    puVar11[0xf7] = 0;
                    puVar11[0xf6] = 0;
                    puVar11[0xf9] = 0;
                    puVar11[0xf8] = 0;
                    puVar11[0xfb] = 0;
                    puVar11[0xfa] = 0;
                    puVar11[0xfd] = 0;
                    puVar11[0xfc] = 0;
                    puVar11[0xff] = 0;
                    puVar11[0xfe] = 0;
                    puVar11[0x101] = 0;
                    puVar11[0x100] = 0;
                    puVar11[0x10f] = 0;
                    puVar11[0x10e] = 0;
                    puVar11[0x111] = 0;
                    puVar11[0x110] = 0;
                    puVar11[0x113] = 0;
                    puVar11[0x112] = 0;
                    puVar11[0x115] = 0;
                    puVar11[0x114] = 0;
                    puVar11[0x117] = 0;
                    puVar11[0x116] = 0;
                    puVar11[0x119] = 0;
                    puVar11[0x118] = 0;
                    puVar11[0x11b] = 0;
                    puVar11[0x11a] = 0;
                    puVar11[0x11d] = 0;
                    puVar11[0x11c] = 0;
                    puVar11[0x11f] = 0;
                    puVar11[0x11e] = 0;
                    puVar11[0x121] = 0;
                    puVar11[0x120] = 0;
                    puVar11[0x123] = 0;
                    puVar11[0x122] = 0;
                    puVar11[0x125] = 0;
                    puVar11[0x124] = 0;
                    puVar11[0x127] = 0;
                    puVar11[0x126] = 0;
                    puVar11[0x129] = 0;
                    puVar11[0x128] = 0;
                    puVar11[299] = 0;
                    puVar11[0x12a] = 0;
                    puVar11[0x12d] = 0;
                    puVar11[300] = 0;
                    puVar11[0x12f] = 0;
                    puVar11[0x12e] = 0;
                    puVar11[0x131] = 0;
                    puVar11[0x130] = 0;
                    puVar11[0x133] = 0;
                    puVar11[0x132] = 0;
                    puVar11[0x135] = 0;
                    puVar11[0x134] = 0;
                    puVar11[0x137] = 0;
                    puVar11[0x136] = 0;
                    puVar11[0x139] = 0;
                    puVar11[0x138] = 0;
                    puVar11[0x13b] = 0;
                    puVar11[0x13a] = 0;
                    puVar11[0x13d] = 0;
                    puVar11[0x13c] = 0;
                    puVar11[0x13f] = 0;
                    puVar11[0x13e] = 0;
                    puVar11[0x141] = 0;
                    puVar11[0x140] = 0;
                    puVar11[0x143] = 0;
                    puVar11[0x142] = 0;
                    puVar11[0x145] = 0;
                    puVar11[0x144] = 0;
                    puVar11[0x147] = 0;
                    puVar11[0x146] = 0;
                    puVar11[0x149] = 0;
                    puVar11[0x148] = 0;
                    puVar11[0x14b] = 0;
                    puVar11[0x14a] = 0;
                    puVar11[0x14d] = 0;
                    puVar11[0x14c] = 0;
                    puVar11[0x171] = 0;
                    puVar11[0x170] = 0;
                    puVar11[0x172] = 0;
                    *(undefined4 *)(puVar11 + 0x173) = 0;
                    puVar11[0x174] = 0;
                    puVar11[0x175] = 0;
                    puVar11[0x176] = 0;
                    puVar11[0x177] = 0;
                    puVar11[0x17c] = 0;
                    *(undefined4 *)(puVar11 + 0x1d4) = 0;
                    puVar11[0x181] = lVar13;
                    *(uint *)(puVar11 + 0x182) = uVar12;
                    puVar11[0x185] = lVar13;
                    *(uint *)(puVar11 + 0x186) = uVar12;
                    puVar11[0x189] = lVar13;
                    *(uint *)(puVar11 + 0x18a) = uVar12;
                    puVar11[0x18d] = lVar13;
                    *(uint *)(puVar11 + 0x18e) = uVar12;
                    puVar11[0x191] = lVar13;
                    *(uint *)(puVar11 + 0x192) = uVar12;
                    puVar11[0x195] = lVar13;
                    *(uint *)(puVar11 + 0x196) = uVar12;
                    puVar11[0x199] = lVar13;
                    *(uint *)(puVar11 + 0x19a) = uVar12;
                    puVar11[0x19d] = lVar13;
                    *(uint *)(puVar11 + 0x19e) = uVar12;
                    goto LAB_1801f4b60;
                  }
                  auVar15 = FUN_1801f73e0(lVar13,uVar12,puVar11[0x1d3]);
                  puVar11[0x1d3] = 0;
                }
                auVar15 = FUN_1801f70c0(auVar15._0_8_,auVar15._8_8_,2,puVar11 + 0x1ce,
                                        puVar11 + 0x1d0);
              }
              FUN_1801f6ee0(auVar15._0_8_,auVar15._8_8_,0x2b,puVar11 + 0x1a3);
            }
          }
          else {
            uVar6 = *(undefined8 *)(lVar13 + 0x298);
            uVar14 = 0;
            puVar11[0x1a0] = 0;
            puVar11[0x19f] = 0;
            puVar11[0x1a2] = 0;
            puVar11[0x1a1] = 0;
            bVar1 = true;
            local_1f0 = puVar11 + 0x19f;
            local_1e8 = puVar11;
            local_1e0 = lVar13;
            local_1d8 = uVar7 * 0x18c0;
            local_1d0 = lVar13 + 0x6b0;
            do {
              lVar13 = local_1e0;
              if (!bVar1) goto LAB_1801f4c84;
              uVar5 = FUN_18021c040(uVar6,(&DAT_180245670)[uVar14],u_RT_CUSTOM_180231910);
              lVar8 = FUN_18021bed0(uVar6,(&DAT_180245670)[uVar14],u_RT_CUSTOM_180231910);
              if (lVar8 == 0) {
LAB_1801f498c:
                bVar1 = false;
              }
              else {
                uVar9 = (*(code *)puVar2)(0x18021e000);
                iVar4 = (*extraout_x11_08)(uVar9,lVar8,uVar5,0,local_1f0 + uVar14);
                if (iVar4 < 0) goto LAB_1801f498c;
              }
              FUN_18021c0c0(lVar8);
              uVar12 = (int)uVar14 + 1;
              uVar14 = (ulonglong)uVar12;
            } while (uVar12 < 4);
            puVar11 = local_1e8;
            lVar13 = local_1e0;
            if (bVar1) goto LAB_1801f49b8;
          }
LAB_1801f4c84:
          FUN_1801f7220();
          (*(code *)puVar2)(0x18021e000);
          (*extraout_x11_13)();
        }
        FUN_1801f8ae0(lVar13,local_1fc);
      }
      else {
LAB_1801f4b60:
        lVar10 = local_1b0;
        lVar13 = local_1b8;
        uVar12 = 2;
        lVar8 = local_1c0 + (ulonglong)local_1c8;
        do {
          uVar6 = (*(code *)puVar2)();
          iVar4 = (*extraout_x11_11)(uVar6,0x1c,uVar12,&local_200);
          if ((iVar4 == 0) && (local_200 != 0)) {
            uVar6 = (*(code *)puVar2)(0x18021e000);
            iVar4 = (*extraout_x11_12)(uVar6,0x39,uVar12,&local_200);
            if ((iVar4 == 0) && (local_200 != 0)) {
              *(char *)(lVar8 + (ulonglong)*(uint *)(lVar10 + lVar13) * 0x10 + 0x334) = (char)uVar12
              ;
              *(int *)(lVar10 + lVar13) = *(int *)(lVar10 + lVar13) + 1;
            }
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < 0x21);
        FUN_1801f8ba0(*(undefined8 *)(local_1c0 + 0x480),local_1fc);
      }
    }
  }
  uVar7 = (ulonglong)*(uint *)(local_1b0 + local_1b8);
LAB_1801f4c28:
  return uVar7 & 0xffffffff;
}

