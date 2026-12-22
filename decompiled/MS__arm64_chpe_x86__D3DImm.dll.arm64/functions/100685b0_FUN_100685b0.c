/*
 * FUN_100685b0 at 100685b0
 * undefined FUN_100685b0(void)
 * Address ranges: 100685b0-10068957
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100685b0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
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
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  
  iVar3 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar3 == 0) {
    FUN_1004f240(0);
  }
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar7 = 0x80070057;
  if (param_4 != 0) {
    uVar9 = 0;
    do {
      iVar3 = (&DAT_100acc30)[*(int *)(param_1 + 0x98)] + uVar9 * 0x298;
      iVar4 = FUN_100896b0(param_2,&DAT_100a4440,0x10);
      iVar6 = iVar3;
      if (((iVar4 == 0) || (iVar4 = FUN_100896b0(param_3,iVar3,0x10), iVar4 != 0)) &&
         (iVar4 = FUN_100896b0(param_3,iVar3 + 0x10,0x10), iVar4 != 0)) {
        iVar6 = 0;
      }
      if (iVar6 != 0) {
        uVar7 = 0x88760154;
        uVar5 = (*pcVar2)();
        iVar6 = (*extraout_w11)(uVar5);
        if ((*(uint *)(iVar6 + 0x158) >> 0x11 & 1) != 0) {
          puVar1 = (uint *)(iVar6 + 0x34);
          if ((*puVar1 & 0x700) != 0) {
            iVar6 = 1;
            if ((*puVar1 >> 10 & 1) == 0) {
LAB_10068750:
              if ((*puVar1 >> 9 & 1) != 0) {
                uVar7 = (*pcVar2)();
                puVar8 = (undefined8 *)(*extraout_w11_02)(uVar7,auStack_c0,0x18);
                uVar12 = *puVar8;
                uVar11 = puVar8[3];
                uVar10 = puVar8[2];
                *(undefined8 *)(iVar3 + 0x220) = puVar8[1];
                *(undefined8 *)(iVar3 + 0x218) = uVar12;
                *(undefined8 *)(iVar3 + 0x230) = uVar11;
                *(undefined8 *)(iVar3 + 0x228) = uVar10;
                uVar7 = (*pcVar2)();
                iVar6 = (*extraout_w11_03)(uVar7,param_5);
              }
              if (iVar6 != 0) {
                if ((*puVar1 >> 9 & 1) != 0) {
                  uVar7 = (*pcVar2)();
                  puVar8 = (undefined8 *)(*extraout_w11_04)(uVar7,auStack_a0,0x19);
                  uVar12 = *puVar8;
                  uVar11 = puVar8[3];
                  uVar10 = puVar8[2];
                  *(undefined8 *)(iVar3 + 0x240) = puVar8[1];
                  *(undefined8 *)(iVar3 + 0x238) = uVar12;
                  *(undefined8 *)(iVar3 + 0x250) = uVar11;
                  *(undefined8 *)(iVar3 + 0x248) = uVar10;
                  uVar7 = (*pcVar2)();
                  iVar6 = (*extraout_w11_05)(uVar7,param_5);
                }
                if (iVar6 != 0) {
                  if ((*puVar1 >> 8 & 1) != 0) {
                    uVar7 = (*pcVar2)();
                    puVar8 = (undefined8 *)(*extraout_w11_06)(uVar7,auStack_80,0x18);
                    uVar12 = *puVar8;
                    uVar11 = puVar8[3];
                    uVar10 = puVar8[2];
                    *(undefined8 *)(iVar3 + 0x260) = puVar8[1];
                    *(undefined8 *)(iVar3 + 600) = uVar12;
                    *(undefined8 *)(iVar3 + 0x270) = uVar11;
                    *(undefined8 *)(iVar3 + 0x268) = uVar10;
                    *(undefined4 *)(iVar3 + 0x264) = 0x20;
                    uVar7 = (*pcVar2)();
                    iVar6 = (*extraout_w11_07)(uVar7,param_5);
                  }
                  if ((iVar6 != 0) && ((*puVar1 >> 8 & 1) != 0)) {
                    uVar7 = (*pcVar2)();
                    puVar8 = (undefined8 *)(*extraout_w11_08)(uVar7,auStack_60,0x1b);
                    uVar12 = *puVar8;
                    uVar11 = puVar8[3];
                    uVar10 = puVar8[2];
                    *(undefined8 *)(iVar3 + 0x280) = puVar8[1];
                    *(undefined8 *)(iVar3 + 0x278) = uVar12;
                    *(undefined8 *)(iVar3 + 0x290) = uVar11;
                    *(undefined8 *)(iVar3 + 0x288) = uVar10;
                    uVar7 = (*pcVar2)();
                    (*extraout_w11_09)(uVar7,param_5);
                  }
                }
              }
            }
            else {
              uVar7 = (*pcVar2)();
              puVar8 = (undefined8 *)(*extraout_w11_00)(uVar7,auStack_e0,0x17);
              uVar12 = *puVar8;
              uVar11 = puVar8[3];
              uVar10 = puVar8[2];
              *(undefined8 *)(iVar3 + 0x200) = puVar8[1];
              *(undefined8 *)(iVar3 + 0x1f8) = uVar12;
              *(undefined8 *)(iVar3 + 0x210) = uVar11;
              *(undefined8 *)(iVar3 + 0x208) = uVar10;
              uVar7 = (*pcVar2)();
              iVar6 = (*extraout_w11_01)(uVar7,param_5);
              if (iVar6 != 0) goto LAB_10068750;
            }
            uVar7 = 0;
          }
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 7);
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar7;
}

