/*
 * FUN_1007b4e0 at 1007b4e0
 * undefined FUN_1007b4e0(void)
 * Address ranges: 1007b4e0-1007b9e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007b4e0(int param_1)

{
  char *pcVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  ulonglong extraout_x1;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int *extraout_w13;
  int *piVar18;
  ulonglong uVar19;
  longlong extraout_x14;
  undefined8 uVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  ulonglong *puVar23;
  uint uVar24;
  uint *local_ac;
  uint *local_a8;
  int local_a4;
  int *local_a0;
  uint *local_9c;
  int local_98;
  uint *local_94;
  uint local_90;
  int *local_8c;
  uint *local_88;
  char *local_84;
  ulonglong local_80;
  ulonglong uStack_78;
  uint *local_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  undefined4 local_48;
  undefined2 local_44;
  undefined2 uStack_42;
  
  pcVar1 = (char *)(param_1 + 0x81);
  if (*pcVar1 == '\0') {
    puVar2 = (uint *)(param_1 + 0x1c);
    if (*puVar2 != 0) {
      local_a0 = (int *)(param_1 + 4);
      local_a8 = (uint *)(param_1 + 0x38);
      uVar24 = 0;
      piVar18 = (int *)(param_1 + 0x28);
      local_a4 = param_1 + 0x60;
      local_98 = param_1 + 0x50;
      local_9c = (uint *)(param_1 + 0x58);
      local_94 = local_a8;
      local_8c = local_a0;
      local_88 = puVar2;
      local_84 = pcVar1;
      if (*puVar2 == 0) {
        puVar16 = (undefined4 *)0x0;
        puVar13 = (undefined8 *)&DAT_00000008;
        puVar23 = (ulonglong *)&DAT_00000010;
        goto LAB_1007b588;
      }
      do {
        iVar10 = *(int *)(param_1 + 0x18) + uVar24 * 0x28;
        puVar16 = (undefined4 *)(iVar10 + 8);
        puVar13 = (undefined8 *)(iVar10 + 0x10);
        puVar23 = (ulonglong *)(iVar10 + 0x18);
LAB_1007b588:
        local_44 = 0;
        uVar22 = *puVar13;
        uStack_78 = puVar23[1];
        local_80 = *puVar23;
        puVar2 = (uint *)*puVar16;
        uVar20 = *(undefined8 *)(*(int *)(*local_a0 + 0x1344) + 0x938);
        local_48 = 0xffffffff;
        local_70 = puVar2;
        uStack_68 = uVar22;
        uStack_60 = uVar20;
        local_58 = local_80;
        uStack_50 = uStack_78;
        (*(code *)PTR_FUN_10191078)(local_a4);
        uVar5 = *local_9c;
        local_ac = puVar2;
        if (uVar5 != 0) {
          uVar14 = 0;
          uVar12 = uVar5;
          do {
            uVar17 = uVar12 + uVar14 >> 1;
            uVar19 = *(ulonglong *)(*(int *)(param_1 + 0x54) + uVar17 * 0x10);
            uVar9 = uVar17;
            if (uVar19 <= (ulonglong)(longlong)(int)puVar2) {
              if ((ulonglong)(longlong)(int)puVar2 <= uVar19) break;
              uVar14 = uVar17 + 1;
              uVar17 = uVar14;
              uVar9 = uVar12;
            }
            uVar12 = uVar9;
          } while (uVar12 != uVar14);
          if (uVar17 != uVar5) {
            if ((*(longlong *)(uVar17 * 0x10 + *(int *)(param_1 + 0x54)) == (longlong)(int)puVar2)
               && (piVar4 = (int *)((uVar17 * 0x10 | 0xc) + *(int *)(param_1 + 0x54)),
                  piVar4 != (int *)0x0)) {
              *(undefined1 *)(*piVar18 + *piVar4 * 0x30 + 0x2d) = 1;
              FUN_1007c260(local_98,&local_ac);
            }
          }
        }
        uVar5 = *local_94;
        if (uVar5 == 0xffffffff) {
LAB_1007b738:
          local_ac = (uint *)(param_1 + 0x30);
          puVar3 = (uint *)(param_1 + 0x2c);
          uVar5 = *local_ac;
          uVar14 = *puVar3;
          if (uVar14 != uVar5) {
LAB_1007b7c8:
            puVar13 = (undefined8 *)(*piVar18 + *puVar3 * 0x30);
            puVar13[1] = uStack_68;
            *puVar13 = CONCAT44(uStack_6c,local_70);
            puVar13[3] = local_58;
            puVar13[2] = uStack_60;
            puVar13[5] = CONCAT26(uStack_42,CONCAT24(local_44,local_48));
            puVar13[4] = uStack_50;
            *puVar3 = *puVar3 + 1;
            if (*local_a8 != 0xffffffff) {
              *(uint *)(*piVar18 + *local_a8 * 0x30 + 0x28) = uVar14;
            }
            *local_a8 = uVar14;
            if (*(uint *)(param_1 + 0x34) == 0xffffffff) {
              *(uint *)(param_1 + 0x34) = uVar14;
            }
            goto LAB_1007b838;
          }
          local_90 = uVar5 << 1;
          if (uVar5 == 0) {
            local_90 = 0x10;
          }
          uVar15 = (undefined4)((ulonglong)local_90 * 0x30);
          if ((ulonglong)local_90 * 0x30 >> 0x20 != 0) {
            uVar15 = 0xffffffff;
          }
          iVar10 = FUN_10156250(uVar15);
          if (iVar10 != 0) {
            FUN_10156540(iVar10,*piVar18,((ulonglong)(*local_ac * 3) & 0xfffffff) << 4);
            FUN_10156270(*piVar18);
            *piVar18 = iVar10;
            *local_ac = local_90;
            goto LAB_1007b7c8;
          }
        }
        else {
          piVar4 = (int *)(*piVar18 + uVar5 * 0x30);
          if (*piVar4 != 0) {
            uVar5 = piVar4[10];
          }
          if (uVar5 == 0xffffffff) goto LAB_1007b738;
          *(uint **)(*piVar18 + uVar5 * 0x30) = puVar2;
          *(undefined8 *)(*piVar18 + uVar5 * 0x30 + 8) = uVar22;
          *(undefined8 *)(*piVar18 + uVar5 * 0x30 + 0x10) = uVar20;
          iVar10 = *piVar18 + uVar5 * 0x30;
          *(ulonglong *)(iVar10 + 0x20) = uStack_78;
          *(ulonglong *)(iVar10 + 0x18) = local_80;
          *(undefined1 *)(*piVar18 + uVar5 * 0x30 + 0x2c) = 0;
          *(undefined1 *)(*piVar18 + uVar5 * 0x30 + 0x2d) = 0;
          *local_a8 = uVar5;
LAB_1007b838:
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
        }
        (*(code *)PTR_FUN_101910c4)(local_a4);
        uVar8 = uStack_78;
        uVar19 = local_80;
        piVar4 = local_8c;
        if (puVar2[2] == 9) {
          uVar21 = uStack_78 & 0xffffffff;
          FUN_10135120(*(undefined4 *)(*local_8c + 0x1344),local_80 & 0xffffffff,0,uVar21);
          FUN_101351a0(*(undefined4 *)(*piVar4 + 0x1344),uVar19 & 0xffffffff,0,uVar21,1,
                       (int)(local_80 >> 0x20),(uVar8 & 0x1fffffff) << 3);
          *(undefined4 *)puVar23 = 0;
        }
        uVar24 = uVar24 + 1;
        pcVar1 = local_84;
      } while (uVar24 < *local_88);
    }
    *pcVar1 = '\x01';
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    (*(code *)PTR_FUN_10191078)(param_1 + 0x60);
    iVar10 = *(int *)(param_1 + 0x34);
    if (iVar10 != -1) {
      uVar19 = (ulonglong)(param_1 + 0x28);
      uVar20 = 3;
      do {
        piVar18 = (int *)(*(int *)uVar19 + iVar10 * 0x30);
        if (*piVar18 == 0) break;
        if (((char)piVar18[0xb] != '\0') && (*(char *)((int)piVar18 + 0x2d) == '\0')) {
          iVar10 = FUN_100783e8(*piVar18);
          if (extraout_x14 == *(longlong *)(iVar10 + 0x20)) {
            piVar18 = (int *)(iVar10 + 0x34);
            do {
              iVar11 = *piVar18;
              if (iVar11 == 2) {
                iVar11 = (int)uVar20;
              }
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar18),0x10);
              if (bVar7) {
                *piVar18 = iVar11;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            DataMemoryBarrier(2,3);
          }
          *(undefined4 *)(iVar10 + 0x38) = 0;
          uVar19 = extraout_x1;
          piVar18 = extraout_w13;
        }
        iVar10 = piVar18[10];
      } while (iVar10 != -1);
    }
    (*(code *)PTR_FUN_101910c4)(param_1 + 0x60);
    (*(code *)PTR_FUN_10191100)(*(undefined4 *)(param_1 + 0x7c));
  }
  return;
}

