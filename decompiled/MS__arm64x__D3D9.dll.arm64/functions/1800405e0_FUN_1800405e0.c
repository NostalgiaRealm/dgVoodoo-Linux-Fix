/*
 * FUN_1800405e0 at 1800405e0
 * undefined FUN_1800405e0(void)
 * Address ranges: 1800405e0-18004110f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800405e0(longlong param_1,uint param_2,uint param_3,longlong *param_4,longlong *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  longlong lVar8;
  uint uVar9;
  byte bVar10;
  bool bVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  longlong *plVar15;
  undefined8 uVar16;
  longlong *plVar17;
  longlong *plVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  uint uVar22;
  longlong lVar23;
  ulonglong *puVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  longlong lVar30;
  undefined4 uVar31;
  float fVar32;
  int7 local_148;
  undefined1 uStack_141;
  longlong local_140;
  int local_138;
  uint local_134;
  uint local_130;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  ulonglong local_110;
  longlong local_108;
  longlong *local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong *local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong *local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong *local_a8;
  longlong local_a0;
  longlong lStack_98;
  longlong local_90;
  longlong *plStack_88;
  longlong *local_80;
  longlong *local_78 [5];
  
  local_c0 = param_1 + 0x4000;
  lVar23 = param_1 + 0xf000;
  lVar29 = param_1 + 0xc000;
  lVar27 = param_1 + 0x8000;
  lVar30 = param_1 + 0x7000;
  local_100 = param_4;
  FUN_180040010(param_1,0,0,0);
  if ((*param_4 == 0) && (*param_5 == 0)) {
    plVar15 = *(longlong **)(param_1 + 0xfcc0);
    if (plVar15 != (longlong *)0x0) {
      iVar1 = *(int *)(param_1 + 0xfce8);
      iVar2 = *(int *)((longlong)plVar15 + 0x3c);
      iVar3 = *(int *)(param_1 + 0xfcf8);
      uVar16 = (**(code **)(*plVar15 + 0x108))();
      FUN_1800392f0(param_1,uVar16,iVar1 + iVar2 * iVar3);
    }
    plVar15 = *(longlong **)(param_1 + 0xfcc8);
    if (plVar15 != (longlong *)0x0) {
      iVar1 = *(int *)(param_1 + 0xfcec);
      iVar2 = *(int *)((longlong)plVar15 + 0x3c);
      iVar3 = *(int *)(param_1 + 0xfcfc);
      uVar16 = (**(code **)(*plVar15 + 0x108))();
      FUN_1800392f0(param_1,uVar16,iVar1 + iVar2 * iVar3);
    }
    plVar15 = *(longlong **)(param_1 + 0xfcd0);
    if (plVar15 != (longlong *)0x0) {
      iVar1 = *(int *)(param_1 + 0xfcf0);
      iVar2 = *(int *)((longlong)plVar15 + 0x3c);
      iVar3 = *(int *)(param_1 + 0xfd00);
      uVar16 = (**(code **)(*plVar15 + 0x108))();
      FUN_1800392f0(param_1,uVar16,iVar1 + iVar2 * iVar3);
    }
    plVar15 = *(longlong **)(param_1 + 0xfcd8);
    if (plVar15 != (longlong *)0x0) {
      iVar1 = *(int *)(param_1 + 0xfcf4);
      iVar2 = *(int *)((longlong)plVar15 + 0x3c);
      iVar3 = *(int *)(param_1 + 0xfd04);
      uVar16 = (**(code **)(*plVar15 + 0x108))();
      FUN_1800392f0(param_1,uVar16,iVar1 + iVar2 * iVar3);
    }
    plVar15 = *(longlong **)(param_1 + 0xfce0);
    if (plVar15 != (longlong *)0x0) {
      iVar1 = *(int *)(param_1 + 0xfd08);
      iVar2 = *(int *)((longlong)plVar15 + 0x3c);
      iVar3 = *(int *)(param_1 + 0xfd0c);
      uVar16 = (**(code **)(*plVar15 + 0x108))();
      FUN_180039560(param_1,uVar16,iVar1 + iVar2 * iVar3);
      cVar12 = (**(code **)(**(longlong **)(param_1 + 0xfce0) + 0x88))();
      if (cVar12 != '\0') {
        plVar15 = *(longlong **)(param_1 + 0xfce0);
        iVar1 = *(int *)(param_1 + 0xfd0c);
        iVar2 = *(int *)(param_1 + 0xfd08);
        iVar3 = *(int *)((longlong)plVar15 + 0x34);
        iVar4 = *(int *)((longlong)plVar15 + 0x3c);
        uVar16 = (**(code **)(*plVar15 + 0x108))();
        FUN_180039560(param_1,uVar16,iVar2 + (iVar3 + iVar1) * iVar4);
      }
    }
    *(undefined8 *)(param_1 + 0xfcd0) = 0;
    *(undefined8 *)(param_1 + 0xfcd8) = 0;
    *(undefined8 *)(param_1 + 0xfcc0) = 0;
    *(undefined8 *)(param_1 + 0xfcc8) = 0;
    uVar16 = *(undefined8 *)(param_1 + 0xf8d8);
    *(undefined8 *)(param_1 + 0xfbb0) = uVar16;
    *(undefined8 *)(param_1 + 0xfbb8) = uVar16;
    *(undefined8 *)(param_1 + 0xfba0) = uVar16;
    *(undefined8 *)(param_1 + 0xfba8) = uVar16;
    *(undefined8 *)(param_1 + 0xf95c) = 0;
    *(undefined8 *)(param_1 + 0xf954) = 0;
    *(undefined1 *)(param_1 + 0x7665) = 1;
    *(undefined4 *)(param_1 + 0xe5c) = 1;
    *(undefined1 *)(param_1 + 0xf6c1) = 1;
    *(undefined8 *)(param_1 + 0xfce0) = 0;
    *(undefined1 *)(param_1 + 0x10185) = 0;
    *(undefined8 *)(param_1 + 0xfcb0) = uVar16;
    *(undefined4 *)(param_1 + 0xf974) = 0;
    *(undefined8 *)(param_1 + 0x7598) = 0;
    *(undefined8 *)(param_1 + 0xfca0) = 0;
  }
  else {
    uVar20 = 0;
    local_78[0] = (longlong *)0x0;
    local_78[1] = (longlong *)0x0;
    local_78[2] = (longlong *)0x0;
    local_78[3] = (longlong *)0x0;
    if (param_2 != 0) {
      do {
        plVar15 = (longlong *)0x0;
        if (local_100[uVar20 * 2] != 0) {
          plVar15 = (longlong *)(local_100[uVar20 * 2] + -0x100);
        }
        local_78[uVar20] = plVar15;
        uVar14 = (int)uVar20 + 1;
        uVar20 = (ulonglong)uVar14;
      } while (uVar14 < param_2);
    }
    plVar15 = (longlong *)0x0;
    if (*param_5 != 0) {
      plVar15 = (longlong *)(*param_5 + -0x100);
    }
    local_c8 = local_78[0];
    if (param_2 == 0) {
      lVar25 = 0xfcc0;
      lVar28 = param_1;
    }
    else {
      local_120 = param_1 + 0x10000;
      lVar25 = param_1 + 0xfce8;
      plVar18 = (longlong *)(param_1 + 0xf6e0);
      lVar26 = param_1 + 0xfba0;
      local_128 = param_1 + 0xfcc0;
      local_140 = param_1 + 0xfcf8;
      local_e8 = param_1 + 0xf954;
      lVar28 = 0;
      uVar14 = 0;
      local_134 = param_2;
      local_130 = param_3;
      local_118 = lVar29;
      local_108 = param_1;
      local_e0 = plVar18;
      local_d8 = lVar26;
      local_a0 = lVar23;
      lStack_98 = lVar27;
      local_90 = lVar30;
      plStack_88 = param_5;
      local_80 = plVar15;
      do {
        lVar23 = local_140;
        plVar15 = *(longlong **)(local_128 + lVar28 * 8);
        if (plVar15 == (longlong *)0x0) {
          lVar30 = lVar28 << 2;
          lVar23 = lVar28 << 2;
          lVar29 = local_140;
          lVar27 = lVar25;
        }
        else {
          iVar2 = *(int *)(lVar25 + lVar28 * 4);
          iVar1 = *(int *)((longlong)plVar15 + 0x3c);
          iVar3 = *(int *)(local_140 + lVar28 * 4);
          uVar16 = (**(code **)(*plVar15 + 0x108))();
          FUN_1800392f0(param_1,uVar16,iVar2 + iVar1 * iVar3);
          lVar26 = local_d8;
          plVar18 = local_e0;
          lVar29 = lVar28 << 2;
          lVar27 = lVar28 << 2;
          lVar30 = lVar25;
        }
        plVar15 = local_78[lVar28];
        if (plVar15 == (longlong *)0x0) {
          *(undefined8 *)(local_128 + lVar28 * 8) = 0;
          *(undefined4 *)(lVar30 + lVar27) = 0;
          *(undefined4 *)(param_1 + 0xf954 + lVar28 * 4) = 0;
          *(undefined4 *)(lVar23 + lVar29) = 0;
          uVar13 = *(uint *)(local_118 + 0x38c8);
          lVar23 = *(longlong *)(*plVar18 + 0x1978);
          plVar15 = *(longlong **)
                     (*(longlong *)(lVar23 + 0x50) + (ulonglong)(uVar13 >> 0x10) * 0x10);
          (**(code **)(*plVar15 + 0x48))(plVar15,&local_d0);
          local_d0 = local_d0 + (ulonglong)(*(int *)(lVar23 + 0x20) * (uVar13 & 0xffff));
          *(longlong *)(param_1 + 0xfc80 + lVar28 * 8) = local_d0;
          *(longlong *)(lVar26 + lVar28 * 8) = local_d0;
          if (uVar14 == 0) {
            *(undefined8 *)(param_1 + 0xfca0) = 0;
            lVar23 = local_120;
          }
          else {
            lVar23 = param_1 + 0x10000;
          }
          bVar10 = *(byte *)(lVar23 + 0x185) & ((byte)(1 << (ulonglong)(uVar14 & 0x1f)) ^ 0xff);
        }
        else {
          local_b0 = lVar28 * 0x10;
          *(byte *)(param_1 + 0xf68c) =
               *(longlong *)(local_128 + lVar28 * 8) == 0 | *(byte *)(param_1 + 0xf68c);
          iVar1 = *(int *)((longlong)plVar15 + 0x3c);
          local_110 = (longlong)local_100 + 0xc;
          local_a8 = local_100 + 1;
          iVar2 = *(int *)(local_110 + local_b0);
          lVar8 = local_a8[lVar28 * 2];
          *(longlong **)(local_128 + lVar28 * 8) = plVar15;
          local_138 = (int)lVar8 + iVar1 * iVar2;
          uVar20 = (**(code **)(*plVar15 + 0x128))(plVar15);
          _local_148 = CONCAT44(stack0xfffffffffffffebc,(int)uVar20);
          local_b8 = *(longlong *)(*plVar18 + 0x1978);
          plVar17 = *(longlong **)
                     (*(longlong *)(local_b8 + 0x50) + (uVar20 >> 0x10 & 0xffff) * 0x10);
          (**(code **)(*plVar17 + 0x48))(plVar17,&local_f8);
          local_f8 = local_f8 + (ulonglong)(*(int *)(local_b8 + 0x20) * (uint)(ushort)local_148);
          *(longlong *)(lVar26 + lVar28 * 8) = local_f8;
          *(int *)(local_e8 + lVar28 * 4) = (int)plVar15[0x15];
          *(undefined4 *)(lVar30 + lVar27) = *(undefined4 *)((longlong)local_a8 + local_b0);
          *(undefined4 *)(lVar23 + lVar29) = *(undefined4 *)(local_110 + local_b0);
          cVar12 = (char)*(undefined4 *)((longlong)local_a8 + local_b0) +
                   (char)*(undefined4 *)((longlong)plVar15 + 0x3c) *
                   (char)*(undefined4 *)(local_110 + local_b0);
          local_110 = (**(code **)(*plVar15 + 0x108))(plVar15);
          uVar13 = *(uint *)(local_118 + 0x3a10);
          if (uVar13 == 0) {
LAB_180040b04:
            _local_148 = CONCAT17(1,(uint7)(byte)(cVar12 + 1) << 0x10);
            FUN_180041d20(param_1 + 64000,&local_110,&local_148);
          }
          else {
            uVar21 = 0;
            uVar19 = uVar13;
            do {
              uVar22 = uVar19 + uVar21 >> 1;
              uVar20 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar22 * 0x18);
              uVar9 = uVar22;
              if (uVar20 <= local_110) {
                if (local_110 <= uVar20) break;
                uVar21 = uVar22 + 1;
                uVar22 = uVar22 + 1;
                uVar9 = uVar19;
              }
              uVar19 = uVar9;
            } while (uVar19 != uVar21);
            if (((uVar22 == uVar13) ||
                (puVar24 = (ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar22 * 0x18)
                , *puVar24 != local_110)) || (puVar24 == (ulonglong *)0xfffffffffffffff0))
            goto LAB_180040b04;
            lVar23 = 0;
            if (((*(char *)((longlong)puVar24 + 0x12) == '\0') ||
                (lVar23 = 1, *(char *)((longlong)puVar24 + 0x13) == '\0')) ||
               ((lVar23 = 2, *(char *)((longlong)puVar24 + 0x14) == '\0' ||
                (lVar23 = 3, *(char *)((longlong)puVar24 + 0x15) == '\0')))) {
              *(char *)((longlong)puVar24 + lVar23 + 0x12) = cVar12 + '\x01';
            }
            *(undefined1 *)((longlong)puVar24 + 0x17) = 1;
          }
          if (uVar14 == 0) {
            uVar13 = (**(code **)(*plVar15 + 0x138))(plVar15,local_138);
            lVar23 = *(longlong *)(*plVar18 + 0x1978);
            plVar15 = *(longlong **)
                       (*(longlong *)(lVar23 + 0x50) + (ulonglong)(uVar13 >> 0x10) * 0x10);
            (**(code **)(*plVar15 + 0x48))(plVar15,&local_f0);
            local_f0 = local_f0 + (ulonglong)(*(int *)(lVar23 + 0x20) * (uVar13 & 0xffff));
            *(longlong *)(param_1 + 0xfc80 + lVar28 * 8) = local_f0;
            *(undefined4 *)(param_1 + 0xfca0) = *(undefined4 *)(local_e8 + lVar28 * 4);
            iVar1 = *(int *)(local_e8 + lVar28 * 4);
            if (iVar1 == 0x1c) {
              iVar1 = 0x1d;
            }
            *(int *)(param_1 + 0xfca4) = iVar1;
          }
          else {
            *(undefined8 *)(param_1 + 0xfc80 + lVar28 * 8) = *(undefined8 *)(lVar26 + lVar28 * 8);
          }
          *(undefined1 *)(param_1 + 0x1018b) = 1;
          bVar10 = *(byte *)(local_120 + 0x185) | (byte)(1 << (ulonglong)(uVar14 & 0x1f));
          lVar26 = local_d8;
          plVar18 = local_e0;
        }
        uVar14 = uVar14 + 1;
        lVar28 = lVar28 + 1;
        *(byte *)(local_120 + 0x185) = bVar10;
      } while (uVar14 < local_134);
      lVar28 = 0xfcc0;
      lVar25 = local_108;
      lVar27 = lStack_98;
      plVar15 = local_80;
      lVar29 = local_118;
      lVar23 = local_a0;
      param_5 = plStack_88;
      lVar30 = local_90;
      param_3 = local_130;
    }
    if (*(longlong **)(lVar28 + lVar25) == (longlong *)0x0) {
      bVar10 = false;
    }
    else {
      cVar12 = (**(code **)(**(longlong **)(lVar28 + lVar25) + 0x80))();
      bVar10 = cVar12 != '\0';
    }
    if (*(longlong **)(lVar27 + 0x7cc8) != (longlong *)0x0) {
      cVar12 = (**(code **)(**(longlong **)(lVar27 + 0x7cc8) + 0x80))();
      bVar10 = bVar10 | (cVar12 != '\0') << 1;
    }
    if (*(longlong **)(lVar27 + 0x7cd0) != (longlong *)0x0) {
      cVar12 = (**(code **)(**(longlong **)(lVar27 + 0x7cd0) + 0x80))();
      bVar10 = bVar10 | (cVar12 != '\0') << 2;
    }
    if ((*(longlong **)(lVar27 + 0x7cd8) != (longlong *)0x0) &&
       (cVar12 = (**(code **)(**(longlong **)(lVar27 + 0x7cd8) + 0x80))(), cVar12 != '\0')) {
      bVar10 = bVar10 | 8;
    }
    bVar5 = *(byte *)(lVar30 + 0x65c);
    *(byte *)(lVar30 + 0x65c) = bVar10;
    bVar7 = *(byte *)(param_1 + 0xf68c);
    bVar11 = bVar10 != bVar5;
    *(byte *)(param_1 + 0xf68c) = bVar11 | bVar7;
    if (param_3 != *(uint *)(param_1 + 0xe5c)) {
      if (*(uint *)(param_1 + 0xe5c) < 2) {
        uVar14 = 0xffffffff;
      }
      else {
        uVar14 = *(uint *)(param_1 + 0xe58);
      }
      if (param_3 < 2) {
        uVar13 = 0xffffffff;
      }
      else {
        uVar13 = *(uint *)(param_1 + 0xe58);
      }
      *(uint *)(param_1 + 0xe5c) = param_3;
      uVar21 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *(byte *)(param_1 + 0xf68c) = bVar7 | ((uVar21 & uVar14) != (uVar21 & uVar13) || bVar11);
    }
    if (plVar15 == (longlong *)0x0) {
      cVar12 = '\0';
    }
    else {
      cVar12 = (**(code **)(*plVar15 + 0x88))(plVar15);
    }
    cVar6 = *(char *)(lVar30 + 0x5a2);
    *(char *)(lVar30 + 0x5a2) = cVar12;
    plVar18 = *(longlong **)(lVar27 + 0x7ce0);
    *(byte *)(lVar23 + 0x68b) = cVar12 != cVar6 | *(byte *)(lVar23 + 0x68b);
    if (plVar18 != (longlong *)0x0) {
      iVar2 = *(int *)(param_1 + 0xfd08);
      iVar1 = *(int *)((longlong)plVar18 + 0x3c);
      iVar3 = *(int *)(param_1 + 0xfd0c);
      uVar16 = (**(code **)(*plVar18 + 0x108))();
      FUN_180039560(param_1,uVar16,iVar2 + iVar1 * iVar3);
      cVar12 = (**(code **)(**(longlong **)(lVar27 + 0x7ce0) + 0x88))();
      if (cVar12 != '\0') {
        plVar18 = *(longlong **)(lVar27 + 0x7ce0);
        iVar3 = *(int *)(param_1 + 0xfd0c);
        iVar1 = *(int *)((longlong)plVar18 + 0x34);
        iVar4 = *(int *)(param_1 + 0xfd08);
        iVar2 = *(int *)((longlong)plVar18 + 0x3c);
        uVar16 = (**(code **)(*plVar18 + 0x108))();
        FUN_180039560(param_1,uVar16,iVar4 + (iVar1 + iVar3) * iVar2);
      }
    }
    if (plVar15 == (longlong *)0x0) {
      uVar16 = *(undefined8 *)(lVar27 + 0x78d8);
      *(undefined4 *)(lVar29 + 0x3974) = 0;
      *(undefined8 *)(lVar27 + 0x7cb0) = uVar16;
      *(byte *)(lVar23 + 0x68b) = *(longlong *)(lVar27 + 0x7ce0) != 0 | *(byte *)(lVar23 + 0x68b);
      plVar18 = (longlong *)0x0;
    }
    else {
      lVar30 = param_5[1];
      iVar1 = *(int *)((longlong)param_5 + 0xc);
      iVar2 = *(int *)((longlong)plVar15 + 0x3c);
      uVar16 = (**(code **)(*plVar15 + 0x108))(plVar15);
      FUN_180039470(param_1,uVar16,(int)lVar30 + iVar2 * iVar1);
      cVar12 = (**(code **)(*plVar15 + 0x88))(plVar15);
      if (cVar12 != '\0') {
        lVar30 = param_5[1];
        iVar1 = *(int *)((longlong)param_5 + 0xc);
        iVar2 = *(int *)((longlong)plVar15 + 0x34);
        iVar3 = *(int *)((longlong)plVar15 + 0x3c);
        uVar16 = (**(code **)(*plVar15 + 0x108))(plVar15);
        FUN_180039470(param_1,uVar16,(int)lVar30 + (iVar2 + iVar1) * iVar3);
      }
      if ((*(longlong *)(lVar27 + 0x7ce0) == 0) ||
         (bVar10 = 0,
         *(int *)(&DAT_180231470 + (ulonglong)*(uint *)(*(longlong *)(lVar27 + 0x7ce0) + 0x2c) * 4)
         != *(int *)(&DAT_180231470 + (ulonglong)*(uint *)((longlong)plVar15 + 0x2c) * 4))) {
        bVar10 = 1;
      }
      *(byte *)(lVar23 + 0x68d) = *(byte *)(lVar23 + 0x68d) | bVar10;
      uVar14 = (**(code **)(*plVar15 + 0x130))
                         (plVar15,(int)param_5[1] +
                                  *(int *)((longlong)plVar15 + 0x3c) *
                                  *(int *)((longlong)param_5 + 0xc));
      lVar30 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1980);
      plVar18 = *(longlong **)(*(longlong *)(lVar30 + 0x50) + (ulonglong)(uVar14 >> 0x10) * 0x10);
      (**(code **)(*plVar18 + 0x48))(plVar18,&local_108);
      *(ulonglong *)(lVar27 + 0x7cb0) =
           local_108 + (ulonglong)(*(int *)(lVar30 + 0x20) * (uVar14 & 0xffff));
      *(int *)(lVar29 + 0x3974) = (int)plVar15[0x15];
      *(int *)(param_1 + 0xfd08) = (int)param_5[1];
      *(undefined4 *)(param_1 + 0xfd0c) = *(undefined4 *)((longlong)param_5 + 0xc);
      *(undefined1 *)(param_1 + 0x1018b) = 1;
      *(byte *)(lVar23 + 0x68b) = *(longlong *)(lVar27 + 0x7ce0) == 0 | *(byte *)(lVar23 + 0x68b);
      plVar18 = plVar15;
    }
    *(longlong **)(lVar27 + 0x7ce0) = plVar18;
    plVar18 = local_c8;
    if (local_c8 == (longlong *)0x0) {
      plVar18 = plVar15;
    }
    FUN_1800575a0(param_1,plVar18);
    FUN_1800576f0(param_1,plVar18);
    uVar31 = (**(code **)(*plVar18 + 0x58))(plVar18);
    _local_148 = CONCAT44(stack0xfffffffffffffebc,uVar31);
    fVar32 = (float)(**(code **)(*plVar18 + 0x60))(plVar18);
    if (((float)local_148 != *(float *)(local_c0 + 0x2920)) ||
       (fVar32 != *(float *)(local_c0 + 0x2924))) {
      *(undefined4 *)(local_c0 + 0x2928) = 0x3f800000;
      *(undefined4 *)(local_c0 + 0x292c) = 0x3f800000;
      *(float *)(local_c0 + 0x2920) = 1.0 / (float)local_148;
      *(float *)(local_c0 + 0x2924) = 1.0 / fVar32;
      *(undefined1 *)(lVar23 + 0x6c3) = 1;
    }
  }
  *(undefined1 *)(lVar23 + 0x68a) = 1;
  return;
}

