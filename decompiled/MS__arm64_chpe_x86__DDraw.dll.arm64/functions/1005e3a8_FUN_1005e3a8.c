/*
 * FUN_1005e3a8 at 1005e3a8
 * undefined FUN_1005e3a8(void)
 * Address ranges: 1005e3a8-1005e83b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1005e3a8(int param_1,int param_2,int param_3,int *param_4)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined1 auStack_e0 [8];
  int local_d8 [2];
  int *local_d0;
  undefined1 auStack_c8 [64];
  undefined1 auStack_88 [72];
  
  local_d8[0] = param_2;
  local_d0 = param_4;
  FUN_1003c948(auStack_e0);
  uVar14 = (ulonglong)param_3;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = (uint)DAT_100d1758;
  if ((uint)DAT_100d1758 != 0) {
    do {
      uVar10 = uVar9 + uVar11 >> 1;
      uVar12 = *(ulonglong *)(DAT_100d1750._4_4_ + uVar10 * 0x10);
      uVar4 = uVar10;
      if (uVar12 <= uVar14) {
        if (uVar14 <= uVar12) break;
        uVar11 = uVar10 + 1;
        uVar10 = uVar11;
        uVar4 = uVar9;
      }
      uVar9 = uVar4;
    } while (uVar9 != uVar11);
  }
  if (((uVar10 == (uint)DAT_100d1758) ||
      (puVar1 = (ulonglong *)(DAT_100d1750._4_4_ + uVar10 * 0x10), *puVar1 != uVar14)) ||
     (piVar5 = (int *)((int)puVar1 + 0xc), piVar5 == (int *)0x0)) {
    piVar5 = (int *)FUN_1009ec20(0x14);
    if (piVar5 != (int *)0x0) {
      *piVar5 = param_3;
      piVar5[1] = 0;
      piVar5[2] = 0;
      piVar5[3] = 0;
      *(undefined2 *)(piVar5 + 4) = 0;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = (uint)DAT_100d1758;
      if ((uint)DAT_100d1758 != 0) {
        do {
          uVar10 = uVar9 + uVar11 >> 1;
          uVar12 = *(ulonglong *)(DAT_100d1750._4_4_ + uVar10 * 0x10);
          uVar4 = uVar10;
          if (uVar12 <= uVar14) {
            if (uVar14 <= uVar12) break;
            uVar11 = uVar10 + 1;
            uVar10 = uVar11;
            uVar4 = uVar9;
          }
          uVar9 = uVar4;
        } while (uVar9 != uVar11);
      }
      if ((uVar10 == (uint)DAT_100d1758) ||
         (puVar1 = (ulonglong *)(DAT_100d1750._4_4_ + uVar10 * 0x10), *puVar1 != uVar14)) {
        uVar11 = (uint)DAT_100d1758;
        if (DAT_100d1758._4_4_ == (uint)DAT_100d1758) {
          if (DAT_100d1758._4_4_ == 0) {
            uVar11 = 0x10;
          }
          else {
            uVar11 = DAT_100d1758._4_4_ << 1;
          }
          iVar6 = FUN_1009ed10(uVar11 << 4);
          if (iVar6 != 0) {
            uVar9 = 0;
            if ((uint)DAT_100d1758 != 0) {
              do {
                puVar2 = (undefined8 *)(DAT_100d1750._4_4_ + uVar9 * 0x10);
                puVar3 = (undefined8 *)(iVar6 + uVar9 * 0x10);
                uVar9 = uVar9 + 1;
                uVar13 = *puVar2;
                puVar3[1] = puVar2[1];
                *puVar3 = uVar13;
              } while (uVar9 < (uint)DAT_100d1758);
            }
            FUN_1009ed30((int)DAT_100d1750);
            DAT_100d1750._0_4_ = iVar6;
            DAT_100d1750._4_4_ = iVar6;
            DAT_100d1758._4_4_ = uVar11;
          }
          uVar11 = (uint)DAT_100d1758;
          if (DAT_100d1758._4_4_ == (uint)DAT_100d1758) goto LAB_1005e608;
        }
        for (; uVar10 < uVar11; uVar11 = uVar11 - 1) {
          puVar2 = (undefined8 *)(DAT_100d1750._4_4_ + uVar11 * 0x10);
          puVar2[1] = puVar2[-1];
          *puVar2 = puVar2[-2];
        }
        DAT_100d1758._0_4_ = (uint)DAT_100d1758 + 1;
        *(int *)(DAT_100d1750._4_4_ + uVar10 * 0x10 + 8) = param_3;
        *(int **)(DAT_100d1750._4_4_ + uVar10 * 0x10 + 0xc) = piVar5;
        *(ulonglong *)(DAT_100d1750._4_4_ + uVar10 * 0x10) = uVar14;
      }
      else {
        *(int **)((int)puVar1 + 0xc) = piVar5;
      }
LAB_1005e608:
      if ((char)piVar5[4] == '\0') {
        if ((param_1 != 0) &&
           (iVar6 = (*(code *)PTR_FUN_100c91fc)(param_1,auStack_c8,0x40), iVar6 != 0)) {
          FUN_1009eea0(auStack_c8);
          iVar6 = FUN_1009f0d0(auStack_c8,s_videorenderer_100c1fa0);
          if ((iVar6 == 0) &&
             (iVar6 = (*(code *)PTR_FUN_100c9248)(param_1,auStack_88,0x40), iVar6 != 0)) {
            FUN_1009eea0(auStack_88);
            iVar6 = FUN_1009f0d0(auStack_88,s_activemovie_window_100c1fb0);
            if (iVar6 == 0 && local_d8[0] == 8) {
              FUN_1005e220(piVar5,local_d8);
              iVar7 = local_d8[0];
              iVar6 = param_1;
              if (local_d8[0] != 0) {
                iVar6 = 0;
              }
              iVar6 = FUN_100423d0(*piVar5,iVar6,8,0);
              if (-1 < iVar6) {
                *(bool *)((int)piVar5 + 0x11) = iVar7 == 0;
                piVar5[1] = param_1;
                iVar7 = (*(code *)PTR_FUN_100c9250)(param_1,0);
                piVar5[2] = iVar7;
                if ((char)piVar5[4] == '\0') {
                  DAT_100d1a88 = DAT_100d1a88 + 1;
                  DAT_100d1a64 = DAT_100d1a64 + 1;
                  *(undefined1 *)(piVar5 + 4) = 1;
                }
                pcVar8 = (code *)(*(code *)PTR_FUN_100c9240)(param_1,0xfffffffc);
                if (pcVar8 != FUN_1005e370) {
                  DAT_100d1ab4 = (*(code *)PTR_FUN_100c92dc)(param_1,0xfffffffc,FUN_1005e370);
                }
              }
              uVar13 = 1;
              *local_d0 = iVar6;
              goto LAB_1005e45c;
            }
          }
          else {
            iVar6 = FUN_1009f0d0(auStack_c8,s_mr3frameclass_100c1fc8);
            if (iVar6 == 0) {
              DAT_100d1ab0 = 1;
            }
          }
        }
      }
      else if (param_1 != piVar5[1]) {
        (*(code *)PTR_FUN_100c92dc)(param_1,0xfffffffc,DAT_100d1ab4);
        if ((char)piVar5[4] != '\0') {
          if (DAT_100d1a64 != 0) {
            DAT_100d1a64 = DAT_100d1a64 + -1;
          }
          if (DAT_100d1a88 != 0) {
            DAT_100d1a88 = DAT_100d1a88 + -1;
          }
          *(undefined1 *)(piVar5 + 4) = 0;
        }
        piVar5[1] = 0;
        piVar5[2] = 0;
      }
      uVar13 = 0;
      goto LAB_1005e45c;
    }
  }
  else {
    piVar5 = (int *)*piVar5;
    if (piVar5 != (int *)0x0) goto LAB_1005e608;
  }
  uVar13 = 0;
LAB_1005e45c:
  FUN_1003c9c0(auStack_e0);
  return uVar13;
}

