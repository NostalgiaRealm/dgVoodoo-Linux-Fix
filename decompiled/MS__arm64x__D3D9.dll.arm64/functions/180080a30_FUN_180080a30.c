/*
 * FUN_180080a30 at 180080a30
 * undefined FUN_180080a30(void)
 * Address ranges: 180080a30-180081233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180080a30(longlong param_1,ulonglong param_2,uint param_3,int param_4,int param_5,
             longlong *param_6,longlong *param_7,longlong param_8,int *param_9,int *param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  longlong local_140;
  uint local_138;
  undefined4 local_130;
  undefined4 local_12c;
  longlong local_128;
  uint local_120;
  uint local_118;
  uint uStack_114;
  undefined4 local_110;
  int iStack_10c;
  int local_108;
  undefined4 uStack_104;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  ulonglong local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  
  local_140 = param_1 + 0x1c000;
  uVar16 = param_2 & 0xffffffff;
  FUN_1800e1318(*(undefined8 *)(param_1 + 0x1cf60),param_2,param_1);
  uStack_148 = *(undefined8 *)(param_8 + 0x34);
  local_150 = *(ulonglong *)(param_8 + 0x2c);
  uVar2 = *(uint *)(param_8 + 0x3c);
  uVar3 = *(uint *)(param_8 + 0x40);
  local_130 = (**(code **)(*param_7 + 0x40))(param_7,param_4);
  local_12c = (**(code **)(*param_7 + 0x48))(param_7,param_4);
  uVar7 = (**(code **)(*param_6 + 0x40))(param_6,uVar16);
  uStack_f4 = (**(code **)(*param_6 + 0x48))(param_6,uVar16);
  local_100 = 0;
  local_f0 = 0;
  local_e8 = local_130;
  uStack_e4 = local_12c;
  local_f8 = uVar7;
  if ((*(char *)(param_8 + 0x4d) == '\0') && (*(char *)(param_8 + 0x4c) == '\0')) {
    bVar5 = false;
  }
  else {
    (*__imp_USER32_dll_IntersectRect)(&local_150,&local_150,&local_100);
    bVar5 = true;
  }
  (*__imp_USER32_dll_OffsetRect)
            (&local_150,uVar2 - *(int *)(param_8 + 0x2c),uVar3 - *(int *)(param_8 + 0x30));
  if (bVar5) {
    (*__imp_USER32_dll_IntersectRect)(&local_150,&local_150,&local_f0);
  }
  (*__imp_USER32_dll_OffsetRect)
            (&local_150,*(int *)(param_8 + 0x2c) - uVar2,*(int *)(param_8 + 0x30) - uVar3);
  iStack_10c = ((int)uStack_148 - (int)local_150) + uVar2;
  local_110 = 0;
  local_108 = (uStack_148._4_4_ - local_150._4_4_) + uVar3;
  uStack_104 = 1;
  iVar4 = (int)param_2 + *(int *)((longlong)param_6 + 0x3c) * param_3;
  local_118 = uVar2;
  uStack_114 = uVar3;
  if (((*(int *)(*(longlong *)(local_140 + 0xf60) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x18c0 +
                0x6cc) == 0xa000) && (*(int *)((longlong)param_7 + 0x44) - 3U < 3)) &&
     (cVar6 = (**(code **)(*param_6 + 0xa8))(param_6), cVar6 != '\0')) {
    (**(code **)(*param_7 + 8))(param_7,param_2 & 0xffffffff,param_3,0);
    (**(code **)(*param_6 + 8))(param_6,uVar16,param_3,0);
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    fStack_dc = (float)local_150._4_4_;
    local_80 = 0;
    uStack_78 = 0;
    local_e0 = (float)(int)local_150;
    local_d8 = (float)(int)uStack_148;
    fStack_d4 = (float)uStack_148._4_4_;
    local_d0 = (float)uVar2;
    fStack_cc = (float)uVar3;
    local_c8 = (float)(((int)uStack_148 - (int)local_150) + uVar2);
    fStack_c4 = (float)((uStack_148._4_4_ - local_150._4_4_) + uVar3);
    local_c0 = uVar16 | (ulonglong)param_3 << 0x20;
    uStack_b8 = CONCAT44(param_5,param_4);
    local_160 = FUN_180080598(param_1,&local_e0,param_6,param_7);
    goto LAB_180080cd0;
  }
  local_160 = 1;
  cVar6 = (**(code **)(*param_7 + 0xa8))(param_7);
  if (cVar6 != '\0') {
    (**(code **)(*param_7 + 8))(param_7,param_4,param_5,*(char *)(param_8 + 0x51) == '\0');
  }
  cVar6 = (**(code **)(*param_6 + 0xa8))(param_6);
  if (cVar6 != '\0') {
    (**(code **)(*param_6 + 8))(param_6,uVar16,param_3,0);
  }
  uVar15 = (ulonglong)(uint)(param_4 + *(int *)((longlong)param_7 + 0x3c) * param_5);
  iVar8 = *(int *)(param_8 + 0x18);
  if (iVar8 == 0) {
    iVar8 = (*__imp_USER32_dll_IntersectRect)
                      (auStack_70,param_7[0x12] + uVar15 * 0x28 + 0x18,param_10);
    if (iVar8 != 0) {
      (**(code **)*param_7)(param_7,param_4,param_5);
    }
    (**(code **)*param_6)(param_6,uVar16,param_3);
    uVar2 = *(uint *)(&DAT_18022a270 + (ulonglong)*(uint *)((longlong)param_7 + 0x2c) * 4);
    if (((uVar2 < 8) || (0x20 < param_10[2] - *param_10)) || (0x20 < param_10[3] - param_10[1])) {
      plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
      lVar11 = *plVar9;
      if (*(char *)(param_8 + 0x51) == '\0') {
        (**(code **)(lVar11 + 0x170))
                  (plVar9,param_6[0x17],iVar4,*param_9,param_9[1],0,*(undefined8 *)(param_8 + 8),
                   uVar15,&local_118);
      }
      else {
        (**(code **)(lVar11 + 0x178))();
      }
    }
    else {
      plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
      iVar8 = (**(code **)(*plVar9 + 0x70))
                        (plVar9,*(undefined8 *)(param_8 + 8),uVar15,1,0,&local_140);
      if (-1 < iVar8) {
        plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
        iVar8 = (**(code **)(*plVar9 + 0x70))
                          (plVar9,*(undefined8 *)(param_8 + 0x10),iVar4,2,0,&local_128);
        if (-1 < iVar8) {
          iVar8 = param_10[1];
          if (uVar2 == 0x10) {
            lVar11 = local_140 + (ulonglong)(iVar8 * local_138);
            local_128 = local_128 + (ulonglong)(param_9[1] * local_120);
            iVar13 = 0;
            if (0 < param_10[3] - iVar8) {
              do {
                iVar14 = *param_10;
                iVar8 = 0;
                if (0 < param_10[2] - iVar14) {
                  do {
                    iVar14 = iVar14 + iVar8;
                    iVar1 = *param_9 + iVar8;
                    iVar8 = iVar8 + 1;
                    *(undefined2 *)(local_128 + (longlong)iVar1 * 2) =
                         *(undefined2 *)(lVar11 + (longlong)iVar14 * 2);
                    iVar14 = *param_10;
                  } while (iVar8 < param_10[2] - iVar14);
                }
                iVar13 = iVar13 + 1;
                lVar11 = lVar11 + (ulonglong)local_138;
                local_128 = local_128 + (ulonglong)local_120;
              } while (iVar13 < param_10[3] - param_10[1]);
            }
          }
          else {
            lVar11 = local_140 + (ulonglong)(iVar8 * local_138);
            local_128 = local_128 + (ulonglong)(param_9[1] * local_120);
            iVar13 = 0;
            if (0 < param_10[3] - iVar8) {
              do {
                if (uVar2 == 8) {
                  iVar14 = *param_10;
                  iVar8 = 0;
                  if (0 < param_10[2] - iVar14) {
                    do {
                      iVar14 = iVar14 + iVar8;
                      iVar1 = *param_9 + iVar8;
                      iVar8 = iVar8 + 1;
                      *(undefined1 *)(local_128 + iVar1) = *(undefined1 *)(lVar11 + iVar14);
                      iVar14 = *param_10;
                    } while (iVar8 < param_10[2] - iVar14);
                  }
                }
                else if ((uVar2 - 0x18 & 0xfffffff7) == 0) {
                  iVar14 = *param_10;
                  iVar8 = 0;
                  if (0 < param_10[2] - iVar14) {
                    do {
                      iVar14 = iVar14 + iVar8;
                      iVar1 = *param_9 + iVar8;
                      iVar8 = iVar8 + 1;
                      *(undefined4 *)(local_128 + (longlong)iVar1 * 4) =
                           *(undefined4 *)(lVar11 + (longlong)iVar14 * 4);
                      iVar14 = *param_10;
                    } while (iVar8 < param_10[2] - iVar14);
                  }
                }
                iVar13 = iVar13 + 1;
                lVar11 = lVar11 + (ulonglong)local_138;
                local_128 = local_128 + (ulonglong)local_120;
              } while (iVar13 < param_10[3] - param_10[1]);
            }
          }
          plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
          (**(code **)(*plVar9 + 0x78))(plVar9,*(undefined8 *)(param_8 + 0x10),iVar4);
        }
        plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
        (**(code **)(*plVar9 + 0x78))(plVar9,*(undefined8 *)(param_8 + 8),uVar15);
      }
    }
    pcVar12 = *(code **)(*param_6 + 0x10);
  }
  else {
    if (iVar8 == 1) {
      (**(code **)(*param_6 + 8))(param_6,uVar16,param_3,0);
LAB_180080df4:
      if (*(char *)(param_8 + 0x51) == '\0') {
        plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
        (**(code **)(*plVar9 + 0x170))
                  (plVar9,*(undefined8 *)(param_8 + 0x10),iVar4,local_150 & 0xffffffff,
                   local_150._4_4_,0,*(undefined8 *)(param_8 + 8),uVar15,&local_118);
      }
      else {
        if ((*(uint *)(param_8 + 0x24) < 2) || (*(int *)(param_8 + 0x28) != 1)) {
          lVar11 = *(longlong *)(param_8 + 8);
          lVar10 = *(longlong *)(param_8 + 0x10);
          plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
          pcVar12 = *(code **)(*plVar9 + 0x178);
          goto LAB_180080da8;
        }
        if (*(uint *)((longlong)param_6 + 0x2c) < 0xe) {
          local_6c = *(undefined4 *)(param_1 + 0x84);
        }
        else {
          func_0x0001801ba810(auStack_70);
        }
        plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
        (**(code **)(*plVar9 + 0x1c8))
                  (plVar9,*(undefined8 *)(param_8 + 0x10),iVar4,*(undefined8 *)(param_8 + 8),uVar15,
                   local_6c);
      }
    }
    else {
      if (iVar8 != 2) {
        if (iVar8 != 3) goto LAB_1800811f8;
        goto LAB_180080df4;
      }
      lVar11 = param_7[0x17];
      lVar10 = param_6[0xf];
      plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
      if (*(char *)(param_8 + 0x51) == '\0') {
        (**(code **)(*plVar9 + 0x170))
                  (plVar9,lVar10,iVar4,local_150 & 0xffffffff,local_150._4_4_,0,lVar11,uVar15,
                   &local_118);
        goto LAB_180080cd0;
      }
      pcVar12 = *(code **)(*plVar9 + 0x178);
LAB_180080da8:
      (*pcVar12)(plVar9,lVar10,lVar11);
    }
LAB_180080cd0:
    pcVar12 = *(code **)(*param_6 + 0x18);
  }
  (*pcVar12)(param_6,iVar4,param_9);
LAB_1800811f8:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(*(longlong *)(param_1 + 0x1cf60) + 0x620);
  return local_160;
}

