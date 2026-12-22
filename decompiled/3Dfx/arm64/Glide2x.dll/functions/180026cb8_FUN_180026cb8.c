/*
 * FUN_180026cb8 at 180026cb8
 * ulonglong __cdecl FUN_180026cb8(longlong * param_1, longlong * param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180026cb8-180027203
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180026cb8(longlong *param_1,longlong *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  ulonglong *puVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong extraout_x0;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  undefined1 auVar14 [16];
  tagRECT local_f0;
  int local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  uint local_d4;
  undefined4 local_d0;
  RECT local_c8;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  ulonglong local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  bVar3 = *(byte *)((longlong)param_2 + 0x94);
  uVar5 = IsRectEmpty((RECT *)((longlong)param_2 + 0x34));
  uVar9 = (ulonglong)uVar5;
  if (uVar5 == 0) {
    if (*(char *)((longlong)param_2 + 0x99) == '\0') {
      if (*(char *)((longlong)param_2 + 0x96) != '\0') {
        if ((char)param_2[0x13] == '\0') {
          local_f0.bottom = *(LONG *)(param_2 + 4);
          local_e0 = *(int *)((longlong)param_2 + 0x24);
          local_f0.left = 0;
          local_f0.top = 0;
          local_f0.right = 0;
          uStack_dc = 1;
          FUN_180026598((longlong)param_1,(longlong)param_2,&local_f0.left,bVar3);
        }
        else {
          local_f0.bottom = *(uint *)((longlong)param_2 + 0x3c);
          local_e0 = (int)param_2[8];
          local_f0._0_8_ = *(undefined8 *)((longlong)param_2 + 0x34);
          local_b0 = 1;
          local_a8 = 0;
          local_78 = 0;
          local_f0.right = 0;
          uStack_dc = 1;
          uStack_68 = 0;
          local_70 = 0;
          uStack_58 = 0;
          uStack_60 = 0;
          *(uint *)((longlong)param_2 + 0x44) =
               *(int *)((longlong)param_2 + 0x44) + ((uint)(local_e0 - (int)param_2[7]) >> 4);
          bVar4 = bVar3 == 0;
          lVar6 = 0x150;
          if (bVar4) {
            lVar6 = 0x120;
          }
          local_b8 = *(undefined8 *)((longlong)param_2 + lVar6);
          lVar11 = 0x164;
          if (bVar4) {
            lVar11 = 0x134;
          }
          local_a0 = *(undefined4 *)((longlong)param_2 + lVar11);
          uStack_9c = (undefined4)param_2[4];
          local_98 = *(undefined4 *)((longlong)param_2 + 0x24);
          uStack_94 = 1;
          lVar11 = 0x168;
          if (bVar4) {
            lVar11 = 0x138;
          }
          local_90 = *(undefined4 *)((longlong)param_2 + lVar11);
          uStack_8c = 0;
          lVar11 = 0x140;
          if (bVar4) {
            lVar11 = 0x110;
          }
          local_80 = *(ulonglong *)((longlong)param_2 + lVar11);
          lVar11 = *(longlong *)(*(longlong *)(param_1[0x28] + 0x31c0) + 0x1548);
          *(int *)(lVar11 + 0x684) = *(int *)(lVar11 + 0x684) + 1;
          FUN_180049cc0(*(ulonglong *)(*(longlong *)(param_1[0x28] + 0x31c0) + 0x1548),local_80,0,0,
                        0x400);
          FUN_180049cc0(*(ulonglong *)(*(longlong *)(param_1[0x28] + 0x31c0) + 0x1548),
                        *(ulonglong *)((longlong)param_2 + lVar6),0,1,0x800);
          FUN_18004aed8(*(longlong *)(*(longlong *)(param_1[0x28] + 0x31c0) + 0x1548),&local_80,
                        local_f0.left,local_f0.top,0,&local_b8,&local_f0);
          FUN_180049cc0(*(ulonglong *)(*(longlong *)(param_1[0x28] + 0x31c0) + 0x1548),
                        *(ulonglong *)((longlong)param_2 + lVar6),0,1,0);
          lVar6 = FUN_180049d90(*(longlong *)(*(longlong *)(param_1[0x28] + 0x31c0) + 0x1548));
          param_2[0x1a] = lVar6;
          lVar6 = *(longlong *)(*(longlong *)(param_1[0x28] + 0x31c0) + 0x1548);
          iVar13 = *(int *)(lVar6 + 0x684) + -1;
          *(int *)(lVar6 + 0x684) = iVar13;
          if ((iVar13 == 0) && (*(int *)(lVar6 + 0x680) <= *(int *)(lVar6 + 0x678))) {
            FUN_1800498e0(lVar6 + 8,0);
          }
        }
        FUN_180025c28((longlong)param_1,(longlong)param_2,(byte)param_3,bVar3,
                      *(uint *)((longlong)param_2 + 0x34),*(uint *)(param_2 + 7),
                      *(uint *)((longlong)param_2 + 0x3c),*(uint *)(param_2 + 8),(byte)param_4);
        *(byte *)((longlong)param_2 + 0x4a) = *(byte *)((longlong)param_2 + 0x4a) | 2;
      }
    }
    else {
      puVar2 = (ulonglong *)(param_2 + 0x14);
      uVar10 = *puVar2;
      uVar5 = 0;
      uVar9 = uVar10;
      do {
        uVar12 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
        uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
        uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
        uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
        uVar7 = (uint)LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
        if ((1 - (uVar7 >> 6) & 0xff) != 0) {
          uVar12 = -1L << ((ulonglong)(uVar7 + 1) & 0x3f);
          if (uVar7 == 0x3f) {
            uVar12 = 0;
          }
          iVar13 = uVar5 + uVar7;
          if (iVar13 != -1) {
            uVar9 = ~uVar9 & uVar12;
            uVar10 = uVar10 & uVar12;
            local_d0 = param_3;
            local_d4 = (uint)bVar3;
            local_d8 = param_4;
            goto joined_r0x000180026da8;
          }
          break;
        }
        uVar5 = uVar5 + 0x40;
        if (uVar5 == 0x100) break;
        uVar10 = puVar2[uVar5 >> 6];
        uVar9 = 0;
        if (0x100 - uVar5 < 0x40) {
          uVar9 = 0xffffffffffffffff;
        }
        uVar9 = uVar10 | uVar9;
      } while (uVar5 < 0x100);
    }
LAB_180027160:
    uVar9 = FUN_1800291d8((longlong)param_2);
    if (param_2 == param_1 + 0x29) {
      uVar9 = (**(code **)(*param_1 + 0x98))(param_1,0);
    }
    if ((*(char *)((longlong)param_1 + 300) != '\0') ||
       (**(char **)(param_1[0x28] + 0x31a8) != '\0')) {
      uVar5 = FUN_180028068((longlong)param_1,1,0);
      uVar9 = (ulonglong)uVar5;
      if (*(char *)(*(longlong *)(param_1[0x28] + 0x31a8) + 3) != '\0') {
        DebugBreak();
        uVar9 = extraout_x0;
      }
    }
    if (*(char *)((longlong)param_1 + 0x12d) != '\0') {
      uVar5 = FUN_180028068((longlong)param_1,2,0);
      uVar9 = (ulonglong)uVar5;
    }
  }
  return uVar9;
joined_r0x000180026da8:
  if (uVar5 < 0x100) {
    uVar12 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
    uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    uVar7 = (uint)LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
    if ((1 - (uVar7 >> 6) & 0xff) == 0) {
      uVar5 = uVar5 + 0x40;
      if (uVar5 == 0x100) goto LAB_180026df8;
      uVar10 = puVar2[uVar5 >> 6];
      uVar9 = 0;
      if (0x100 - uVar5 < 0x40) {
        uVar9 = 0xffffffffffffffff;
      }
      uVar9 = ~(uVar10 | uVar9);
      goto joined_r0x000180026da8;
    }
    uVar12 = -1L << ((ulonglong)(uVar7 + 1) & 0x3f);
    if (uVar7 == 0x3f) {
      uVar12 = 0;
    }
    uVar9 = uVar9 & uVar12;
    uVar10 = uVar10 & uVar12;
    iVar8 = uVar5 + uVar7;
  }
  else {
LAB_180026df8:
    iVar8 = -1;
  }
  if (iVar8 == -1) {
    iVar8 = iVar13;
  }
  auVar14 = FUN_180028e08(iVar13 << 0xf,iVar8 << 0xf,*(uint *)(param_2 + 4),
                          *(uint *)((longlong)param_2 + 0x24),(int)param_2[0xd],
                          (uint)*(byte *)((longlong)param_2 + 0x94));
  local_c8.left = *(LONG *)((longlong)param_2 + 0x34);
  local_c8.top = auVar14._4_4_;
  local_c8.right = *(LONG *)((longlong)param_2 + 0x3c);
  local_c8.bottom = auVar14._12_4_;
  if (auVar14._8_4_ != 0) {
    local_c8.bottom = local_c8.bottom + 1;
  }
  IntersectRect(&local_f0,&local_c8,(RECT *)((longlong)param_2 + 0x34));
  FUN_180026720((longlong)param_1,(longlong)param_2,iVar13 << 0xf,iVar8 << 0xf,param_2[0xb],
                (int)param_2[0xd],(uint)*(byte *)((longlong)param_2 + 0x94));
  FUN_180025c28((longlong)param_1,(longlong)param_2,(byte)local_d0,(byte)local_d4,local_f0.left,
                local_f0.top,local_f0.right,local_f0.bottom,(byte)local_d8);
  *(byte *)((longlong)param_2 + 0x4a) = *(byte *)((longlong)param_2 + 0x4a) | 2;
  if (0xff < uVar5) goto LAB_180027160;
  uVar12 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
  uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
  uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
  uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
  uVar7 = (uint)LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
  while ((1 - (uVar7 >> 6) & 0xff) == 0) {
    uVar1 = uVar5 + 0x40;
    if (uVar5 == 0xc0) goto LAB_180027160;
    uVar9 = 0;
    if (0xc0 - uVar5 < 0x40) {
      uVar9 = 0xffffffffffffffff;
    }
    if (0xff < uVar1) goto LAB_180027160;
    uVar10 = puVar2[uVar1 >> 6];
    uVar9 = ~(uVar10 | uVar9);
    uVar12 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
    uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    uVar5 = uVar1;
    uVar7 = (uint)LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
  }
  uVar12 = -1L << ((ulonglong)(uVar7 + 1) & 0x3f);
  if (uVar7 == 0x3f) {
    uVar12 = 0;
  }
  iVar13 = uVar5 + uVar7;
  uVar9 = uVar9 & uVar12;
  uVar10 = uVar10 & uVar12;
  if (iVar13 == -1) goto LAB_180027160;
  goto joined_r0x000180026da8;
}

