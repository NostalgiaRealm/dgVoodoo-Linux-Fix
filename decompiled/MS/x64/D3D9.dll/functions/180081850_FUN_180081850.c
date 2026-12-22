/*
 * FUN_180081850 at 180081850
 * undefined __fastcall FUN_180081850(longlong * param_1, longlong * param_2, longlong param_3)
 * Address ranges: 180081850-18008348d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180081850(longlong *param_1,longlong *param_2,longlong param_3)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  ulonglong uVar15;
  byte bVar16;
  ulonglong uVar17;
  byte local_res20;
  uint uVar18;
  undefined4 in_stack_fffffffffffffecc;
  undefined4 uVar19;
  undefined8 in_stack_fffffffffffffed8;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 in_stack_fffffffffffffee8;
  undefined8 uVar22;
  undefined8 in_stack_fffffffffffffef0;
  undefined4 uVar24;
  undefined8 uVar23;
  undefined8 in_stack_fffffffffffffef8;
  undefined4 uVar26;
  undefined8 uVar25;
  undefined8 in_stack_ffffffffffffff00;
  undefined4 uVar28;
  undefined8 uVar27;
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar30;
  undefined8 uVar29;
  undefined4 uVar31;
  undefined8 uVar32;
  byte local_b8;
  uint local_b4;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_9c;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_80;
  uint local_78;
  
  uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
  uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  uVar24 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  uVar17 = 0;
  if (((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x100000) == 0) ||
     (bVar3 = true, *(char *)(param_3 + 0x1ca) == '\0')) {
    bVar3 = false;
  }
  puVar14 = (uint *)(param_3 + 0x20);
  uVar6 = FUN_1800eaac0((longlong)puVar14,3,'\x01');
  uVar8 = 0;
  FUN_180081404(param_1,param_2,param_3);
  FUN_18007dc38(param_1,param_3,param_2,0x36,2,8,*(uint *)(param_3 + 0x184));
  local_res20 = 0;
  if (*(char *)(param_3 + 0x1ca) == '\0') {
    local_res20 = 0;
    if (*(char *)(param_3 + 0x74) == '\0') {
      FUN_18007dc38(param_1,param_3,param_2,0x2032,2,7,*(uint *)(param_3 + 0xd0));
    }
    else {
      uVar18 = FUN_1800eaac0((longlong)puVar14,3,'\x01');
      FUN_1800ebe00(puVar14,param_2,0x2032,(ulonglong)uVar18);
      FUN_18007dc38(param_1,param_3,param_2,0x36,2,7,uVar18);
      FUN_1800eab60((longlong)puVar14,uVar18);
    }
  }
  else {
    uVar31 = *(undefined4 *)(param_3 + 0x180);
    uVar32 = 0;
    uVar29 = CONCAT44(uVar30,0xa4);
    uVar27 = CONCAT44(uVar28,*(undefined4 *)(param_3 + 0x17c));
    uVar25 = CONCAT44(uVar26,*(undefined4 *)(param_3 + 0x178));
    uVar23 = CONCAT44(uVar24,0xa4);
    uVar22 = CONCAT44(uVar19,*(undefined4 *)(param_3 + 0x174));
    uVar19 = *(undefined4 *)(param_3 + 0xd0);
    uVar21 = 0xa0;
    uVar20 = CONCAT44(uVar7,0xa4);
    FUN_1800ebe00(puVar14,param_2,0x32,(ulonglong)uVar6);
    local_78 = 7;
    uVar8 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x28);
    if ((uVar8 & 0xe00000) == 0) {
      local_78 = 7;
      do {
        cVar2 = (char)local_78;
        local_78 = local_78 - 1;
      } while ((uVar8 >> ((cVar2 + -1) * '\x03' & 0x1fU) & 7) == 0);
    }
    puVar14 = (uint *)(param_3 + 0x20);
    if (((*(byte *)(param_3 + 0x1ac) & 4) != 0) && (*(int *)(param_3 + 0x1a0) == 0)) {
      uVar7 = (**(code **)*param_1)
                        (param_1,param_2,param_3,3,0xf,uVar19,uVar20,uVar21,uVar22,uVar23,uVar25,
                         uVar27,uVar29,uVar31,uVar32);
      *(undefined4 *)(param_3 + 0x1a0) = uVar7;
    }
    local_8c = 0;
    do {
      bVar5 = (char)local_8c * '\x03';
      if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x28) >> (bVar5 & 0x1f) & 7) != 0) {
        local_b4 = FUN_1800eaac0((longlong)puVar14,1,'\x01');
        FUN_1800ebe00(puVar14,param_2,0x36,(ulonglong)local_b4);
        local_b4 = local_b4 | 0x10000000;
        uVar8 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x24) >> (bVar5 & 0x1f) & 7;
        puVar12 = puVar14;
        if (uVar8 == 3) {
          local_a4 = FUN_1800eaac0((longlong)puVar14,3,'\x01');
          uVar15 = (ulonglong)local_a4;
          uVar18 = 7;
          FUN_1800ebe00(puVar14,param_2,0x36,uVar15);
LAB_180082036:
          local_90 = 0;
          local_94 = 0;
        }
        else {
          local_a4 = FUN_1800eaac0((longlong)puVar14,3,'\x01');
          uVar15 = (ulonglong)local_a4;
          uVar18 = 7;
          FUN_1800ebe00(puVar14,param_2,0,uVar15);
          if (uVar8 == 4) goto LAB_180082036;
          local_94 = FUN_1800eaac0((longlong)puVar14,1,'\x01');
          FUN_1800ebe00(puVar14,param_2,0x10,(ulonglong)local_94);
          FUN_1800ebe00(puVar14,param_2,0x4b,(ulonglong)local_94);
          uVar18 = FUN_1800eaac0((longlong)puVar14,3,'\0');
          FUN_1800ebe00(puVar14,param_2,0x32,(ulonglong)uVar18);
          FUN_1800ebe00(puVar14,param_2,0x38,(ulonglong)uVar18);
          local_90 = FUN_1800eaac0((longlong)puVar14,1,'\x01');
          FUN_1800ebe00(puVar14,param_2,0x10,(ulonglong)local_90);
          if (*puVar14 == 0x10040) {
            FUN_1800ebe00(puVar14,param_2,0xe,(ulonglong)local_90);
          }
          else {
            FUN_1800ebe00(puVar14,param_2,0x81,(ulonglong)local_90);
          }
          FUN_1800ebe00(puVar14,param_2,0x33,(ulonglong)local_90);
          uVar15 = (ulonglong)local_90;
          uVar18 = 1;
          puVar12 = puVar14;
          FUN_1800ebe00(puVar14,param_2,0x34,uVar15);
          if (local_94 != 0) {
            if (((int)uVar17 == 0) &&
               ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x100000) != 0)) {
              uVar18 = FUN_1800eaac0((longlong)puVar14,3,'\x01');
              uVar17 = (ulonglong)uVar18;
              FUN_1800ebe00(puVar14,param_2,0x57,(ulonglong)uVar18);
            }
            uVar18 = FUN_1800eaac0((longlong)puVar14,1,'\0');
            FUN_1800ebe00(puVar14,param_2,0x1d,(ulonglong)uVar18);
            uVar18 = uVar18 | 0x10000000;
            uVar15 = 0xffffffff;
            puVar12 = puVar14;
            FUN_1800ebe00(puVar14,param_2,0x4001f,0xffffffff);
          }
        }
        bVar5 = *(byte *)(param_3 + 0x1c0) & 4;
        local_ac = 0;
        if (bVar5 == 0) {
LAB_1800820f9:
          FUN_18007e1c4(puVar12,param_2,param_3,local_a4,CONCAT44(in_stack_fffffffffffffecc,uVar18),
                        local_a4,local_94);
        }
        else {
          bVar4 = true;
          puVar12 = puVar14;
          local_ac = FUN_1800eaac0((longlong)puVar14,3,'\x01');
          uVar18 = local_ac;
          FUN_180083490(puVar12,param_3,param_2,uVar15,local_ac);
          if ((uVar8 != 2) &&
             (puVar12 = *(uint **)(param_3 + 0x1b0), (puVar12[0x11] & 0x100000) == 0)) {
            puVar12 = puVar14;
            FUN_1800eab60((longlong)puVar14,local_a4);
            local_a4 = 0;
            bVar4 = false;
          }
          FUN_18007e1c4(puVar12,param_2,param_3,local_ac,CONCAT44(in_stack_fffffffffffffecc,uVar18),
                        0,0);
          if (bVar4) goto LAB_1800820f9;
        }
        FUN_1800eab60((longlong)puVar14,local_94);
        local_9c = 0;
        if (uVar8 == 2) {
          local_9c = FUN_1800eaac0((longlong)puVar14,1,'\x01');
          uVar8 = FUN_1800eaac0((longlong)puVar14,1,'\x01');
          FUN_1800ebe00(puVar14,param_2,0x10,(ulonglong)local_9c);
          FUN_1800ebe00(puVar14,param_2,0x1d,(ulonglong)uVar8);
          FUN_1800ebe00(puVar14,param_2,0,(ulonglong)local_9c);
          FUN_1800ebe00(puVar14,param_2,0x200e,(ulonglong)local_9c);
          FUN_1800816e4((ulonglong)local_9c,param_2,param_3);
          FUN_1800ebe00(puVar14,param_2,0x37,(ulonglong)local_9c);
          FUN_1800eab60((longlong)puVar14,uVar8);
        }
        uVar18 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x800000;
        uVar8 = FUN_1800eaac0((longlong)puVar14,1,'\x01');
        FUN_1800ebe00(puVar14,param_2,(-(uint)(uVar18 != 0) & 0x2000) + 0x10,(ulonglong)uVar8);
        if (uVar18 == 0) {
          FUN_1800ebe00(puVar14,param_2,0x34,(ulonglong)uVar8);
        }
        uVar18 = 0;
        if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x100000) == 0) {
          FUN_1800eab60((longlong)puVar14,local_a4);
          local_a4 = uVar18;
        }
        FUN_1800eab60((longlong)puVar14,local_ac);
        uVar18 = FUN_1800eaac0((longlong)puVar14,3,'\x01');
        FUN_1800ebe00(puVar14,param_2,0x38,(ulonglong)uVar18);
        FUN_1800eab60((longlong)puVar14,uVar8);
        FUN_1800ebe00(puVar14,param_2,0x38,(ulonglong)uVar18);
        FUN_1800ebe00(puVar14,param_2,0x32,(ulonglong)uVar18);
        if (local_9c != 0) {
          FUN_1800ebe00(puVar14,param_2,0x38,(ulonglong)uVar18);
        }
        uVar8 = 0;
        if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x100000) == 0) {
          uVar8 = 0;
          FUN_1800eab60((longlong)puVar14,local_b4);
          local_b4 = uVar8;
          uVar8 = local_b4;
        }
        bVar16 = (byte)uVar8;
        if ((local_8c == local_78) && (local_94 == uVar8)) {
          uVar8 = 0x2000;
          local_b8 = 2;
          local_80 = 0x2038;
          uVar13 = 0x2032;
          bVar11 = 1;
        }
        else {
          local_80 = 0x38;
          uVar13 = 0x32;
          bVar11 = bVar16;
          local_b8 = bVar16;
        }
        if (local_90 == 0) {
          if ((bVar11 != 0) && (*(byte *)(param_3 + 0x74) == bVar16)) {
            FUN_18007dc38(param_1,param_3,param_2,0x2000,2,7,uVar18);
            goto LAB_18008280d;
          }
          local_res20 = local_res20 | bVar11;
          FUN_1800ebe00(puVar14,param_2,uVar8,(ulonglong)uVar6);
        }
        else if ((bVar11 == 0) || (*(byte *)(param_3 + 0x74) != bVar16)) {
          local_res20 = local_res20 | bVar11;
          FUN_1800ebe00(puVar14,param_2,uVar13,(ulonglong)uVar6);
        }
        else {
          FUN_18007dc38(param_1,param_3,param_2,0x2032,2,7,local_90);
LAB_18008280d:
          FUN_1800eab60((longlong)puVar14,uVar6);
          uVar6 = 0;
        }
        FUN_1800eab60((longlong)puVar14,uVar18);
        if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x100000) != 0) {
          uVar18 = FUN_1800eaac0((longlong)puVar14,3,'\x01');
          FUN_1800ebe00(puVar14,param_2,0x36,(ulonglong)uVar18);
          FUN_1800ebe00(puVar14,param_2,0x36,(ulonglong)uVar18);
          FUN_1800ebe00(puVar14,param_2,0x36,(ulonglong)uVar18);
          if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x20000000) == 0) {
            uVar9 = FUN_1800eaac0((longlong)puVar14,3,'\x01');
            FUN_1800ebe00(puVar14,param_2,0x36,(ulonglong)uVar9);
            FUN_1800ebe00(puVar14,param_2,0x36,(ulonglong)uVar9);
            FUN_1800ebe00(puVar14,param_2,0x36,(ulonglong)uVar9);
            FUN_1800ebe00(puVar14,param_2,0,(ulonglong)uVar9);
          }
          else {
            uVar9 = *(uint *)(param_3 + 0x15c);
          }
          uVar7 = 7;
          puVar12 = puVar14;
          FUN_1800ebe00(puVar14,param_2,0,(ulonglong)uVar18);
          FUN_18007e1c4(puVar12,param_2,param_3,uVar18,CONCAT44(in_stack_fffffffffffffecc,uVar7),0,0
                       );
          if (uVar9 != *(uint *)(param_3 + 0x15c)) {
            FUN_1800eab60((longlong)puVar14,uVar9);
          }
          uVar15 = (ulonglong)uVar18;
          uVar7 = 7;
          FUN_1800ebe00(puVar14,param_2,0,uVar15);
          puVar12 = puVar14;
          FUN_1800eab60((longlong)puVar14,local_a4);
          local_a4 = 0;
          if (bVar5 == 0) {
            FUN_18007e1c4(puVar12,param_2,param_3,uVar18,CONCAT44(in_stack_fffffffffffffecc,uVar7),0
                          ,0);
          }
          else {
            puVar12 = puVar14;
            uVar10 = FUN_1800eaac0((longlong)puVar14,3,'\x01');
            uVar9 = uVar10;
            FUN_180083490(puVar12,param_3,param_2,uVar15,uVar10);
            FUN_18007e1c4(puVar12,param_2,param_3,uVar10,CONCAT44(in_stack_fffffffffffffecc,uVar9),
                          uVar18,0);
            FUN_1800eab60((longlong)puVar14,uVar10);
          }
          FUN_1800eab60((longlong)puVar14,uVar18);
          if (((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x800000) == 0) &&
             ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x28) & 0x40000000) == 0)) {
            bVar4 = false;
            local_a8 = 0x10;
          }
          else {
            bVar4 = true;
            local_a8 = 0x2010;
          }
          uVar18 = FUN_1800eaac0((longlong)puVar14,1,'\x01');
          FUN_1800ebe00(puVar14,param_2,local_a8,(ulonglong)uVar18);
          puVar12 = (uint *)0x0;
          if (!bVar4) {
            puVar12 = puVar14;
            FUN_1800ebe00(puVar14,param_2,0x34,(ulonglong)uVar18);
          }
          FUN_1800816e4(puVar12,param_2,param_3);
          FUN_1800eab60((longlong)puVar14,uVar18);
          uVar18 = FUN_1800eaac0((longlong)puVar14,3,'\x01');
          FUN_1800ebe00(puVar14,param_2,0x38,(ulonglong)uVar18);
          FUN_1800ebe00(puVar14,param_2,0x38,(ulonglong)uVar18);
          FUN_1800eab60((longlong)puVar14,local_b4);
          local_b4 = 0;
          if (local_9c != 0) {
            FUN_1800ebe00(puVar14,param_2,0x38,(ulonglong)uVar18);
            FUN_1800eab60((longlong)puVar14,local_9c);
            local_9c = 0;
          }
          uVar9 = (uint)uVar17;
          if (local_90 == 0) {
            if (uVar9 == 0) {
              uVar17 = (ulonglong)uVar18;
              goto LAB_180082fcc;
            }
            if ((bVar11 == 0) || (*(char *)(param_3 + 0x74) != '\0')) {
              local_res20 = local_res20 | local_b8;
              FUN_1800ebe00(puVar14,param_2,uVar8,uVar17);
            }
            else {
              FUN_18007dc38(param_1,param_3,param_2,0x2000,3,7,uVar18);
LAB_180082ed0:
              FUN_1800eab60((longlong)puVar14,uVar9);
              uVar17 = 0;
            }
          }
          else if ((bVar11 == 0) || (*(char *)(param_3 + 0x74) != '\0')) {
            local_res20 = local_res20 | local_b8;
            if (uVar9 == 0) {
              FUN_1800ebe00(puVar14,param_2,local_80,(ulonglong)uVar18);
              uVar17 = (ulonglong)uVar18;
              goto LAB_180082fcc;
            }
            FUN_1800ebe00(puVar14,param_2,uVar13,uVar17);
          }
          else {
            if (uVar9 != 0) {
              FUN_18007dc38(param_1,param_3,param_2,0x2032,3,7,local_90);
              goto LAB_180082ed0;
            }
            FUN_18007dc38(param_1,param_3,param_2,0x2038,3,7,local_90);
          }
          if ((uint)uVar17 != uVar18) {
            FUN_1800eab60((longlong)puVar14,uVar18);
          }
        }
LAB_180082fcc:
        FUN_1800eab60((longlong)puVar14,local_90);
        FUN_1800eab60((longlong)puVar14,local_a4);
        FUN_1800eab60((longlong)puVar14,local_9c);
        FUN_1800eab60((longlong)puVar14,local_b4);
        if (local_94 != 0) {
          FUN_1800ebe00(puVar14,param_2,0x15,0);
        }
      }
      uVar8 = (uint)uVar17;
      local_8c = local_8c + 1;
    } while (local_8c < 8);
    pbVar1 = (byte *)(param_3 + 0x1c0);
    *pbVar1 = *pbVar1 & 0xfb;
    if ((*pbVar1 == 0) && (*(int *)(param_3 + 0x1a0) != 0)) {
      (**(code **)(*param_1 + 8))(param_1);
      *(undefined4 *)(param_3 + 0x1a0) = 0;
    }
    if (uVar6 != 0) {
      uVar18 = ~((uint)local_res20 << 0xd) & 0x2000;
      if ((uVar18 == 0) || (*(char *)(param_3 + 0x74) == '\0')) {
        uVar18 = uVar18 | 0x36;
      }
      else {
        FUN_1800ebe00(puVar14,param_2,0x2036,(ulonglong)uVar6);
        uVar18 = 0x36;
      }
      FUN_18007dc38(param_1,param_3,param_2,uVar18,2,7,uVar6);
    }
  }
  puVar14 = (uint *)(param_3 + 0x20);
  if (bVar3) {
    if (uVar8 != 0) {
      uVar18 = ~((uint)local_res20 << 0xc) & 0x2000;
      if ((uVar18 == 0) || (*(char *)(param_3 + 0x74) == '\0')) {
        uVar18 = uVar18 | 0x36;
      }
      else {
        FUN_1800ebe00(puVar14,param_2,0x2036,(ulonglong)uVar8);
        uVar18 = 0x36;
      }
      FUN_18007dc38(param_1,param_3,param_2,uVar18,3,7,uVar8);
    }
  }
  else {
    FUN_18007dc38(param_1,param_3,param_2,0x36,3,(-(*(char *)(param_3 + 0x1c8) != '\0') & 8U) + 7,
                  *(uint *)(param_3 + 0xbc));
  }
  FUN_1800eab60((longlong)puVar14,uVar8);
  FUN_1800eab60((longlong)puVar14,uVar6);
  return;
}

