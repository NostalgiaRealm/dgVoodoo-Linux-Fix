/*
 * FUN_1801f3950 at 1801f3950
 * undefined FUN_1801f3950(void)
 * Address ranges: 1801f3950-1801f3c6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801f3950(longlong param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  int iVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  ulonglong uVar16;
  code *extraout_x11_02;
  longlong lVar17;
  undefined8 uVar18;
  uint local_70 [2];
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  
  iVar12 = 2;
  if (param_4 != 1) {
    iVar12 = 3;
  }
  uVar8 = FUN_1801f2f58(param_1,param_2);
  if ((uVar8 == 0xffffffff) || (*(uint *)(param_1 + (ulonglong)uVar8 * 0x10 + 0x128) <= param_3)) {
    uVar10 = 0;
  }
  else {
    lVar17 = ((ulonglong)uVar8 + 0x12) * 0x10;
    lVar13 = *(longlong *)(lVar17 + param_1);
    lVar5 = (ulonglong)param_3 * 8;
    if (((*(int *)(lVar13 + lVar5) == 0) || (*(int *)(lVar13 + lVar5 + 4) != iVar12)) &&
       (uVar8 = FUN_1801f2f58(param_1,param_2), uVar8 != 0xffffffff)) {
      local_60 = ((ulonglong)uVar8 + 2) * 0x10;
      FUN_18021c0c0(*(undefined8 *)(lVar5 + *(longlong *)(local_60 + param_1)));
      *(undefined8 *)(lVar5 + *(longlong *)(local_60 + param_1)) = 0;
      local_58 = ((ulonglong)uVar8 + 0x12) * 0x10;
      *(undefined4 *)(lVar5 + *(longlong *)(local_58 + param_1)) = 0;
      puVar7 = __hybrid_os_arm64x_dispatch_icall;
      local_70[0] = 0;
      local_68 = 0;
      local_50 = local_58;
      uVar11 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      iVar9 = (*extraout_x11)(uVar11,param_3,&local_68);
      if (-1 < iVar9) {
        uVar11 = (*(code *)puVar7)(0x18021e000);
        (*extraout_x11_00)(uVar11,0x1c,iVar12,local_70,0);
        lVar13 = CONCAT44(0,local_70[0]) * 0x1c;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = CONCAT44(0,local_70[0]);
        if (SUB168(auVar6 * ZEXT816(0x1c),8) != 0) {
          lVar13 = -1;
        }
        lVar13 = FUN_18021c090(lVar13);
        if (lVar13 != 0) {
          *(longlong *)(lVar5 + *(longlong *)(local_60 + param_1)) = lVar13;
          uVar11 = (*(code *)puVar7)(0x18021e000);
          iVar9 = (*extraout_x11_01)(uVar11,0x1c,2,local_70,lVar13);
          if (iVar9 < 0) {
            FUN_18021c0c0(lVar13);
            *(undefined8 *)(lVar5 + *(longlong *)(local_60 + param_1)) = 0;
          }
          else {
            *(uint *)(lVar5 + *(longlong *)(local_58 + param_1)) = local_70[0];
            *(int *)(*(longlong *)(local_58 + param_1) + lVar5 + 4) = iVar12;
            lVar15 = *(longlong *)(local_58 + param_1);
            uVar14 = 1;
            if (1 < *(uint *)(lVar5 + lVar15)) {
              do {
                uVar8 = (uint)uVar14;
                if (uVar8 != 0) {
                  uVar16 = uVar14;
LAB_1801f3b40:
                  uVar4 = (int)uVar16 - 1;
                  uVar16 = (ulonglong)uVar4;
                  piVar1 = (int *)(lVar13 + uVar16 * 0x1c);
                  if (((*piVar1 != *(int *)(lVar13 + uVar14 * 0x1c)) ||
                      (piVar1[1] != *(int *)(lVar13 + uVar14 * 0x1c + 4))) ||
                     ((piVar1[2] != *(int *)(lVar13 + uVar14 * 0x1c + 8) ||
                      (piVar1[3] != *(int *)(lVar13 + uVar14 * 0x1c + 0xc))))) goto LAB_1801f3b8c;
                  *(int *)(lVar15 + lVar5) = *(int *)(lVar15 + lVar5) + -1;
                  lVar15 = *(longlong *)(local_50 + param_1);
                  if (uVar8 < *(uint *)(lVar5 + lVar15)) {
                    do {
                      uVar4 = (int)uVar14 + 1;
                      puVar2 = (undefined8 *)(lVar13 + (ulonglong)uVar4 * 0x1c);
                      uVar18 = *puVar2;
                      puVar3 = (undefined8 *)(lVar13 + uVar14 * 0x1c);
                      uVar11 = puVar2[2];
                      puVar3[1] = puVar2[1];
                      *puVar3 = uVar18;
                      puVar3[2] = uVar11;
                      *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(puVar2 + 3);
                      lVar15 = *(longlong *)(local_50 + param_1);
                      uVar14 = (ulonglong)uVar4;
                    } while (uVar4 < *(uint *)(lVar5 + lVar15));
                  }
                  uVar14 = (ulonglong)(uVar8 - 1);
                }
LAB_1801f3c00:
                uVar8 = (int)uVar14 + 1;
                uVar14 = (ulonglong)uVar8;
              } while (uVar8 < *(uint *)(lVar5 + lVar15));
            }
          }
        }
        (*(code *)puVar7)(0x18021e000);
        (*extraout_x11_02)();
      }
    }
    uVar10 = *(undefined4 *)(lVar5 + *(longlong *)(lVar17 + param_1));
  }
  return uVar10;
LAB_1801f3b8c:
  if (uVar4 == 0) goto LAB_1801f3c00;
  goto LAB_1801f3b40;
}

