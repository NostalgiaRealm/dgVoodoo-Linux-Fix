/*
 * FUN_180043ba0 at 180043ba0
 * undefined FUN_180043ba0(void)
 * Address ranges: 180043ba0-180044663
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180043ba0(longlong param_1,uint param_2,uint param_3,longlong *param_4,longlong *param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  byte bVar12;
  bool bVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  longlong *plVar17;
  undefined8 uVar18;
  longlong *plVar19;
  longlong *plVar20;
  uint uVar21;
  ulonglong uVar22;
  longlong lVar23;
  uint uVar24;
  longlong lVar25;
  ulonglong *puVar26;
  longlong lVar27;
  longlong lVar28;
  int *piVar29;
  int *piVar30;
  float fVar31;
  float fVar32;
  int7 local_100;
  undefined1 uStack_f9;
  int local_f8;
  uint local_f4;
  longlong local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong *local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong *local_70 [4];
  
  local_f0 = param_1 + 0x7000;
  local_a0 = param_1 + 0x4000;
  lVar25 = param_1 + 0xf000;
  lVar27 = param_1 + 0x8000;
  local_e8 = param_5;
  local_d0 = param_4;
  FUN_1800435d0(param_1,0,0,0);
  if ((*param_4 == 0) && (*param_5 == 0)) {
    plVar17 = *(longlong **)(param_1 + 0xfcc0);
    if (plVar17 != (longlong *)0x0) {
      iVar3 = *(int *)(param_1 + 0xfce8);
      iVar4 = *(int *)((longlong)plVar17 + 0x3c);
      iVar5 = *(int *)(param_1 + 0xfcf8);
      uVar18 = (**(code **)(*plVar17 + 0x108))();
      FUN_18003c4e0(param_1,uVar18,iVar3 + iVar4 * iVar5);
    }
    plVar17 = *(longlong **)(param_1 + 0xfcc8);
    if (plVar17 != (longlong *)0x0) {
      iVar3 = *(int *)((longlong)plVar17 + 0x3c);
      iVar4 = *(int *)(param_1 + 0xfcfc);
      iVar5 = *(int *)(param_1 + 0xfcec);
      uVar18 = (**(code **)(*plVar17 + 0x108))();
      FUN_18003c4e0(param_1,uVar18,iVar5 + iVar3 * iVar4);
    }
    plVar17 = *(longlong **)(param_1 + 0xfcd0);
    if (plVar17 != (longlong *)0x0) {
      iVar3 = *(int *)((longlong)plVar17 + 0x3c);
      iVar4 = *(int *)(param_1 + 0xfd00);
      iVar5 = *(int *)(param_1 + 0xfcf0);
      uVar18 = (**(code **)(*plVar17 + 0x108))();
      FUN_18003c4e0(param_1,uVar18,iVar5 + iVar3 * iVar4);
    }
    plVar17 = *(longlong **)(param_1 + 0xfcd8);
    if (plVar17 != (longlong *)0x0) {
      iVar3 = *(int *)((longlong)plVar17 + 0x3c);
      iVar4 = *(int *)(param_1 + 0xfd04);
      iVar5 = *(int *)(param_1 + 0xfcf4);
      uVar18 = (**(code **)(*plVar17 + 0x108))();
      FUN_18003c4e0(param_1,uVar18,iVar5 + iVar3 * iVar4);
    }
    plVar17 = *(longlong **)(param_1 + 0xfce0);
    if (plVar17 != (longlong *)0x0) {
      iVar3 = *(int *)((longlong)plVar17 + 0x3c);
      iVar4 = *(int *)(param_1 + 0xfd08);
      iVar5 = *(int *)(param_1 + 0xfd0c);
      uVar18 = (**(code **)(*plVar17 + 0x108))();
      FUN_18003c730(param_1,uVar18,iVar4 + iVar3 * iVar5);
      cVar14 = (**(code **)(**(longlong **)(param_1 + 0xfce0) + 0x88))();
      if (cVar14 != '\0') {
        plVar17 = *(longlong **)(param_1 + 0xfce0);
        iVar3 = *(int *)(param_1 + 0xfd0c);
        iVar4 = *(int *)(param_1 + 0xfd08);
        iVar5 = *(int *)((longlong)plVar17 + 0x34);
        iVar6 = *(int *)((longlong)plVar17 + 0x3c);
        uVar18 = (**(code **)(*plVar17 + 0x108))();
        FUN_18003c730(param_1,uVar18,iVar4 + (iVar5 + iVar3) * iVar6);
      }
    }
    uVar18 = *(undefined8 *)(param_1 + 0xf8d8);
    *(undefined8 *)(param_1 + 0xfce0) = 0;
    *(undefined8 *)(param_1 + 0x7598) = 0;
    *(undefined8 *)(param_1 + 0xfcd0) = 0;
    *(undefined8 *)(param_1 + 0xfcd8) = 0;
    *(undefined8 *)(param_1 + 0xfcc0) = 0;
    *(undefined8 *)(param_1 + 0xfcc8) = 0;
    *(undefined8 *)(param_1 + 0xfbb0) = uVar18;
    *(undefined8 *)(param_1 + 0xfbb8) = uVar18;
    *(undefined8 *)(param_1 + 0xfba0) = uVar18;
    *(undefined8 *)(param_1 + 0xfba8) = uVar18;
    *(undefined8 *)(param_1 + 0xf95c) = 0;
    *(undefined8 *)(param_1 + 0xf954) = 0;
    *(undefined8 *)(param_1 + 0xfcb0) = uVar18;
    *(undefined4 *)(param_1 + 0xe5c) = 1;
    *(undefined8 *)(param_1 + 0xfca0) = 0;
    *(undefined4 *)(param_1 + 0xf974) = 0;
    *(undefined1 *)(param_1 + 0xf6c1) = 1;
    *(undefined1 *)(local_f0 + 0x665) = 1;
    *(undefined1 *)(param_1 + 0x10185) = 0;
  }
  else {
    uVar22 = 0;
    local_70[0] = (longlong *)0x0;
    local_70[1] = (longlong *)0x0;
    local_70[2] = (longlong *)0x0;
    local_70[3] = (longlong *)0x0;
    if (param_2 != 0) {
      do {
        plVar17 = (longlong *)0x0;
        if (local_d0[uVar22 * 2] != 0) {
          plVar17 = (longlong *)(local_d0[uVar22 * 2] + -0x100);
        }
        local_70[uVar22] = plVar17;
        uVar16 = (int)uVar22 + 1;
        uVar22 = (ulonglong)uVar16;
      } while (uVar16 < param_2);
    }
    uVar16 = 0;
    plVar17 = (longlong *)0x0;
    if (*local_e8 != 0) {
      plVar17 = (longlong *)(*local_e8 + -0x100);
    }
    local_a8 = local_70[0];
    if (param_2 == 0) {
      lVar28 = 0xfcc0;
      lVar23 = param_1;
    }
    else {
      lVar23 = param_1 + 0xfba0;
      lVar1 = param_1 + 0xf954;
      lVar2 = param_1 + 0xfcc0;
      local_80 = param_1 + 0xfc80;
      local_98 = param_1 + 0xfcf8;
      local_90 = param_1 + 0xfce8;
      lVar28 = 0;
      local_f4 = param_2;
      local_d8 = plVar17;
      local_b0 = lVar27;
      local_78 = lVar25;
      do {
        plVar17 = *(longlong **)(lVar2 + lVar28 * 8);
        if (plVar17 == (longlong *)0x0) {
          piVar30 = (int *)(param_1 + lVar28 * 4 + 0xfce8);
          piVar29 = (int *)(param_1 + lVar28 * 4 + 0xfcf8);
        }
        else {
          iVar3 = *(int *)((longlong)plVar17 + 0x3c);
          piVar29 = (int *)(local_98 + lVar28 * 4);
          iVar4 = *piVar29;
          piVar30 = (int *)(local_90 + lVar28 * 4);
          iVar5 = *piVar30;
          uVar18 = (**(code **)(*plVar17 + 0x108))();
          FUN_18003c4e0(param_1,uVar18,iVar5 + iVar3 * iVar4);
        }
        plVar17 = local_70[lVar28];
        if (plVar17 == (longlong *)0x0) {
          *(undefined8 *)(lVar2 + lVar28 * 8) = 0;
          *(undefined4 *)(lVar1 + lVar28 * 4) = 0;
          *piVar30 = 0;
          *piVar29 = 0;
          uVar15 = *(uint *)(param_1 + 0xf8c8);
          lVar25 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1978);
          plVar17 = *(longlong **)
                     (*(longlong *)(lVar25 + 0x50) + (ulonglong)(uVar15 >> 0x10) * 0x10);
          (**(code **)(*plVar17 + 0x48))(plVar17,&local_b8);
          local_b8 = local_b8 + (ulonglong)(*(int *)(lVar25 + 0x20) * (uVar15 & 0xffff));
          *(longlong *)(lVar23 + lVar28 * 8) = local_b8;
          *(longlong *)(local_80 + lVar28 * 8) = local_b8;
          if (uVar16 == 0) {
            *(undefined8 *)(param_1 + 0xfca0) = 0;
          }
          bVar12 = *(byte *)(param_1 + 0x10185) & ((byte)(1 << (ulonglong)(uVar16 & 0x1f)) ^ 0xff);
        }
        else {
          *(byte *)(param_1 + 0xf68c) =
               *(longlong *)(lVar2 + lVar28 * 8) == 0 | *(byte *)(param_1 + 0xf68c);
          iVar4 = *(int *)((longlong)plVar17 + 0x3c);
          local_e0 = local_d0 + lVar28 * 2;
          lVar25 = local_e0[1];
          iVar3 = *(int *)((longlong)local_e0 + 0xc);
          *(longlong **)(lVar2 + lVar28 * 8) = plVar17;
          local_f8 = (int)lVar25 + iVar3 * iVar4;
          uVar22 = (**(code **)(*plVar17 + 0x128))(plVar17);
          _local_100 = CONCAT44(stack0xffffffffffffff04,(int)uVar22);
          local_88 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1978);
          plVar19 = *(longlong **)
                     (*(longlong *)(local_88 + 0x50) + (uVar22 >> 0x10 & 0xffff) * 0x10);
          (**(code **)(*plVar19 + 0x48))(plVar19,&local_c8);
          local_c8 = local_c8 + (ulonglong)(*(int *)(local_88 + 0x20) * (uint)(ushort)local_100);
          *(longlong *)(lVar23 + lVar28 * 8) = local_c8;
          *(int *)(lVar1 + lVar28 * 4) = (int)plVar17[0x15];
          *piVar30 = (int)local_e0[1];
          *piVar29 = *(int *)((longlong)local_e0 + 0xc);
          cVar14 = (char)(int)local_e0[1] +
                   (char)*(undefined4 *)((longlong)local_e0 + 0xc) *
                   (char)*(undefined4 *)((longlong)plVar17 + 0x3c);
          local_e0 = (longlong *)(**(code **)(*plVar17 + 0x108))(plVar17);
          uVar15 = 0;
          uVar7 = *(uint *)(param_1 + 0xfa10);
          if (uVar7 == 0) {
LAB_180044098:
            _local_100 = CONCAT17(1,(uint7)(byte)(cVar14 + 1) << 0x10);
            FUN_1800452b0(param_1 + 64000,&local_e0,&local_100);
          }
          else {
            uVar24 = uVar7;
            do {
              uVar21 = uVar24 + uVar15 >> 1;
              plVar19 = *(longlong **)(*(longlong *)(local_b0 + 0x7a08) + (ulonglong)uVar21 * 0x18);
              uVar11 = uVar21;
              if (plVar19 <= local_e0) {
                if (local_e0 <= plVar19) break;
                uVar15 = uVar21 + 1;
                uVar21 = uVar15;
                uVar11 = uVar24;
              }
              uVar24 = uVar11;
            } while (uVar24 != uVar15);
            if (((uVar21 == uVar7) ||
                (puVar26 = (ulonglong *)
                           (*(longlong *)(local_b0 + 0x7a08) + (ulonglong)uVar21 * 0x18),
                (longlong *)*puVar26 != local_e0)) || (puVar26 == (ulonglong *)0xfffffffffffffff0))
            goto LAB_180044098;
            lVar25 = 0;
            if (((*(char *)((longlong)puVar26 + 0x12) == '\0') ||
                (lVar25 = 1, *(char *)((longlong)puVar26 + 0x13) == '\0')) ||
               ((lVar25 = 2, *(char *)((longlong)puVar26 + 0x14) == '\0' ||
                (lVar25 = 3, *(char *)((longlong)puVar26 + 0x15) == '\0')))) {
              *(char *)((longlong)puVar26 + lVar25 + 0x12) = cVar14 + '\x01';
            }
            *(undefined1 *)((longlong)puVar26 + 0x17) = 1;
          }
          if (uVar16 == 0) {
            uVar15 = (**(code **)(*plVar17 + 0x138))(plVar17,local_f8);
            lVar25 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1978);
            plVar17 = *(longlong **)
                       (*(longlong *)(lVar25 + 0x50) + (ulonglong)(uVar15 >> 0x10) * 0x10);
            (**(code **)(*plVar17 + 0x48))(plVar17,&local_c0);
            local_c0 = local_c0 + (ulonglong)(*(int *)(lVar25 + 0x20) * (uVar15 & 0xffff));
            *(longlong *)(param_1 + 0xfc80 + lVar28 * 8) = local_c0;
            *(undefined4 *)(param_1 + 0xfca0) = *(undefined4 *)(lVar1 + lVar28 * 4);
            iVar3 = *(int *)(lVar1 + lVar28 * 4);
            if (iVar3 == 0x1c) {
              iVar3 = 0x1d;
            }
            *(int *)(param_1 + 0xfca4) = iVar3;
          }
          else {
            *(undefined8 *)(param_1 + 0xfc80 + lVar28 * 8) = *(undefined8 *)(lVar23 + lVar28 * 8);
          }
          *(undefined1 *)(param_1 + 0x1018b) = 1;
          bVar12 = *(byte *)(param_1 + 0x10185) | (byte)(1 << (ulonglong)(uVar16 & 0x1f));
        }
        *(byte *)(param_1 + 0x10185) = bVar12;
        uVar16 = uVar16 + 1;
        lVar28 = lVar28 + 1;
      } while (uVar16 < local_f4);
      lVar28 = param_1;
      lVar23 = 0xfcc0;
      lVar27 = local_b0;
      plVar17 = local_d8;
      lVar25 = local_78;
    }
    if (*(longlong **)(lVar23 + lVar28) == (longlong *)0x0) {
      bVar12 = false;
    }
    else {
      cVar14 = (**(code **)(**(longlong **)(lVar23 + lVar28) + 0x80))();
      bVar12 = cVar14 != '\0';
    }
    if (*(longlong **)(lVar27 + 0x7cc8) != (longlong *)0x0) {
      cVar14 = (**(code **)(**(longlong **)(lVar27 + 0x7cc8) + 0x80))();
      bVar12 = bVar12 | (cVar14 != '\0') << 1;
    }
    if (*(longlong **)(lVar27 + 0x7cd0) != (longlong *)0x0) {
      cVar14 = (**(code **)(**(longlong **)(lVar27 + 0x7cd0) + 0x80))();
      bVar12 = bVar12 | (cVar14 != '\0') << 2;
    }
    if (*(longlong **)(lVar27 + 0x7cd8) != (longlong *)0x0) {
      cVar14 = (**(code **)(**(longlong **)(lVar27 + 0x7cd8) + 0x80))();
      bVar12 = bVar12 | (cVar14 != '\0') << 3;
    }
    bVar10 = *(byte *)(param_1 + 0xf68c);
    bVar8 = *(byte *)(local_f0 + 0x65c);
    *(byte *)(local_f0 + 0x65c) = bVar12;
    bVar13 = bVar12 != bVar8;
    *(byte *)(param_1 + 0xf68c) = bVar13 | bVar10;
    if (param_3 != *(uint *)(param_1 + 0xe5c)) {
      if (*(uint *)(param_1 + 0xe5c) < 2) {
        uVar16 = 0xffffffff;
      }
      else {
        uVar16 = *(uint *)(param_1 + 0xe58);
      }
      if (param_3 < 2) {
        uVar15 = 0xffffffff;
      }
      else {
        uVar15 = *(uint *)(param_1 + 0xe58);
      }
      *(uint *)(param_1 + 0xe5c) = param_3;
      uVar7 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *(byte *)(param_1 + 0xf68c) = bVar10 | ((uVar7 & uVar16) != (uVar7 & uVar15) || bVar13);
    }
    if (plVar17 == (longlong *)0x0) {
      cVar14 = '\0';
    }
    else {
      cVar14 = (**(code **)(*plVar17 + 0x88))(plVar17);
    }
    plVar19 = *(longlong **)(lVar27 + 0x7ce0);
    cVar9 = *(char *)(local_f0 + 0x5a2);
    *(char *)(local_f0 + 0x5a2) = cVar14;
    *(byte *)(lVar25 + 0x68b) = cVar14 != cVar9 | *(byte *)(lVar25 + 0x68b);
    if (plVar19 != (longlong *)0x0) {
      iVar4 = *(int *)(param_1 + 0xfd08);
      iVar5 = *(int *)(param_1 + 0xfd0c);
      iVar3 = *(int *)((longlong)plVar19 + 0x3c);
      uVar18 = (**(code **)(*plVar19 + 0x108))();
      FUN_18003c730(param_1,uVar18,iVar4 + iVar5 * iVar3);
      cVar14 = (**(code **)(**(longlong **)(lVar27 + 0x7ce0) + 0x88))();
      if (cVar14 != '\0') {
        plVar19 = *(longlong **)(lVar27 + 0x7ce0);
        iVar5 = *(int *)(param_1 + 0xfd0c);
        iVar3 = *(int *)((longlong)plVar19 + 0x34);
        iVar6 = *(int *)(param_1 + 0xfd08);
        iVar4 = *(int *)((longlong)plVar19 + 0x3c);
        uVar18 = (**(code **)(*plVar19 + 0x108))();
        FUN_18003c730(param_1,uVar18,iVar6 + (iVar5 + iVar3) * iVar4);
      }
    }
    plVar19 = local_e8;
    if (plVar17 == (longlong *)0x0) {
      plVar19 = (longlong *)0x0;
      *(undefined8 *)(lVar27 + 0x7cb0) = *(undefined8 *)(lVar27 + 0x78d8);
      *(undefined4 *)(param_1 + 0xf974) = 0;
      bVar13 = *(longlong *)(lVar27 + 0x7ce0) != 0;
    }
    else {
      iVar4 = *(int *)((longlong)plVar17 + 0x3c);
      lVar28 = local_e8[1];
      iVar3 = *(int *)((longlong)local_e8 + 0xc);
      uVar18 = (**(code **)(*plVar17 + 0x108))(plVar17);
      FUN_18003c650(param_1,uVar18,(int)lVar28 + iVar4 * iVar3);
      cVar14 = (**(code **)(*plVar17 + 0x88))(plVar17);
      if (cVar14 != '\0') {
        lVar28 = plVar19[1];
        iVar3 = *(int *)((longlong)plVar19 + 0xc);
        iVar4 = *(int *)((longlong)plVar17 + 0x34);
        iVar5 = *(int *)((longlong)plVar17 + 0x3c);
        uVar18 = (**(code **)(*plVar17 + 0x108))(plVar17);
        FUN_18003c650(param_1,uVar18,(int)lVar28 + (iVar4 + iVar3) * iVar5);
      }
      plVar19 = local_e8;
      if ((*(longlong *)(lVar27 + 0x7ce0) == 0) ||
         (bVar12 = 0,
         *(int *)(&DAT_18022a270 + (ulonglong)*(uint *)(*(longlong *)(lVar27 + 0x7ce0) + 0x2c) * 4)
         != *(int *)(&DAT_18022a270 + (ulonglong)*(uint *)((longlong)plVar17 + 0x2c) * 4))) {
        bVar12 = 1;
      }
      *(byte *)(lVar25 + 0x68d) = *(byte *)(lVar25 + 0x68d) | bVar12;
      uVar16 = (**(code **)(*plVar17 + 0x130))
                         (plVar17,(int)local_e8[1] +
                                  *(int *)((longlong)plVar17 + 0x3c) *
                                  *(int *)((longlong)local_e8 + 0xc));
      lVar28 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1980);
      plVar20 = *(longlong **)(*(longlong *)(lVar28 + 0x50) + (ulonglong)(uVar16 >> 0x10) * 0x10);
      (**(code **)(*plVar20 + 0x48))(plVar20,&local_d8);
      *(ulonglong *)(lVar27 + 0x7cb0) =
           (longlong)local_d8 + (ulonglong)(*(int *)(lVar28 + 0x20) * (uVar16 & 0xffff));
      *(int *)(param_1 + 0xf974) = (int)plVar17[0x15];
      *(int *)(param_1 + 0xfd08) = (int)plVar19[1];
      *(undefined4 *)(param_1 + 0xfd0c) = *(undefined4 *)((longlong)plVar19 + 0xc);
      *(undefined1 *)(param_1 + 0x1018b) = 1;
      bVar13 = *(longlong *)(lVar27 + 0x7ce0) == 0;
      plVar19 = plVar17;
    }
    bVar12 = *(byte *)(lVar25 + 0x68b);
    *(longlong **)(lVar27 + 0x7ce0) = plVar19;
    *(byte *)(lVar25 + 0x68b) = bVar13 | bVar12;
    plVar19 = local_a8;
    if (local_a8 == (longlong *)0x0) {
      plVar19 = plVar17;
    }
    FUN_180059850(param_1,plVar19);
    FUN_1800599a0(param_1,plVar19);
    fVar31 = (float)(**(code **)(*plVar19 + 0x58))(plVar19);
    fVar32 = (float)(**(code **)(*plVar19 + 0x60))(plVar19);
    if ((fVar31 != *(float *)(local_a0 + 0x2920)) || (fVar32 != *(float *)(local_a0 + 0x2924))) {
      *(undefined4 *)(local_a0 + 0x2928) = 0x3f800000;
      *(undefined4 *)(local_a0 + 0x292c) = 0x3f800000;
      *(float *)(local_a0 + 0x2920) = 1.0 / fVar31;
      *(float *)(local_a0 + 0x2924) = 1.0 / fVar32;
      *(undefined1 *)(lVar25 + 0x6c3) = 1;
    }
  }
  *(undefined1 *)(lVar25 + 0x68a) = 1;
  return;
}

