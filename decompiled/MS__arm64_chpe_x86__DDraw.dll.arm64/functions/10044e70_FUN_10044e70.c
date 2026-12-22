/*
 * FUN_10044e70 at 10044e70
 * undefined FUN_10044e70(void)
 * Address ranges: 10044e70-1004526f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10044e70(undefined8 param_1,uint param_2,undefined8 param_3,undefined4 *param_4,int param_5)

{
  ushort *puVar1;
  undefined8 *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  ushort uVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong extraout_x1;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int local_50 [4];
  
  iVar10 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar10 == 0) {
    FUN_10001be0(0);
  }
  iVar10 = -0x7ff8ffa9;
  if ((param_4 == (undefined4 *)0x0) || (*param_4 = 0, param_5 != 0)) goto LAB_10045244;
  iVar10 = -0x7ff8fff2;
  puVar11 = (undefined4 *)FUN_1009ec20(0x60);
  if (puVar11 == (undefined4 *)0x0) goto LAB_10045244;
  puVar11[1] = 0;
  puVar1 = (ushort *)(puVar11 + 2);
  puVar1[0] = 0;
  puVar1[1] = 0;
  *(undefined8 *)(puVar11 + 5) = 0;
  *(undefined8 *)(puVar11 + 3) = 0;
  *(undefined8 *)(puVar11 + 9) = 0;
  *(undefined8 *)(puVar11 + 7) = 0;
  *(undefined8 *)(puVar11 + 0xd) = 0;
  *(undefined8 *)(puVar11 + 0xb) = 0;
  *(undefined8 *)(puVar11 + 0xf) = 0;
  *(undefined8 *)(puVar11 + 0x14) = 0;
  *puVar11 = &PTR_FUN_100c05c4;
  puVar2 = (undefined8 *)(puVar11 + 0x12);
  puVar11[0x16] = 0;
  *puVar2 = 0;
  puVar11[0x11] = param_2;
  *(undefined1 *)(puVar11 + 0x17) = 0;
  uVar9 = uRam100bfab8;
  uVar8 = _DAT_100bfab0;
  uVar6 = *puVar1;
  if (uVar6 < 2) {
    puVar5 = puVar11 + ((uint)uVar6 * 8 - (uint)uVar6);
    puVar5[7] = puVar2;
    puVar5[9] = 0;
    *(undefined8 *)(puVar5 + 5) = uVar9;
    *(undefined8 *)(puVar5 + 3) = uVar8;
    uVar6 = *puVar1 + 1;
    *puVar1 = uVar6;
    uVar9 = uRam100bf948;
    uVar8 = _DAT_100bf940;
    if (uVar6 < 2) {
      puVar5 = puVar11 + (uint)uVar6 * 7;
      puVar5[7] = puVar2;
      puVar5[9] = 0;
      *(undefined8 *)(puVar5 + 5) = uVar9;
      *(undefined8 *)(puVar5 + 3) = uVar8;
      *puVar1 = *puVar1 + 1;
    }
  }
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar16 = puVar11[0x11];
  uVar14 = (ulonglong)uVar16;
  if (uVar16 != 0) {
    uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar14 = (*extraout_w11)(uVar12);
  }
  local_50[0] = 0;
  if (param_2 != 0) {
    (*pcVar7)(uVar14,0);
    uVar14 = (*extraout_w11_00)(param_2,&DAT_100bf8a0,local_50);
  }
  (*pcVar7)(uVar14,local_50[0]);
  iVar10 = (*extraout_w11_01)(puVar11,extraout_x1 & 0xffffffff,0);
  if (iVar10 < 0) {
LAB_100451f0:
    (*pcVar7)();
    (*extraout_w11_03)(puVar11,1);
  }
  else {
    (*pcVar7)();
    iVar10 = (*extraout_w11_02)(puVar11,&DAT_100bf940,param_4);
    if (iVar10 < 0) {
      iVar13 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
      if (iVar13 == 0) {
        FUN_10001be0(0);
      }
      iVar13 = puVar11[0x16];
      if (iVar13 != 0) {
        puVar3 = (uint *)(iVar13 + 0x144);
        uVar16 = *puVar3;
        if (*(char *)(iVar13 + 0x14f) == '\0') {
          uVar17 = 0;
          if (uVar16 != 0) {
            do {
              piVar4 = (int *)(*(int *)(iVar13 + 0x140) + uVar17 * 4);
              if ((undefined4 *)*piVar4 == puVar11) {
                *piVar4 = 0;
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 < *puVar3);
          }
        }
        else {
          if (uVar16 != 0) {
            uVar17 = 0;
LAB_100450ec:
            uVar15 = uVar17 + 1;
            if (*(undefined4 **)(*(int *)(iVar13 + 0x140) + uVar17 * 4) != puVar11)
            goto code_r0x10045100;
            if (uVar15 < uVar16) {
              do {
                puVar5 = (undefined4 *)(*(int *)(iVar13 + 0x140) + uVar15 * 4);
                uVar15 = uVar15 + 1;
                puVar5[-1] = *puVar5;
              } while (uVar15 < *puVar3);
            }
            *puVar3 = *puVar3 - 1;
          }
LAB_10045158:
          uVar16 = 0;
          if (*(uint *)(iVar13 + 300) != 0) {
            do {
              piVar4 = (int *)(*(int *)(*(int *)(iVar13 + 0x128) + uVar16 * 4) + 0x104);
              if ((undefined4 *)*piVar4 == puVar11) {
                *piVar4 = 0;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(uint *)(iVar13 + 300));
          }
        }
      }
      (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
      goto LAB_100451f0;
    }
    iVar10 = 0;
  }
  if (local_50[0] != 0) {
    uVar12 = (*pcVar7)();
    (*extraout_w11_04)(uVar12);
  }
LAB_10045244:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return iVar10;
code_r0x10045100:
  uVar17 = uVar15;
  if (uVar16 <= uVar15) goto LAB_10045158;
  goto LAB_100450ec;
}

