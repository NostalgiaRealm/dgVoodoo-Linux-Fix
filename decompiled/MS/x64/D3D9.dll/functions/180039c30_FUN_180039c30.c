/*
 * FUN_180039c30 at 180039c30
 * undefined __fastcall FUN_180039c30(longlong param_1, uint param_2, uint param_3, longlong * param_4, longlong * param_5)
 * Address ranges: 180039c30-18003a62b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180039c30(longlong param_1,uint param_2,uint param_3,longlong *param_4,longlong *param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  byte *pbVar6;
  char cVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  longlong *plVar16;
  byte bVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  uint local_b8;
  longlong local_b0;
  longlong *local_a8 [5];
  longlong local_80;
  longlong *local_78;
  int local_70 [12];
  
  FUN_1800387e0(param_1,0,(float ****)0x0,0);
  if ((*param_4 == 0) && (*param_5 == 0)) {
    *(undefined8 *)(param_1 + 0xf9c8) = 0;
    *(undefined8 *)(param_1 + 0xf9c0) = 0;
    *(undefined8 *)(param_1 + 0xf9b8) = 0;
    *(undefined8 *)(param_1 + 0xf9b0) = 0;
    *(undefined8 *)(param_1 + 0xfb18) = 0;
    *(undefined8 *)(param_1 + 0xfb10) = 0;
    *(undefined8 *)(param_1 + 0xfb08) = 0;
    *(undefined8 *)(param_1 + 0xfb00) = 0;
    *(undefined8 *)(param_1 + 0xf9d0) = 0;
    *(undefined8 *)(param_1 + 0xfcb0) = 0;
    *(undefined8 *)(param_1 + 0x7598) = 0;
    *(undefined1 *)(param_1 + 0x7665) = 1;
    *(undefined4 *)(param_1 + 0xe5c) = 1;
    *(undefined1 *)(param_1 + 0xf6c1) = 1;
  }
  else {
    uVar8 = 0;
    local_a8[0] = (longlong *)0x0;
    local_a8[1] = (longlong *)0x0;
    local_a8[2] = (longlong *)0x0;
    local_a8[3] = (longlong *)0x0;
    if (param_2 != 0) {
      do {
        plVar10 = (longlong *)(param_4[uVar8 * 2] + -0xe0);
        if (param_4[uVar8 * 2] == 0) {
          plVar10 = (longlong *)0x0;
        }
        local_a8[uVar8] = plVar10;
        uVar14 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar14;
      } while (uVar14 < param_2);
    }
    local_78 = (longlong *)(*param_5 + -0xe0);
    if (*param_5 == 0) {
      local_78 = (longlong *)0x0;
    }
    uVar8 = 0;
    do {
      plVar10 = *(longlong **)(param_1 + 64000 + uVar8 * 8);
      uVar14 = (uint)uVar8;
      if ((plVar10 != (longlong *)0x0) &&
         (((((((*(longlong **)(param_1 + 0xf9b0) == plVar10 ||
               (*(longlong **)(param_1 + 0xf9d0) == plVar10)) || (local_a8[0] == plVar10)) ||
             ((*(longlong **)(param_1 + 0xf9b8) == plVar10 ||
              (*(longlong **)(param_1 + 0xf9c0) == plVar10)))) ||
            (*(longlong **)(param_1 + 0xf9c8) == plVar10)) ||
           ((local_a8[1] == plVar10 || (local_a8[2] == plVar10)))) ||
          ((local_a8[3] == plVar10 || (local_78 == plVar10)))))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        pbVar6 = (byte *)(param_1 + 0xf680 + ((longlong)(int)uVar14 >> 3));
        *pbVar6 = *pbVar6 | '\x01' << (uVar14 & 7);
      }
      uVar13 = uVar14 + 1;
      plVar10 = *(longlong **)(param_1 + 64000 + (ulonglong)uVar13 * 8);
      if ((plVar10 != (longlong *)0x0) &&
         ((((((*(longlong **)(param_1 + 0xf9b0) == plVar10 ||
              (*(longlong **)(param_1 + 0xf9d0) == plVar10)) || (local_a8[0] == plVar10)) ||
            (((*(longlong **)(param_1 + 0xf9b8) == plVar10 ||
              (*(longlong **)(param_1 + 0xf9c0) == plVar10)) ||
             ((*(longlong **)(param_1 + 0xf9c8) == plVar10 ||
              ((local_a8[1] == plVar10 || (local_a8[2] == plVar10)))))))) ||
           (local_a8[3] == plVar10)) || (local_78 == plVar10)))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        pbVar6 = (byte *)(param_1 + 0xf680 + ((longlong)(int)uVar13 >> 3));
        *pbVar6 = *pbVar6 | '\x01' << (uVar13 & 7);
      }
      uVar13 = uVar14 + 2;
      plVar10 = *(longlong **)(param_1 + 64000 + (ulonglong)uVar13 * 8);
      if ((plVar10 != (longlong *)0x0) &&
         (((((*(longlong **)(param_1 + 0xf9b0) == plVar10 ||
             (*(longlong **)(param_1 + 0xf9d0) == plVar10)) || (local_a8[0] == plVar10)) ||
           (((*(longlong **)(param_1 + 0xf9b8) == plVar10 ||
             (*(longlong **)(param_1 + 0xf9c0) == plVar10)) ||
            ((*(longlong **)(param_1 + 0xf9c8) == plVar10 ||
             ((local_a8[1] == plVar10 || (local_a8[2] == plVar10)))))))) ||
          ((local_a8[3] == plVar10 || (local_78 == plVar10)))))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        pbVar6 = (byte *)(param_1 + 0xf680 + ((longlong)(int)uVar13 >> 3));
        *pbVar6 = *pbVar6 | '\x01' << (uVar13 & 7);
      }
      uVar13 = uVar14 + 3;
      plVar10 = *(longlong **)(param_1 + 64000 + (ulonglong)uVar13 * 8);
      if ((plVar10 != (longlong *)0x0) &&
         (((((((*(longlong **)(param_1 + 0xf9b0) == plVar10 ||
               (*(longlong **)(param_1 + 0xf9d0) == plVar10)) || (local_a8[0] == plVar10)) ||
             ((*(longlong **)(param_1 + 0xf9b8) == plVar10 ||
              (*(longlong **)(param_1 + 0xf9c0) == plVar10)))) ||
            ((*(longlong **)(param_1 + 0xf9c8) == plVar10 ||
             ((local_a8[1] == plVar10 || (local_a8[2] == plVar10)))))) || (local_a8[3] == plVar10))
          || (local_78 == plVar10)))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        pbVar6 = (byte *)(param_1 + 0xf680 + ((longlong)(int)uVar13 >> 3));
        *pbVar6 = *pbVar6 | '\x01' << (uVar13 & 7);
      }
      uVar8 = (ulonglong)(uVar14 + 4);
    } while (uVar14 + 4 < 0x10);
    plVar10 = *(longlong **)(param_1 + 0xfc18);
    if ((plVar10 != (longlong *)0x0) &&
       (((((*(longlong **)(param_1 + 0xf9b0) == plVar10 ||
           (*(longlong **)(param_1 + 0xf9d0) == plVar10)) || (local_a8[0] == plVar10)) ||
         (((*(longlong **)(param_1 + 0xf9b8) == plVar10 ||
           (*(longlong **)(param_1 + 0xf9c0) == plVar10)) ||
          ((*(longlong **)(param_1 + 0xf9c8) == plVar10 ||
           ((local_a8[1] == plVar10 || (local_a8[2] == plVar10)))))))) ||
        ((local_a8[3] == plVar10 || (local_78 == plVar10)))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(uint *)(param_1 + 0xf6b8) = *(uint *)(param_1 + 0xf6b8) | 1;
    }
    plVar10 = *(longlong **)(param_1 + 0xfc20);
    if ((plVar10 != (longlong *)0x0) &&
       (((((*(longlong **)(param_1 + 0xf9b0) == plVar10 ||
           (*(longlong **)(param_1 + 0xf9d0) == plVar10)) || (local_a8[0] == plVar10)) ||
         (((*(longlong **)(param_1 + 0xf9b8) == plVar10 ||
           (*(longlong **)(param_1 + 0xf9c0) == plVar10)) ||
          (((*(longlong **)(param_1 + 0xf9c8) == plVar10 ||
            ((local_a8[1] == plVar10 || (local_a8[2] == plVar10)))) || (local_a8[3] == plVar10))))))
        || (local_78 == plVar10)))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(uint *)(param_1 + 0xf6b8) = *(uint *)(param_1 + 0xf6b8) | 2;
    }
    plVar10 = *(longlong **)(param_1 + 0xfc28);
    if ((plVar10 != (longlong *)0x0) &&
       (((((*(longlong **)(param_1 + 0xf9b0) == plVar10 ||
           (*(longlong **)(param_1 + 0xf9d0) == plVar10)) || (local_a8[0] == plVar10)) ||
         ((*(longlong **)(param_1 + 0xf9b8) == plVar10 ||
          (*(longlong **)(param_1 + 0xf9c0) == plVar10)))) ||
        (((*(longlong **)(param_1 + 0xf9c8) == plVar10 ||
          ((local_a8[1] == plVar10 || (local_a8[2] == plVar10)))) ||
         ((local_a8[3] == plVar10 || (local_78 == plVar10)))))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(uint *)(param_1 + 0xf6b8) = *(uint *)(param_1 + 0xf6b8) | 4;
    }
    plVar10 = *(longlong **)(param_1 + 0xfc30);
    if ((plVar10 != (longlong *)0x0) &&
       (((((*(longlong **)(param_1 + 0xf9b0) == plVar10 ||
           (*(longlong **)(param_1 + 0xf9d0) == plVar10)) || (local_a8[0] == plVar10)) ||
         (((*(longlong **)(param_1 + 0xf9b8) == plVar10 ||
           (*(longlong **)(param_1 + 0xf9c0) == plVar10)) ||
          ((*(longlong **)(param_1 + 0xf9c8) == plVar10 ||
           ((local_a8[1] == plVar10 || (local_a8[2] == plVar10)))))))) ||
        ((local_a8[3] == plVar10 || (local_78 == plVar10)))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(uint *)(param_1 + 0xf6b8) = *(uint *)(param_1 + 0xf6b8) | 8;
    }
    plVar10 = *(longlong **)(param_1 + 0xfc38);
    if ((plVar10 != (longlong *)0x0) &&
       (((((*(longlong **)(param_1 + 0xf9b0) == plVar10 ||
           (*(longlong **)(param_1 + 0xf9d0) == plVar10)) || (local_a8[0] == plVar10)) ||
         (((*(longlong **)(param_1 + 0xf9b8) == plVar10 ||
           (*(longlong **)(param_1 + 0xf9c0) == plVar10)) ||
          ((*(longlong **)(param_1 + 0xf9c8) == plVar10 ||
           ((local_a8[1] == plVar10 || (local_a8[2] == plVar10)))))))) ||
        ((local_a8[3] == plVar10 || (local_78 == plVar10)))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(uint *)(param_1 + 0xf6b8) = *(uint *)(param_1 + 0xf6b8) | 0x10;
    }
    local_b8 = 0;
    if (param_2 != 0) {
      local_b0 = 0;
      do {
        plVar10 = local_a8[local_b0];
        if (plVar10 == (longlong *)0x0) {
          *(undefined8 *)(param_1 + 0xf9b0 + local_b0 * 8) = 0;
          uVar9 = 0;
          *(undefined8 *)(param_1 + 0xfb00 + local_b0 * 8) = 0;
          *(undefined4 *)(param_1 + 0xf9d8 + local_b0 * 4) = 0;
          *(undefined4 *)(param_1 + 0xf9e8 + local_b0 * 4) = 0;
        }
        else {
          uVar8 = (ulonglong)
                  (uint)(*(int *)((longlong)plVar10 + 0x3c) *
                         *(int *)(local_b0 * 0x10 + 0xc + (longlong)param_4) +
                        (int)param_4[local_b0 * 2 + 1]);
          *(byte *)(param_1 + 0xf68c) =
               *(byte *)(param_1 + 0xf68c) | *(longlong *)(param_1 + 0xf9b0 + local_b0 * 8) == 0;
          *(longlong **)(param_1 + 0xf9b0 + local_b0 * 8) = plVar10;
          local_80 = uVar8 * 5;
          *(undefined8 *)(param_1 + 0xfb00 + local_b0 * 8) =
               *(undefined8 *)(plVar10[0x12] + uVar8 * 0x28);
          *(int *)(param_1 + 0xf9d8 + local_b0 * 4) = (int)param_4[local_b0 * 2 + 1];
          *(undefined4 *)(param_1 + 0xf9e8 + local_b0 * 4) =
               *(undefined4 *)(local_b0 * 0x10 + 0xc + (longlong)param_4);
          if (local_b8 == 0) {
            if ((*(longlong *)plVar10[0x12] != 0) && (((longlong *)plVar10[0x12])[2] == 0)) {
              uVar14 = *(uint *)((longlong)plVar10 + 0x34);
              uVar15 = 0;
              uVar13 = *(uint *)((longlong)plVar10 + 0x3c);
              if (uVar14 != 0) {
                lVar5 = plVar10[0x10];
                do {
                  uVar12 = 0;
                  if (uVar13 != 0) {
                    do {
                      uVar8 = (ulonglong)(uVar13 * uVar15 + uVar12);
                      plVar16 = *(longlong **)(plVar10[0x12] + uVar8 * 0x28);
                      if (plVar16 != (longlong *)0x0) {
                        (**(code **)(*plVar16 + 0x40))(plVar16,local_70);
                        if ((local_70[0] == 0xb) || (local_70[0] == 0x18)) {
LAB_18003a28c:
                          lVar11 = 0x78;
                          if (lVar5 != 0) {
                            lVar11 = 0x80;
                          }
                          (**(code **)(**(longlong **)plVar10[0xe] + 0x48))
                                    (*(longlong **)plVar10[0xe],
                                     *(undefined8 *)(lVar11 + (longlong)plVar10),local_70,
                                     plVar10[0x12] + 0x10 + uVar8 * 0x28);
                        }
                        else {
                          if (local_70[0] == 0x1c) {
                            local_70[0] = 0x1d;
                            goto LAB_18003a28c;
                          }
                          local_70[0] = 0;
                        }
                        lVar11 = plVar10[0x12];
                        if (*(longlong *)(lVar11 + 0x10 + uVar8 * 0x28) == 0) {
                          *(undefined8 *)(lVar11 + 0x10 + uVar8 * 0x28) =
                               *(undefined8 *)(lVar11 + uVar8 * 0x28);
                          (**(code **)(**(longlong **)(plVar10[0x12] + 0x10 + uVar8 * 0x28) + 8))();
                        }
                      }
                      uVar12 = uVar12 + 1;
                    } while (uVar12 < uVar13);
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < uVar14);
              }
            }
            uVar9 = *(undefined8 *)(plVar10[0x12] + 0x10 + local_80 * 8);
          }
          else {
            uVar9 = *(undefined8 *)(param_1 + 0xfb00 + local_b0 * 8);
          }
        }
        local_b8 = local_b8 + 1;
        *(undefined8 *)(param_1 + 0xfc68 + local_b0 * 8) = uVar9;
        local_b0 = local_b0 + 1;
      } while (local_b8 < param_2);
    }
    plVar16 = local_78;
    plVar10 = local_a8[0];
    if (*(longlong **)(param_1 + 0xf9b0) == (longlong *)0x0) {
      bVar17 = false;
      bVar18 = false;
    }
    else {
      cVar7 = (**(code **)(**(longlong **)(param_1 + 0xf9b0) + 0x80))();
      bVar17 = cVar7 != '\0';
      bVar18 = cVar7 != '\0';
    }
    if ((*(longlong **)(param_1 + 0xf9b8) != (longlong *)0x0) &&
       (cVar7 = (**(code **)(**(longlong **)(param_1 + 0xf9b8) + 0x80))(), cVar7 != '\0')) {
      bVar17 = bVar18 | 2;
    }
    if ((*(longlong **)(param_1 + 0xf9c0) != (longlong *)0x0) &&
       (cVar7 = (**(code **)(**(longlong **)(param_1 + 0xf9c0) + 0x80))(), cVar7 != '\0')) {
      bVar17 = bVar17 | 4;
    }
    if ((*(longlong **)(param_1 + 0xf9c8) != (longlong *)0x0) &&
       (cVar7 = (**(code **)(**(longlong **)(param_1 + 0xf9c8) + 0x80))(), cVar7 != '\0')) {
      bVar17 = bVar17 | 8;
    }
    bVar1 = *(byte *)(param_1 + 0x765c);
    *(byte *)(param_1 + 0x765c) = bVar17;
    bVar17 = bVar17 != bVar1 | *(byte *)(param_1 + 0xf68c);
    *(byte *)(param_1 + 0xf68c) = bVar17;
    if (param_3 != *(uint *)(param_1 + 0xe5c)) {
      uVar14 = 0xffffffff;
      if (*(uint *)(param_1 + 0xe5c) < 2) {
        uVar13 = 0xffffffff;
      }
      else {
        uVar13 = *(uint *)(param_1 + 0xe58);
      }
      if (1 < param_3) {
        uVar14 = *(uint *)(param_1 + 0xe58);
      }
      *(uint *)(param_1 + 0xe5c) = param_3;
      uVar15 = (1 << ((byte)param_3 & 0x1f)) - 1;
      *(byte *)(param_1 + 0xf68c) = (uVar15 & uVar13) != (uVar15 & uVar14) | bVar17;
    }
    if (plVar16 == (longlong *)0x0) {
      cVar7 = '\0';
    }
    else {
      cVar7 = (**(code **)(*plVar16 + 0x88))(plVar16);
    }
    cVar2 = *(char *)(param_1 + 0x75a2);
    *(char *)(param_1 + 0x75a2) = cVar7;
    *(byte *)(param_1 + 0xf68b) = *(byte *)(param_1 + 0xf68b) | cVar7 != cVar2;
    if (plVar16 == (longlong *)0x0) {
      *(undefined8 *)(param_1 + 0xf9d0) = 0;
      *(undefined8 *)(param_1 + 0xfcb0) = 0;
    }
    else {
      iVar3 = *(int *)((longlong)plVar16 + 0x3c);
      iVar4 = *(int *)((longlong)param_5 + 0xc);
      lVar5 = param_5[1];
      if ((*(longlong *)(param_1 + 0xf9d0) == 0) ||
         (*(int *)(&DAT_1800fca90 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xf9d0) + 0x2c) * 4
                  ) != *(int *)(&DAT_1800fca90 + (ulonglong)*(uint *)((longlong)plVar16 + 0x2c) * 4)
         )) {
        bVar17 = 1;
      }
      else {
        bVar17 = 0;
      }
      *(byte *)(param_1 + 0xf68d) = *(byte *)(param_1 + 0xf68d) | bVar17;
      *(longlong **)(param_1 + 0xf9d0) = plVar16;
      *(undefined8 *)(param_1 + 0xfcb0) =
           *(undefined8 *)(plVar16[0x12] + 8 + (ulonglong)(uint)(iVar3 * iVar4 + (int)lVar5) * 0x28)
      ;
      *(int *)(param_1 + 0xf9f8) = (int)param_5[1];
      *(undefined4 *)(param_1 + 0xf9fc) = *(undefined4 *)((longlong)param_5 + 0xc);
    }
    if (plVar10 != (longlong *)0x0) {
      plVar16 = plVar10;
    }
    FUN_18005e110(param_1,plVar16);
    FUN_18005e250(param_1,plVar16);
    fVar19 = (float)(**(code **)(*plVar16 + 0x58))(plVar16);
    fVar20 = (float)(**(code **)(*plVar16 + 0x60))(plVar16);
    if ((fVar19 != *(float *)(param_1 + 0x6920)) || (fVar20 != *(float *)(param_1 + 0x6924))) {
      *(undefined4 *)(param_1 + 0x6928) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x692c) = 0x3f800000;
      *(undefined1 *)(param_1 + 0xf6c3) = 1;
      *(float *)(param_1 + 0x6920) = 1.0 / fVar19;
      *(float *)(param_1 + 0x6924) = 1.0 / fVar20;
    }
  }
  *(undefined1 *)(param_1 + 0xf68a) = 1;
  return;
}

