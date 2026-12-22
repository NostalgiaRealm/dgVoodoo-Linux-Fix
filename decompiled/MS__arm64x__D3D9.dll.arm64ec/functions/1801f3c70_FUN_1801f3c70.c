/*
 * FUN_1801f3c70 at 1801f3c70
 * undefined FUN_1801f3c70(void)
 * Address ranges: 1801f3c70-1801f3feb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_1801f3c70(longlong param_1,undefined8 *param_2,undefined4 param_3,uint param_4,int param_5,
             uint param_6)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  ulonglong uVar17;
  code *extraout_x11_02;
  ulonglong uVar18;
  undefined8 uVar19;
  uint local_90 [2];
  undefined8 local_88;
  longlong local_80;
  ulonglong local_78;
  longlong local_70;
  longlong local_68;
  code *local_60;
  longlong local_58;
  ulonglong local_50;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar12 = 2;
  if (param_5 != 1) {
    uVar12 = 3;
  }
  uVar9 = FUN_1801f2f58(param_1,param_3);
  if ((uVar9 != 0xffffffff) &&
     (local_50 = (ulonglong)uVar9, param_4 < *(uint *)(param_1 + local_50 * 0x10 + 0x128))) {
    local_58 = (local_50 + 0x12) * 0x10;
    lVar6 = (ulonglong)param_4 * 8;
    if ((*(int *)(lVar6 + *(longlong *)(local_58 + param_1)) == 0) &&
       (uVar9 = FUN_1801f2f58(param_1), uVar9 != 0xffffffff)) {
      local_78 = (ulonglong)uVar9;
      local_80 = (local_78 + 2) * 0x10;
      FUN_18021c0c0(*(undefined8 *)(lVar6 + *(longlong *)(local_80 + param_1)));
      *(undefined8 *)(*(longlong *)(local_80 + param_1) + lVar6) = 0;
      local_78 = (local_78 + 0x12) * 0x10;
      *(undefined4 *)(lVar6 + *(longlong *)(local_78 + param_1)) = 0;
      puVar8 = __hybrid_os_arm64x_dispatch_icall;
      local_90[0] = 0;
      local_88 = 0;
      local_60 = (code *)__hybrid_os_arm64x_dispatch_icall;
      local_70 = local_78;
      uVar11 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      iVar10 = (*extraout_x11)(uVar11,param_4,&local_88);
      if (-1 < iVar10) {
        uVar11 = (*(code *)puVar8)(0x18021e000);
        (*extraout_x11_00)(uVar11,0x1c,uVar12,local_90,0);
        lVar15 = CONCAT44(0,local_90[0]) * 0x1c;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = CONCAT44(0,local_90[0]);
        if (SUB168(auVar7 * ZEXT816(0x1c),8) != 0) {
          lVar15 = -1;
        }
        lVar15 = FUN_18021c090(lVar15);
        local_68 = lVar15;
        if (lVar15 != 0) {
          *(longlong *)(*(longlong *)(local_80 + param_1) + lVar6) = lVar15;
          uVar11 = (*(code *)puVar8)(0x18021e000);
          iVar10 = (*extraout_x11_01)(uVar11,0x1c,2,local_90,lVar15);
          if (iVar10 < 0) {
            FUN_18021c0c0(lVar15);
            *(undefined8 *)(*(longlong *)(local_80 + param_1) + lVar6) = 0;
          }
          else {
            *(uint *)(lVar6 + *(longlong *)(local_78 + param_1)) = local_90[0];
            *(undefined4 *)(*(longlong *)(local_78 + param_1) + lVar6 + 4) = uVar12;
            lVar16 = *(longlong *)(local_78 + param_1);
            uVar14 = 1;
            if (1 < *(uint *)(lVar6 + lVar16)) {
              do {
                if ((int)uVar14 != 0) {
                  uVar17 = uVar14;
LAB_1801f3e74:
                  uVar9 = (int)uVar17 - 1;
                  uVar17 = (ulonglong)uVar9;
                  piVar1 = (int *)(lVar15 + uVar17 * 0x1c);
                  if ((((*piVar1 != *(int *)(lVar15 + uVar14 * 0x1c)) ||
                       (piVar1[1] != *(int *)(lVar15 + uVar14 * 0x1c + 4))) ||
                      (piVar1[2] != *(int *)(lVar15 + uVar14 * 0x1c + 8))) ||
                     (piVar1[3] != *(int *)(lVar15 + uVar14 * 0x1c + 0xc))) goto LAB_1801f3ec0;
                  *(int *)(lVar16 + lVar6) = *(int *)(lVar16 + lVar6) + -1;
                  uVar17 = uVar14;
                  while( true ) {
                    lVar16 = *(longlong *)(local_70 + param_1);
                    if (*(uint *)(lVar6 + lVar16) <= (uint)uVar17) break;
                    uVar18 = (ulonglong)((uint)uVar17 + 1);
                    puVar2 = (undefined8 *)(lVar15 + uVar18 * 0x1c);
                    uVar19 = *puVar2;
                    puVar3 = (undefined8 *)(lVar15 + uVar17 * 0x1c);
                    uVar11 = puVar2[2];
                    puVar3[1] = puVar2[1];
                    *puVar3 = uVar19;
                    puVar3[2] = uVar11;
                    *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(puVar2 + 3);
                    uVar17 = uVar18;
                  }
                  uVar14 = (ulonglong)((int)uVar14 - 1);
                }
LAB_1801f3f28:
                uVar9 = (int)uVar14 + 1;
                uVar14 = (ulonglong)uVar9;
              } while (uVar9 < *(uint *)(lVar6 + lVar16));
            }
          }
        }
        (*local_60)();
        (*extraout_x11_02)();
      }
    }
    if (param_6 < *(uint *)(lVar6 + *(longlong *)(local_58 + param_1))) {
      puVar4 = (undefined4 *)
               (*(longlong *)(*(longlong *)(param_1 + (local_50 + 2) * 0x10) + lVar6) +
               ((ulonglong)param_6 * 8 - (ulonglong)param_6) * 4);
      uVar12 = puVar4[1];
      *(undefined4 *)param_2 = *puVar4;
      *(undefined4 *)((longlong)param_2 + 4) = uVar12;
      *(undefined4 *)((longlong)param_2 + 0x14) = 0x20;
      uVar9 = puVar4[2];
      uVar5 = puVar4[3];
      *(uint *)(param_2 + 1) = uVar9;
      *(uint *)((longlong)param_2 + 0xc) = uVar5;
      if (uVar5 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = 0;
        if (uVar5 != 0) {
          uVar13 = uVar9 / uVar5;
        }
      }
      *(uint *)(param_2 + 2) = uVar13;
    }
  }
  return param_2;
LAB_1801f3ec0:
  if (uVar9 == 0) goto LAB_1801f3f28;
  goto LAB_1801f3e74;
}

