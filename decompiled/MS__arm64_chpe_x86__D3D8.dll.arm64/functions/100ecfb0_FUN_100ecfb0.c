/*
 * FUN_100ecfb0 at 100ecfb0
 * undefined FUN_100ecfb0(void)
 * Address ranges: 100ecfb0-100ed7e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_100ecfb0(int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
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
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  int extraout_w12;
  ulonglong extraout_x13;
  int iVar11;
  code *pcVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined1 auVar16 [16];
  code *local_1e0;
  int local_1dc;
  code *local_1d8;
  int local_1d4;
  uint *local_1d0;
  code *local_1cc;
  undefined4 *local_1c8;
  int *local_1c4;
  int local_1c0;
  undefined4 *puStack_1bc;
  int *local_1b8;
  ulonglong local_1b0;
  int local_1a8;
  int local_1a4;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined1 auStack_170 [256];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  local_1a8 = param_1;
  local_1a4 = FUN_100edc30(param_1,param_2);
  uVar10 = extraout_x13;
  if (local_1a4 == -1) goto LAB_100ed73c;
  puVar15 = (uint *)(extraout_w12 + local_1a4 * 4 + 0x360);
  if (*puVar15 == 0xffffffff) {
    local_1b8 = (int *)(extraout_w12 + 0x3a8);
    *puVar15 = 0;
    pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar9 = *local_1b8;
    iVar6 = iVar9 + param_2 * 0x28;
    iVar11 = iVar9 + param_2 * 0x1510;
    puVar14 = (undefined4 *)(iVar11 + 0x510);
    if (*(char *)(iVar6 + 0x28) != '\0') {
      local_1c4 = (int *)(iVar6 + 0x24);
      iVar5 = *local_1c4;
      local_1c8 = (undefined4 *)(uint)*(byte *)(extraout_w12 + 0x3b8);
      local_1d4 = *(int *)(extraout_w12 + 0x3b0);
      local_1d0 = *(uint **)(extraout_w12 + 0x3b4);
      local_1e0 = *(code **)(extraout_w12 + 0x3ac);
      *local_1c4 = iVar5 + 1;
      if (iVar5 == 0) {
        if (local_1e0 == (code *)&DAT_00000005) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar6 + 0x18);
        }
        local_1cc = (code *)(iVar11 + 0x524);
        *(undefined4 *)local_1cc = 0;
        local_1b0 = (ulonglong)*(uint *)(iVar9 + 700);
        local_1dc = iVar11 + 0x514;
        local_1d8 = (code *)(iVar11 + 0x520);
        (*pcVar12)();
        iVar3 = (*extraout_w11)(iVar5,local_1e0,0,0,local_1d0,local_1d4,7,puVar14,local_1d8);
        if (iVar3 < 0) {
          if (local_1c8 != (undefined4 *)0x0) {
            (*pcVar12)();
            iVar5 = (*extraout_w11_02)(0,5,0,0,local_1d0,local_1d4,7,puVar14,local_1d8);
            if (-1 < iVar5) {
              uVar4 = (*pcVar12)(*puVar14,extraout_x1_00,iVar11 + 0x518);
              (*extraout_w11_03)(uVar4,&DAT_1014db98);
              *(undefined4 *)(iVar11 + 0x51c) = 5;
              goto LAB_100ed254;
            }
          }
          *local_1c4 = *local_1c4 + -1;
        }
        else {
          uVar4 = (*pcVar12)(*puVar14,extraout_x1,iVar11 + 0x518);
          (*extraout_w11_00)(uVar4,&DAT_1014db98);
          *(code **)(iVar11 + 0x51c) = local_1e0;
          if (iVar5 != 0) {
            (*pcVar12)();
            (*extraout_w11_01)(iVar5,auStack_170);
            *(undefined4 *)local_1cc = uStack_70;
            *(undefined4 *)(iVar11 + 0x528) = uStack_6c;
          }
          if ((*(int *)(iVar9 + 0x2b8) == 0) ||
             (uVar10 = FUN_1010c4a0(FUN_1010c5d0), (uVar10 & 1) == 0)) {
            *(undefined8 *)(iVar6 + 0x30) = 0;
          }
        }
      }
    }
LAB_100ed254:
    if (*(int *)(iVar6 + 0x24) != 0) {
      if (*(int *)(iVar6 + 0x24) == 1) {
        uVar4 = (*pcVar12)();
        (*extraout_w11_04)(uVar4);
        uVar4 = (*pcVar12)();
        (*extraout_w11_05)(uVar4);
        local_1a0 = 0x200001050;
        uStack_198 = 0x1000000000004;
        local_190 = 0x105000000000;
        uVar10 = (ulonglong)(iVar11 + 0x998U);
        local_1b0 = CONCAT44(local_1b0._4_4_,iVar11 + 0x998U);
        uVar4 = (*pcVar12)();
        iVar6 = (*extraout_w11_06)(uVar4,&local_1a0,0,uVar10 & 0xffffffff);
        if (-1 < iVar6) {
          uVar4 = (*pcVar12)();
          (*extraout_w11_07)(uVar4,4,&local_1c4,4);
          *(bool *)(iVar9 + 0x4e4) = local_1c4 != (int *)0x0;
          if (local_1c4 == (int *)0x0) {
LAB_100ed440:
            uVar10 = FUN_100f17d0(iVar9,param_2,*(undefined4 *)(iVar9 + 0x298),0x2b,&DAT_101573a0,
                                  iVar11 + 0x8d0);
            if ((uVar10 & 1) != 0) {
              puStack_1bc = (undefined4 *)(iVar11 + 0x984);
              local_1c0 = iVar11 + 0x97c;
              auVar16 = FUN_100f1990(iVar9,param_2,*(undefined4 *)(iVar9 + 0x298),2,&DAT_1015742c,
                                     &DAT_10157400,local_1c0,puStack_1bc);
              if ((auVar16._0_8_ & 1) != 0) {
                local_188 = 0x200004000;
                uStack_180 = 0x1000000000001;
                local_178 = 0x1000000000;
                puVar1 = (undefined4 *)(iVar11 + 0x990);
                uVar4 = (*pcVar12)();
                auVar16 = (*extraout_w11_09)(uVar4,&local_188,0,puVar1);
                if (-1 < auVar16._0_4_) {
                  uVar4 = (*pcVar12)(*puVar14,auVar16._8_8_,iVar11 + 0x98c);
                  iVar6 = (*extraout_w11_10)(uVar4,&DAT_1014d988);
                  if (-1 < iVar6) {
                    *(undefined8 *)(iVar11 + 0x530) = 0;
                    *(undefined8 *)(iVar11 + 0x538) = 0xffffffff;
                    *(undefined4 *)(iVar11 + 0x550) = 0;
                    *(undefined8 *)(iVar11 + 0x804) = 0;
                    *(undefined8 *)(iVar11 + 0x7fc) = 0;
                    *(undefined8 *)(iVar11 + 0x59c) = 0;
                    *(undefined8 *)(iVar11 + 0x594) = 0;
                    *(undefined8 *)(iVar11 + 0x5ac) = 0;
                    *(undefined8 *)(iVar11 + 0x5a4) = 0;
                    *(undefined8 *)(iVar11 + 0x5bc) = 0;
                    *(undefined8 *)(iVar11 + 0x5b4) = 0;
                    *(undefined8 *)(iVar11 + 0x5cc) = 0;
                    *(undefined8 *)(iVar11 + 0x5c4) = 0;
                    *(undefined8 *)(iVar11 + 0x60c) = 0;
                    *(undefined8 *)(iVar11 + 0x604) = 0;
                    *(undefined8 *)(iVar11 + 0x61c) = 0;
                    *(undefined8 *)(iVar11 + 0x614) = 0;
                    *(undefined8 *)(iVar11 + 0x62c) = 0;
                    *(undefined8 *)(iVar11 + 0x624) = 0;
                    *(undefined8 *)(iVar11 + 0x63c) = 0;
                    *(undefined8 *)(iVar11 + 0x634) = 0;
                    *(undefined8 *)(iVar11 + 0x64c) = 0;
                    *(undefined8 *)(iVar11 + 0x644) = 0;
                    *(undefined8 *)(iVar11 + 0x65c) = 0;
                    *(undefined8 *)(iVar11 + 0x654) = 0;
                    *(undefined8 *)(iVar11 + 0x66c) = 0;
                    *(undefined8 *)(iVar11 + 0x664) = 0;
                    *(undefined8 *)(iVar11 + 0x67c) = 0;
                    *(undefined8 *)(iVar11 + 0x674) = 0;
                    *(undefined8 *)(iVar11 + 0x68c) = 0;
                    *(undefined8 *)(iVar11 + 0x684) = 0;
                    *(undefined8 *)(iVar11 + 0x69c) = 0;
                    *(undefined8 *)(iVar11 + 0x694) = 0;
                    *(undefined8 *)(iVar11 + 0x6ac) = 0;
                    *(undefined8 *)(iVar11 + 0x6a4) = 0;
                    *(undefined8 *)(iVar11 + 0x6bc) = 0;
                    *(undefined8 *)(iVar11 + 0x6b4) = 0;
                    *(undefined8 *)(iVar11 + 0x6cc) = 0;
                    *(undefined8 *)(iVar11 + 0x6c4) = 0;
                    *(undefined8 *)(iVar11 + 0x6dc) = 0;
                    *(undefined8 *)(iVar11 + 0x6d4) = 0;
                    *(undefined8 *)(iVar11 + 0x6ec) = 0;
                    *(undefined8 *)(iVar11 + 0x6e4) = 0;
                    *(undefined8 *)(iVar11 + 0x6fc) = 0;
                    *(undefined8 *)(iVar11 + 0x6f4) = 0;
                    *(undefined8 *)(iVar11 + 0x7d8) = 0;
                    *(undefined8 *)(iVar11 + 2000) = 0;
                    *(undefined8 *)(iVar11 + 0x7e0) = 0;
                    *(undefined8 *)(iVar11 + 0x7e8) = 0;
                    *(undefined8 *)(iVar11 + 0x7f0) = 0;
                    *(undefined4 *)(iVar11 + 0x7f8) = 0;
                    *(undefined4 *)(iVar11 + 0x80c) = 0;
                    *(undefined4 *)(iVar11 + 0x994) = 0;
                    *(int *)(iVar11 + 0x82c) = iVar9;
                    *(int *)(iVar11 + 0x830) = param_2;
                    *(int *)(iVar11 + 0x840) = iVar9;
                    *(int *)(iVar11 + 0x844) = param_2;
                    *(int *)(iVar11 + 0x854) = iVar9;
                    *(int *)(iVar11 + 0x858) = param_2;
                    *(int *)(iVar11 + 0x868) = iVar9;
                    *(int *)(iVar11 + 0x86c) = param_2;
                    *(int *)(iVar11 + 0x87c) = iVar9;
                    *(int *)(iVar11 + 0x880) = param_2;
                    *(int *)(iVar11 + 0x890) = iVar9;
                    *(int *)(iVar11 + 0x894) = param_2;
                    *(int *)(iVar11 + 0x8a4) = iVar9;
                    *(int *)(iVar11 + 0x8a8) = param_2;
                    *(int *)(iVar11 + 0x8b8) = iVar9;
                    *(int *)(iVar11 + 0x8bc) = param_2;
                    goto LAB_100ed64c;
                  }
                  auVar16 = FUN_100f1ef0(iVar9,param_2,*puVar1);
                  *puVar1 = 0;
                }
                auVar16 = FUN_100f1b20(auVar16._0_8_,auVar16._8_8_,2,local_1c0,puStack_1bc);
              }
              FUN_100f1910(auVar16._0_8_,auVar16._8_8_,0x2b,iVar11 + 0x8d0);
            }
          }
          else {
            uVar4 = *(undefined4 *)(iVar9 + 0x298);
            local_1e0 = pcVar12;
            local_1d8 = pcVar12;
            local_1cc = FUN_1013e090;
            *(undefined8 *)(iVar11 + 0x8c8) = 0;
            *(undefined8 *)(iVar11 + 0x8c0) = 0;
            uVar13 = 0;
            bVar2 = true;
            local_1dc = param_2;
            local_1d4 = iVar9;
            local_1d0 = puVar15;
            local_1c8 = puVar14;
            local_1c0 = iVar11;
            puStack_1bc = puVar14;
            do {
              param_2 = local_1dc;
              iVar9 = local_1d4;
              puVar15 = local_1d0;
              pcVar12 = local_1d8;
              if (!bVar2) goto LAB_100ed7a4;
              uVar7 = FUN_1011d270(uVar4,(&DAT_10157430)[uVar13],&DAT_1014d638);
              iVar6 = FUN_1011d2d0(uVar4,(&DAT_10157430)[uVar13],&DAT_1014d638);
              if (iVar6 == 0) {
LAB_100ed414:
                bVar2 = false;
              }
              else {
                uVar8 = (*local_1e0)();
                iVar9 = (*extraout_w11_08)(uVar8,iVar6,uVar7,0);
                if (iVar9 < 0) goto LAB_100ed414;
              }
              FUN_1011e2b0(iVar6);
              uVar13 = uVar13 + 1;
            } while (uVar13 < 4);
            param_2 = local_1dc;
            iVar9 = local_1d4;
            iVar11 = local_1c0;
            puVar15 = local_1d0;
            pcVar12 = local_1d8;
            puVar14 = puStack_1bc;
            if (bVar2) goto LAB_100ed440;
          }
LAB_100ed7a4:
          FUN_100f1ce0();
          uVar4 = (*pcVar12)();
          (*extraout_w11_13)(uVar4);
        }
        FUN_100f3418(iVar9,param_2);
      }
      else {
LAB_100ed64c:
        iVar6 = local_1a8;
        uVar13 = 2;
        local_1dc = param_2;
        do {
          uVar4 = (*pcVar12)();
          iVar9 = (*extraout_w11_11)(uVar4,0x1c,uVar13,&local_1e0);
          if ((iVar9 == 0) && (local_1e0 != (code *)0x0)) {
            uVar4 = (*pcVar12)();
            iVar9 = (*extraout_w11_12)(uVar4,0x39,uVar13,&local_1e0);
            if ((iVar9 == 0) && (local_1e0 != (code *)0x0)) {
              *(char *)(local_1a4 + (*puVar15 + 0x26) * 0x10 + iVar6) = (char)uVar13;
              *puVar15 = *puVar15 + 1;
            }
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < 0x21);
        FUN_100f3510(*local_1b8,local_1dc);
      }
    }
  }
  uVar10 = (ulonglong)*puVar15;
LAB_100ed73c:
  return uVar10 & 0xffffffff;
}

