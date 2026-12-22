/*
 * DirectDrawCreateClipper_native at 10045fc0
 * undefined DirectDrawCreateClipper_native(void)
 * Address ranges: 10045fc0-10046337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int DirectDrawCreateClipper_native(int param_1,undefined4 *param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  int *extraout_w12;
  ulonglong extraout_x13;
  
  iVar5 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar5 == 0) {
    FUN_10001be0(0);
  }
  iVar5 = FUN_1003c7d0(s_DirectDrawCreateClipper_100c1bb0);
  if (iVar5 != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar5 = (*extraout_w11)(param_1,param_2,param_3);
    (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
    return iVar5;
  }
  iVar5 = -0x7ff8ffa9;
  if (((param_1 == 0) && (param_2 != (undefined4 *)0x0)) && (*param_2 = 0, param_3 == 0)) {
    iVar5 = -0x7ff8fff2;
    puVar6 = (undefined4 *)FUN_1009ec20(0x60);
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = 0;
      puVar6[2] = 0;
      *(undefined8 *)(puVar6 + 5) = 0;
      *(undefined8 *)(puVar6 + 3) = 0;
      *(undefined8 *)(puVar6 + 9) = 0;
      *(undefined8 *)(puVar6 + 7) = 0;
      *(undefined8 *)(puVar6 + 0xd) = 0;
      *(undefined8 *)(puVar6 + 0xb) = 0;
      uVar9 = ZEXT48(puVar6 + 0x12);
      *(undefined8 *)(puVar6 + 0xf) = 0;
      *puVar6 = &PTR_FUN_100c05c4;
      *(undefined8 *)(puVar6 + 0x11) = 0;
      *(undefined8 *)(puVar6 + 0x13) = 0;
      *(undefined8 *)(puVar6 + 0x15) = 0;
      *(undefined1 *)(puVar6 + 0x17) = 0;
      FUN_1003c2c0(puVar6 + 1,&DAT_100bfab0,uVar9);
      FUN_1003c2c0(extraout_x13 & 0xffffffff,&DAT_100bf940,uVar9 & 0xffffffff);
      pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (*extraout_w12 != 0) {
        uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_00)(uVar7);
      }
      (*pcVar4)();
      iVar5 = (*extraout_w11_01)(puVar6,0,0);
      if (iVar5 == 0) {
        (*pcVar4)();
        iVar5 = (*extraout_w11_02)(puVar6,&DAT_100bf940,param_2);
        if (-1 < iVar5) goto LAB_1004630c;
        iVar8 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
        if (iVar8 == 0) {
          FUN_10001be0(0);
        }
        iVar8 = puVar6[0x16];
        if (iVar8 != 0) {
          puVar1 = (uint *)(iVar8 + 0x144);
          uVar11 = *puVar1;
          if (*(char *)(iVar8 + 0x14f) == '\0') {
            uVar12 = 0;
            if (uVar11 != 0) {
              do {
                piVar2 = (int *)(*(int *)(iVar8 + 0x140) + uVar12 * 4);
                if ((undefined4 *)*piVar2 == puVar6) {
                  *piVar2 = 0;
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < *puVar1);
            }
          }
          else {
            if (uVar11 != 0) {
              uVar12 = 0;
LAB_100461d4:
              uVar10 = uVar12 + 1;
              if (*(undefined4 **)(*(int *)(iVar8 + 0x140) + uVar12 * 4) != puVar6)
              goto code_r0x100461e8;
              if (uVar10 < uVar11) {
                do {
                  puVar3 = (undefined4 *)(*(int *)(iVar8 + 0x140) + uVar10 * 4);
                  uVar10 = uVar10 + 1;
                  puVar3[-1] = *puVar3;
                } while (uVar10 < *puVar1);
              }
              *puVar1 = *puVar1 - 1;
            }
LAB_10046240:
            uVar11 = 0;
            if (*(uint *)(iVar8 + 300) != 0) {
              do {
                piVar2 = (int *)(*(int *)(*(int *)(iVar8 + 0x128) + uVar11 * 4) + 0x104);
                if ((undefined4 *)*piVar2 == puVar6) {
                  *piVar2 = 0;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(uint *)(iVar8 + 300));
            }
          }
        }
        (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
      }
      else if (-1 < iVar5) goto LAB_1004630c;
      (*pcVar4)();
      (*extraout_w11_03)(puVar6,1);
    }
  }
LAB_1004630c:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return iVar5;
code_r0x100461e8:
  uVar12 = uVar10;
  if (uVar11 <= uVar10) goto LAB_10046240;
  goto LAB_100461d4;
}

