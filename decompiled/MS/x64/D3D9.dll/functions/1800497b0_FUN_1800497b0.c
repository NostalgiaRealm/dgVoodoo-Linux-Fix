/*
 * FUN_1800497b0 at 1800497b0
 * undefined __fastcall FUN_1800497b0(longlong param_1, uint param_2, uint param_3, longlong * param_4, longlong * param_5)
 * Address ranges: 1800497b0-18004a1e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800497b0(longlong param_1,uint param_2,uint param_3,longlong *param_4,longlong *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  char cVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  longlong *plVar19;
  longlong *plVar21;
  longlong lVar22;
  uint uVar23;
  uint uVar24;
  longlong *plVar25;
  uint uVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  longlong *local_res20;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  ulonglong local_88;
  longlong *local_80;
  longlong *local_78 [7];
  ulonglong uVar20;
  
  local_res20 = param_4;
  FUN_180049350(param_1,0,0,0);
  if ((*param_4 == 0) && (*param_5 == 0)) {
    plVar25 = *(longlong **)(param_1 + 0xfcc0);
    if (plVar25 != (longlong *)0x0) {
      uVar5 = *(undefined4 *)(param_1 + 0xfcf8);
      uVar6 = *(undefined4 *)((longlong)plVar25 + 0x3c);
      uVar7 = *(undefined4 *)(param_1 + 0xfce8);
      uVar16 = (**(code **)(*plVar25 + 0x108))();
      FUN_1800438c0(param_1,uVar16,(char)uVar5 * (char)uVar6 + (char)uVar7);
    }
    plVar25 = *(longlong **)(param_1 + 0xfcc8);
    if (plVar25 != (longlong *)0x0) {
      uVar5 = *(undefined4 *)(param_1 + 0xfcfc);
      uVar6 = *(undefined4 *)((longlong)plVar25 + 0x3c);
      uVar7 = *(undefined4 *)(param_1 + 0xfcec);
      uVar16 = (**(code **)(*plVar25 + 0x108))();
      FUN_1800438c0(param_1,uVar16,(char)uVar5 * (char)uVar6 + (char)uVar7);
    }
    plVar25 = *(longlong **)(param_1 + 0xfcd0);
    if (plVar25 != (longlong *)0x0) {
      uVar5 = *(undefined4 *)(param_1 + 0xfd00);
      uVar6 = *(undefined4 *)((longlong)plVar25 + 0x3c);
      uVar7 = *(undefined4 *)(param_1 + 0xfcf0);
      uVar16 = (**(code **)(*plVar25 + 0x108))();
      FUN_1800438c0(param_1,uVar16,(char)uVar5 * (char)uVar6 + (char)uVar7);
    }
    plVar25 = *(longlong **)(param_1 + 0xfcd8);
    if (plVar25 != (longlong *)0x0) {
      uVar5 = *(undefined4 *)(param_1 + 0xfd04);
      uVar6 = *(undefined4 *)((longlong)plVar25 + 0x3c);
      uVar7 = *(undefined4 *)(param_1 + 0xfcf4);
      uVar16 = (**(code **)(*plVar25 + 0x108))();
      FUN_1800438c0(param_1,uVar16,(char)uVar5 * (char)uVar6 + (char)uVar7);
    }
    plVar25 = *(longlong **)(param_1 + 0xfce0);
    if (plVar25 != (longlong *)0x0) {
      uVar5 = *(undefined4 *)((longlong)plVar25 + 0x3c);
      uVar6 = *(undefined4 *)(param_1 + 0xfd0c);
      uVar7 = *(undefined4 *)(param_1 + 0xfd08);
      uVar16 = (**(code **)(*plVar25 + 0x108))();
      FUN_180043bc0(param_1,uVar16,(char)uVar5 * (char)uVar6 + (char)uVar7);
      cVar12 = (**(code **)(**(longlong **)(param_1 + 0xfce0) + 0x88))();
      if (cVar12 != '\0') {
        plVar25 = *(longlong **)(param_1 + 0xfce0);
        uVar5 = *(undefined4 *)((longlong)plVar25 + 0x34);
        uVar6 = *(undefined4 *)(param_1 + 0xfd0c);
        uVar7 = *(undefined4 *)((longlong)plVar25 + 0x3c);
        uVar8 = *(undefined4 *)(param_1 + 0xfd08);
        uVar16 = (**(code **)(*plVar25 + 0x108))();
        FUN_180043bc0(param_1,uVar16,((char)uVar5 + (char)uVar6) * (char)uVar7 + (char)uVar8);
      }
    }
    uVar10 = *(undefined8 *)(param_1 + 0xf8d8);
    *(undefined8 *)(param_1 + 0xfbb8) = uVar10;
    *(undefined8 *)(param_1 + 0xfbb0) = uVar10;
    *(undefined8 *)(param_1 + 0xfba8) = uVar10;
    *(undefined8 *)(param_1 + 0xfba0) = uVar10;
    *(undefined8 *)(param_1 + 0xfcb0) = uVar10;
    *(undefined8 *)(param_1 + 0xfcd8) = 0;
    *(undefined8 *)(param_1 + 0xfcd0) = 0;
    *(undefined8 *)(param_1 + 0xfcc8) = 0;
    *(undefined8 *)(param_1 + 0xfcc0) = 0;
    *(undefined8 *)(param_1 + 0xf95c) = 0;
    *(undefined8 *)(param_1 + 0xf954) = 0;
    *(undefined8 *)(param_1 + 0xfce0) = 0;
    *(undefined4 *)(param_1 + 0xf974) = 0;
    *(undefined8 *)(param_1 + 0x7598) = 0;
    *(undefined1 *)(param_1 + 0x7665) = 1;
    *(undefined4 *)(param_1 + 0xe5c) = 1;
    *(undefined8 *)(param_1 + 0xfca0) = 0;
    *(undefined1 *)(param_1 + 0xf6c1) = 1;
    *(undefined1 *)(param_1 + 0x10185) = 0;
  }
  else {
    plVar21 = (longlong *)0x0;
    local_78[0] = (longlong *)0x0;
    local_78[1] = (longlong *)0x0;
    local_78[2] = (longlong *)0x0;
    local_78[3] = (longlong *)0x0;
    plVar25 = plVar21;
    if (param_2 == 0) {
      plVar25 = (longlong *)(*param_5 + -0x100);
      if (*param_5 == 0) {
        plVar25 = (longlong *)0x0;
      }
    }
    else {
      do {
        plVar19 = (longlong *)(param_4[(longlong)plVar25 * 2] + -0x100);
        if (param_4[(longlong)plVar25 * 2] == 0) {
          plVar19 = plVar21;
        }
        uVar23 = (int)plVar25 + 1;
        local_78[(longlong)plVar25] = plVar19;
        plVar25 = (longlong *)(ulonglong)uVar23;
      } while (uVar23 < param_2);
      plVar19 = plVar21;
      local_80 = (longlong *)(*param_5 + -0x100);
      if (*param_5 == 0) {
        local_80 = plVar21;
      }
      do {
        plVar25 = *(longlong **)(param_1 + 0xfcc0 + (longlong)plVar19 * 8);
        puVar1 = (undefined4 *)(param_1 + 0xfcf8 + (longlong)plVar19 * 4);
        puVar2 = (undefined4 *)(param_1 + 0xfce8 + (longlong)plVar19 * 4);
        if (plVar25 != (longlong *)0x0) {
          uVar5 = *puVar1;
          uVar6 = *(undefined4 *)((longlong)plVar25 + 0x3c);
          uVar7 = *puVar2;
          uVar16 = (**(code **)(*plVar25 + 0x108))();
          FUN_1800438c0(param_1,uVar16,(char)uVar5 * (char)uVar6 + (char)uVar7);
        }
        plVar25 = local_78[(longlong)plVar19];
        uVar23 = (uint)plVar21;
        if (plVar25 == (longlong *)0x0) {
          *(undefined8 *)(param_1 + 0xfcc0 + (longlong)plVar19 * 8) = 0;
          *(undefined4 *)(param_1 + 0xf954 + (longlong)plVar19 * 4) = 0;
          *puVar2 = 0;
          *puVar1 = 0;
          uVar14 = *(uint *)(param_1 + 0xf8c8);
          lVar17 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1978);
          plVar25 = *(longlong **)
                     (*(longlong *)(lVar17 + 0x50) + (ulonglong)(uVar14 >> 0x10) * 0x10);
          (**(code **)(*plVar25 + 0x48))(plVar25,&local_90);
          local_90 = local_90 + (ulonglong)((uVar14 & 0xffff) * *(int *)(lVar17 + 0x20));
          *(longlong *)(param_1 + 0xfba0 + (longlong)plVar19 * 8) = local_90;
          *(longlong *)(param_1 + 0xfc80 + (longlong)plVar19 * 8) = local_90;
          if (uVar23 == 0) {
            *(undefined8 *)(param_1 + 0xfca0) = 0;
          }
          bVar13 = *(byte *)(param_1 + 0x10185) & ~(byte)(1 << (uVar23 & 0x1f));
        }
        else {
          lVar22 = (longlong)plVar19 * 0x10;
          *(byte *)(param_1 + 0xf68c) =
               *(byte *)(param_1 + 0xf68c) |
               *(longlong *)(param_1 + 0xfcc0 + (longlong)plVar19 * 8) == 0;
          iVar9 = *(int *)(lVar22 + 0xc + (longlong)param_4);
          iVar15 = *(int *)((longlong)plVar25 + 0x3c);
          lVar11 = param_4[(longlong)plVar19 * 2 + 1];
          *(longlong **)(param_1 + 0xfcc0 + (longlong)plVar19 * 8) = plVar25;
          uVar14 = (**(code **)(*plVar25 + 0x128))();
          lVar17 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1978);
          plVar25 = *(longlong **)
                     (*(longlong *)(lVar17 + 0x50) + (ulonglong)(uVar14 >> 0x10) * 0x10);
          (**(code **)(*plVar25 + 0x48))(plVar25,&local_a0);
          plVar25 = local_78[(longlong)plVar19];
          local_a0 = local_a0 + (ulonglong)((uVar14 & 0xffff) * *(int *)(lVar17 + 0x20));
          *(longlong *)(param_1 + 0xfba0 + (longlong)plVar19 * 8) = local_a0;
          *(int *)(param_1 + 0xf954 + (longlong)plVar19 * 4) = (int)plVar25[0x15];
          *puVar2 = (int)local_res20[(longlong)plVar19 * 2 + 1];
          *puVar1 = *(undefined4 *)(lVar22 + 0xc + (longlong)local_res20);
          cVar12 = (char)*(undefined4 *)(lVar22 + 0xc + (longlong)local_res20) *
                   (char)*(undefined4 *)((longlong)plVar25 + 0x3c) +
                   (char)(int)local_res20[(longlong)plVar19 * 2 + 1];
          local_88 = (**(code **)(*plVar25 + 0x108))(plVar25);
          uVar14 = *(uint *)(param_1 + 0xfa10);
          uVar26 = 0;
          if (uVar14 == 0) {
LAB_180049c64:
            local_a8 = (ulonglong)CONCAT51(0x100000000,cVar12 + '\x01') << 0x10;
            FUN_18004b4c0((longlong *)(param_1 + 64000),&local_88,&local_a8);
          }
          else {
            lVar17 = *(longlong *)(param_1 + 0xfa08);
            uVar24 = uVar14;
            do {
              uVar18 = uVar24 + uVar26 >> 1;
              uVar20 = (ulonglong)uVar18;
              uVar16 = *(ulonglong *)(lVar17 + uVar20 * 0x18);
              if (uVar16 <= local_88) {
                if (local_88 <= uVar16) break;
                uVar26 = uVar18 + 1;
                uVar20 = (ulonglong)uVar26;
                uVar18 = uVar24;
              }
              uVar24 = uVar18;
            } while (uVar24 != uVar26);
            if ((((uint)uVar20 == uVar14) ||
                (lVar22 = lVar17 + uVar20 * 0x18, *(ulonglong *)(lVar17 + uVar20 * 0x18) != local_88
                )) || (lVar22 == -0x10)) goto LAB_180049c64;
            lVar17 = 0;
            if (((*(char *)(lVar22 + 0x12) == '\0') ||
                (lVar17 = 1, *(char *)(lVar22 + 0x13) == '\0')) ||
               ((lVar17 = 2, *(char *)(lVar22 + 0x14) == '\0' ||
                (lVar17 = 3, *(char *)(lVar22 + 0x15) == '\0')))) {
              *(char *)(lVar17 + 0x12 + lVar22) = cVar12 + '\x01';
            }
            *(undefined1 *)(lVar22 + 0x17) = 1;
          }
          if (uVar23 == 0) {
            uVar14 = (**(code **)(*plVar25 + 0x138))(plVar25,iVar9 * iVar15 + (int)lVar11);
            lVar17 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1978);
            plVar25 = *(longlong **)
                       (*(longlong *)(lVar17 + 0x50) + (ulonglong)(uVar14 >> 0x10) * 0x10);
            (**(code **)(*plVar25 + 0x48))(plVar25,&local_98);
            local_98 = local_98 + (ulonglong)((uVar14 & 0xffff) * *(int *)(lVar17 + 0x20));
            *(longlong *)(param_1 + 0xfc80 + (longlong)plVar19 * 8) = local_98;
            *(undefined4 *)(param_1 + 0xfca0) =
                 *(undefined4 *)(param_1 + 0xf954 + (longlong)plVar19 * 4);
            iVar9 = *(int *)(param_1 + 0xf954 + (longlong)plVar19 * 4);
            iVar15 = 0x1d;
            if (iVar9 != 0x1c) {
              iVar15 = iVar9;
            }
            *(int *)(param_1 + 0xfca4) = iVar15;
          }
          else {
            *(undefined8 *)(param_1 + 0xfc80 + (longlong)plVar19 * 8) =
                 *(undefined8 *)(param_1 + 0xfba0 + (longlong)plVar19 * 8);
          }
          bVar13 = *(byte *)(param_1 + 0x10185) | (byte)(1 << (uVar23 & 0x1f));
          *(undefined1 *)(param_1 + 0x1018b) = 1;
        }
        plVar21 = (longlong *)(ulonglong)(uVar23 + 1);
        *(byte *)(param_1 + 0x10185) = bVar13;
        param_4 = local_res20;
        plVar25 = local_80;
        plVar19 = (longlong *)((longlong)plVar19 + 1);
      } while (uVar23 + 1 < param_2);
    }
    if (*(longlong **)(param_1 + 0xfcc0) == (longlong *)0x0) {
      bVar13 = false;
      bVar27 = false;
    }
    else {
      cVar12 = (**(code **)(**(longlong **)(param_1 + 0xfcc0) + 0x80))();
      bVar13 = cVar12 != '\0';
      bVar27 = cVar12 != '\0';
    }
    if ((*(longlong **)(param_1 + 0xfcc8) != (longlong *)0x0) &&
       (cVar12 = (**(code **)(**(longlong **)(param_1 + 0xfcc8) + 0x80))(), cVar12 != '\0')) {
      bVar13 = bVar27 | 2;
    }
    if ((*(longlong **)(param_1 + 0xfcd0) != (longlong *)0x0) &&
       (cVar12 = (**(code **)(**(longlong **)(param_1 + 0xfcd0) + 0x80))(), cVar12 != '\0')) {
      bVar13 = bVar13 | 4;
    }
    if ((*(longlong **)(param_1 + 0xfcd8) != (longlong *)0x0) &&
       (cVar12 = (**(code **)(**(longlong **)(param_1 + 0xfcd8) + 0x80))(), cVar12 != '\0')) {
      bVar13 = bVar13 | 8;
    }
    bVar3 = *(byte *)(param_1 + 0x765c);
    *(byte *)(param_1 + 0x765c) = bVar13;
    bVar13 = bVar13 != bVar3 | *(byte *)(param_1 + 0xf68c);
    *(byte *)(param_1 + 0xf68c) = bVar13;
    if (param_3 != *(uint *)(param_1 + 0xe5c)) {
      uVar23 = 0xffffffff;
      if (*(uint *)(param_1 + 0xe5c) < 2) {
        uVar14 = 0xffffffff;
      }
      else {
        uVar14 = *(uint *)(param_1 + 0xe58);
      }
      if (1 < param_3) {
        uVar23 = *(uint *)(param_1 + 0xe58);
      }
      *(uint *)(param_1 + 0xe5c) = param_3;
      uVar26 = (1 << ((byte)param_3 & 0x1f)) - 1;
      *(byte *)(param_1 + 0xf68c) = (uVar26 & uVar14) != (uVar26 & uVar23) | bVar13;
    }
    if (plVar25 == (longlong *)0x0) {
      cVar12 = '\0';
    }
    else {
      cVar12 = (**(code **)(*plVar25 + 0x88))(plVar25);
    }
    cVar4 = *(char *)(param_1 + 0x75a2);
    *(char *)(param_1 + 0x75a2) = cVar12;
    plVar21 = *(longlong **)(param_1 + 0xfce0);
    *(byte *)(param_1 + 0xf68b) = *(byte *)(param_1 + 0xf68b) | cVar12 != cVar4;
    if (plVar21 != (longlong *)0x0) {
      uVar5 = *(undefined4 *)((longlong)plVar21 + 0x3c);
      uVar6 = *(undefined4 *)(param_1 + 0xfd0c);
      uVar7 = *(undefined4 *)(param_1 + 0xfd08);
      uVar16 = (**(code **)(*plVar21 + 0x108))();
      FUN_180043bc0(param_1,uVar16,(char)uVar5 * (char)uVar6 + (char)uVar7);
      cVar12 = (**(code **)(**(longlong **)(param_1 + 0xfce0) + 0x88))();
      if (cVar12 != '\0') {
        plVar21 = *(longlong **)(param_1 + 0xfce0);
        uVar5 = *(undefined4 *)((longlong)plVar21 + 0x34);
        uVar6 = *(undefined4 *)(param_1 + 0xfd0c);
        uVar7 = *(undefined4 *)((longlong)plVar21 + 0x3c);
        uVar8 = *(undefined4 *)(param_1 + 0xfd08);
        uVar16 = (**(code **)(*plVar21 + 0x108))();
        FUN_180043bc0(param_1,uVar16,((char)uVar5 + (char)uVar6) * (char)uVar7 + (char)uVar8);
      }
    }
    if (plVar25 == (longlong *)0x0) {
      *(undefined8 *)(param_1 + 0xfcb0) = *(undefined8 *)(param_1 + 0xf8d8);
      *(undefined4 *)(param_1 + 0xf974) = 0;
      *(byte *)(param_1 + 0xf68b) =
           *(byte *)(param_1 + 0xf68b) | *(longlong *)(param_1 + 0xfce0) != 0;
      plVar21 = (longlong *)0x0;
    }
    else {
      uVar5 = *(undefined4 *)((longlong)plVar25 + 0x3c);
      uVar6 = *(undefined4 *)((longlong)param_5 + 0xc);
      lVar17 = param_5[1];
      uVar16 = (**(code **)(*plVar25 + 0x108))(plVar25);
      FUN_180043ad0(param_1,uVar16,(char)uVar5 * (char)uVar6 + (char)(int)lVar17);
      cVar12 = (**(code **)(*plVar25 + 0x88))(plVar25);
      if (cVar12 != '\0') {
        uVar5 = *(undefined4 *)((longlong)plVar25 + 0x34);
        uVar6 = *(undefined4 *)((longlong)param_5 + 0xc);
        uVar7 = *(undefined4 *)((longlong)plVar25 + 0x3c);
        lVar17 = param_5[1];
        uVar16 = (**(code **)(*plVar25 + 0x108))(plVar25);
        FUN_180043ad0(param_1,uVar16,((char)uVar5 + (char)uVar6) * (char)uVar7 + (char)(int)lVar17);
      }
      if ((*(longlong *)(param_1 + 0xfce0) == 0) ||
         (*(int *)(&DAT_1800fca90 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xfce0) + 0x2c) * 4
                  ) != *(int *)(&DAT_1800fca90 + (ulonglong)*(uint *)((longlong)plVar25 + 0x2c) * 4)
         )) {
        bVar13 = 1;
      }
      else {
        bVar13 = 0;
      }
      *(byte *)(param_1 + 0xf68d) = *(byte *)(param_1 + 0xf68d) | bVar13;
      uVar23 = (**(code **)(*plVar25 + 0x130))
                         (plVar25,*(int *)((longlong)plVar25 + 0x3c) *
                                  *(int *)((longlong)param_5 + 0xc) + (int)param_5[1]);
      lVar17 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1980);
      plVar21 = *(longlong **)(*(longlong *)(lVar17 + 0x50) + (ulonglong)(uVar23 >> 0x10) * 0x10);
      (**(code **)(*plVar21 + 0x48))(plVar21,&local_res20);
      *(ulonglong *)(param_1 + 0xfcb0) =
           (ulonglong)((uVar23 & 0xffff) * *(int *)(lVar17 + 0x20)) + (longlong)local_res20;
      *(int *)(param_1 + 0xf974) = (int)plVar25[0x15];
      *(int *)(param_1 + 0xfd08) = (int)param_5[1];
      *(undefined4 *)(param_1 + 0xfd0c) = *(undefined4 *)((longlong)param_5 + 0xc);
      *(byte *)(param_1 + 0xf68b) =
           *(byte *)(param_1 + 0xf68b) | *(longlong *)(param_1 + 0xfce0) == 0;
      *(undefined1 *)(param_1 + 0x1018b) = 1;
      plVar21 = plVar25;
    }
    *(longlong **)(param_1 + 0xfce0) = plVar21;
    plVar21 = local_78[0];
    if (local_78[0] == (longlong *)0x0) {
      plVar21 = plVar25;
    }
    FUN_18005e110(param_1,plVar21);
    FUN_18005e250(param_1,plVar21);
    fVar28 = (float)(**(code **)(*plVar21 + 0x58))(plVar21);
    fVar29 = (float)(**(code **)(*plVar21 + 0x60))(plVar21);
    if ((fVar28 != *(float *)(param_1 + 0x6920)) || (fVar29 != *(float *)(param_1 + 0x6924))) {
      *(undefined4 *)(param_1 + 0x6928) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x692c) = 0x3f800000;
      *(undefined1 *)(param_1 + 0xf6c3) = 1;
      *(float *)(param_1 + 0x6920) = 1.0 / fVar28;
      *(float *)(param_1 + 0x6924) = 1.0 / fVar29;
    }
  }
  *(undefined1 *)(param_1 + 0xf68a) = 1;
  return;
}

