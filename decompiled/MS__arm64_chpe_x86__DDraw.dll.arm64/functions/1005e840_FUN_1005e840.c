/*
 * FUN_1005e840 at 1005e840
 * undefined FUN_1005e840(void)
 * Address ranges: 1005e840-1005ebb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1005e840(int param_1,undefined8 param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  longlong *plVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined8 extraout_x1;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined1 auStack_d0 [4];
  int local_cc;
  code *local_c8;
  code *local_c4;
  code *local_c0;
  int local_bc;
  int local_b8;
  int *local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  FUN_1003c948(auStack_d0);
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar8 = *(int *)(param_1 + 0xfc);
  if (iVar8 != 0) {
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = (uint)DAT_100d1758;
    if ((uint)DAT_100d1758 != 0) {
      do {
        uVar12 = uVar11 + uVar13 >> 1;
        uVar14 = *(ulonglong *)(DAT_100d1750._4_4_ + uVar12 * 0x10);
        uVar7 = uVar12;
        if (uVar14 <= (ulonglong)(longlong)iVar8) {
          if ((ulonglong)(longlong)iVar8 <= uVar14) break;
          uVar13 = uVar12 + 1;
          uVar12 = uVar13;
          uVar7 = uVar11;
        }
        uVar11 = uVar7;
      } while (uVar11 != uVar13);
    }
    if (((uVar12 != (uint)DAT_100d1758) &&
        (plVar3 = (longlong *)(DAT_100d1750._4_4_ + uVar12 * 0x10), *plVar3 == (longlong)iVar8)) &&
       (piVar1 = (int *)((int)plVar3 + 0xc), piVar1 != (int *)0x0)) {
      puVar4 = (undefined4 *)*piVar1;
      if ((*(char *)(puVar4 + 4) != '\0') && (param_3 != 0)) {
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        iVar8 = (*extraout_w11)(param_1);
        if ((*(uint *)(iVar8 + 0x68) >> 9 & 1) != 0) {
          if (*(char *)((int)puVar4 + 0x11) != '\0') {
            uStack_a8 = 0;
            uStack_98 = 0;
            uStack_a0 = 0;
            uStack_68 = 0;
            local_70 = 0;
            uStack_58 = 0;
            local_b0 = 100;
            local_60 = 0;
            uStack_88 = 0;
            local_90 = 0;
            uStack_78 = 0;
            uStack_80 = 0;
            local_50 = 0;
            FUN_10052480(param_1,0,0,0,0x400,&local_b0);
            *(char *)((int)puVar4 + 0x11) = '\0';
          }
          (*pcVar6)();
          iVar8 = (*extraout_w11_00)(param_3);
          if (((*(uint *)(iVar8 + 0x68) ^ 0xffffffff) & 0x4040) == 0) {
            if ((puVar4[2] != 0) && (puVar4[3] == 0)) {
              local_b4 = puVar4 + 3;
              FUN_100423d0(*puVar4,0,8,0);
              iVar8 = 0;
              local_b8 = FUN_10099c18();
              if (local_b8 != 0) {
                puVar2 = (uint *)(local_b8 + 0x58);
                uVar13 = 0;
                if (*puVar2 != 0) {
                  piVar1 = (int *)(local_b8 + 0x54);
                  local_bc = 0;
                  pcVar9 = FUN_100b6cf0;
                  local_c8 = FUN_100b6cf0;
                  local_c4 = pcVar6;
                  local_c0 = pcVar6;
                  local_cc = param_3;
                  do {
                    iVar8 = *(int *)(*piVar1 + uVar13 * 4);
                    if (iVar8 != 0) {
                      (*pcVar6)(pcVar9);
                      pcVar9 = (code *)(*extraout_w11_01)(iVar8);
                      if (pcVar9 == (code *)0x1) {
                        uVar10 = (*local_c4)();
                        uVar14 = (*extraout_w11_02)(uVar10);
                        (*local_c0)(uVar14,uVar14 & 0xffffffff);
                        pcVar9 = (code *)(*extraout_w11_03)(iVar8);
                        param_3 = local_cc;
                        if (((uint)pcVar9 & 0xff) != 0) break;
                      }
                    }
                    uVar13 = uVar13 + 1;
                    iVar8 = local_bc;
                    param_3 = local_cc;
                  } while (uVar13 < *puVar2);
                }
                FUN_1009a610(local_b8);
              }
              *local_b4 = iVar8;
            }
            if (puVar4[3] != 0) {
              (*pcVar6)();
              (*extraout_w11_04)(param_3);
              iVar5 = puVar4[3];
              iVar8 = 0;
              if (*(int *)(param_3 + 4) != 0) {
                iVar8 = *(int *)(param_3 + 4) + 0x4c;
              }
              uVar10 = (*pcVar6)();
              uVar14 = (*extraout_w11_05)(uVar10);
              (*pcVar6)(uVar14,uVar14 & 0xffffffff);
              (*extraout_w11_06)(iVar5,extraout_x1,iVar8);
              uVar15 = 1;
              goto LAB_1005eb90;
            }
          }
        }
      }
      uVar15 = 0;
      goto LAB_1005eb90;
    }
  }
  uVar15 = 0;
LAB_1005eb90:
  FUN_1003c9c0(auStack_d0);
  return uVar15;
}

