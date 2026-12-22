/*
 * FUN_180009618 at 180009618
 * undefined FUN_180009618(void)
 * Address ranges: 180009618-180009c03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180009618(longlong param_1,longlong *param_2,int param_3,int param_4,int param_5,int param_6,
             int param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong extraout_x1;
  longlong lVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint in_stack_fffffffffffffe50;
  uint in_stack_fffffffffffffe58;
  uint local_180;
  int local_17c;
  longlong *local_178;
  longlong local_170;
  longlong local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  local_170 = param_1 + 0x4000;
  uVar14 = 0;
  local_17c = param_5;
  local_178 = param_2;
  FUN_180005c58();
  iVar3 = *(int *)(param_1 + 0x69c);
  lVar11 = *(longlong *)(&DAT_000066c0 + param_1);
  iVar5 = *(int *)(&DAT_180229700 + (longlong)param_4 * 4);
  local_180 = (uint)(iVar3 != 0);
  iVar4 = *(int *)(lVar11 + 0x54);
  bVar7 = iVar4 == 0x66;
  iVar6 = *(int *)(&DAT_1802296cc + (longlong)iVar5 * 8) +
          *(int *)(&DAT_1802296c8 + (longlong)iVar5 * 8) * param_8;
  lVar10 = *local_178;
  uVar1 = *(uint *)(local_170 + 0x27cc) & *(uint *)(lVar10 + 0x10);
  uVar2 = *(uint *)(local_170 + 0x27d8) & uVar1;
  if (uVar2 == uVar1) {
    uVar13 = *(uint *)(local_170 + 0x27e4);
    local_168 = *(longlong *)(lVar11 + 8);
    uVar2 = *(uint *)(local_170 + 0x27dc) & uVar1;
    FUN_180008d58(param_1,uVar2,uVar13 & 1);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x178))
              (*(longlong **)(param_1 + 0x28),iVar5,*local_178,local_178[2],local_168,param_3,
               param_7,iVar6,bVar7,local_180 & 0xff);
    FUN_180008b88(param_1,uVar1,1);
LAB_180009ad8:
    FUN_180008c28(param_1,uVar2,uVar13 & 1);
  }
  else if (uVar2 == 0) {
    local_168 = local_178[2];
    if (local_168 == 0) {
      if ((((*(int *)(lVar10 + 4) == 0) || (iVar3 == 0)) || (*(uint *)(param_1 + 0x360) < 9)) ||
         (*(char *)(param_1 + 0x681b) == '\0')) {
        if ((uVar1 == 1) && (*(int *)(lVar10 + 0xc) == *(int *)(local_170 + 0x2748))) {
          uVar1 = param_7 << 2;
          if (iVar4 != 0x66) {
            uVar1 = param_7 << 1;
          }
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x40))
                    (*(longlong **)(param_1 + 0x28),iVar5,lVar10,
                     *(longlong *)(*(longlong *)(param_1 + 0x66c8) + 8) +
                     (ulonglong)*(uint *)(local_170 + 0x2788),*(int *)(local_170 + 0x2748),param_6,
                     *(longlong *)(lVar11 + 8) + (ulonglong)uVar1,iVar6,param_3,bVar7,iVar3 != 0);
        }
        else {
          FUN_180008a30(param_1,lVar10,uVar1,0,&local_160);
          uVar1 = param_7 << 2;
          if (iVar4 != 0x66) {
            uVar1 = param_7 << 1;
          }
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x50))
                    (*(longlong **)(param_1 + 0x28),iVar5,local_178[1],&local_160,param_6,
                     *(longlong *)(lVar11 + 8) + (ulonglong)uVar1,iVar6,param_3,bVar7,
                     local_180 & 0xff);
        }
      }
      else {
        local_170 = CONCAT44(local_170._4_4_,*(undefined4 *)(param_1 + 0x698));
        local_180 = FUN_18000bdb8(param_1);
        lVar10 = FUN_180009c10(param_1 + 0x348,&local_180);
        uVar8 = FUN_180016d38(param_1,local_17c + param_6,*(undefined4 *)(lVar10 + 0xc));
        if ((uVar8 & 1) != 0) {
          uStack_158 = 0;
          local_160 = 0;
          uStack_148 = 0;
          uStack_150 = 0;
          uStack_138 = 0;
          local_140 = 0;
          uStack_128 = 0;
          uStack_130 = 0;
          uStack_118 = 0;
          local_120 = 0;
          uStack_108 = 0;
          uStack_110 = 0;
          uStack_f8 = 0;
          local_100 = 0;
          uStack_e8 = 0;
          uStack_f0 = 0;
          uStack_d8 = 0;
          local_e0 = 0;
          uStack_c8 = 0;
          uStack_d0 = 0;
          uStack_b8 = 0;
          local_c0 = 0;
          uStack_a8 = 0;
          uStack_b0 = 0;
          uStack_98 = 0;
          local_a0 = 0;
          uStack_88 = 0;
          uStack_90 = 0;
          uStack_78 = 0;
          local_80 = 0;
          uStack_68 = 0;
          uStack_70 = 0;
          uStack_58 = 0;
          local_60 = 0;
          FUN_180008ac8(param_1,*local_178,&local_160);
          uVar12 = 7;
          if ((int)local_170 == 0) {
            uVar12 = 5;
          }
          FUN_180017078(param_1,&local_160,*(undefined8 *)(param_1 + 0xde8),lVar10,uVar12,local_17c,
                        param_6,param_3 + local_17c,in_stack_fffffffffffffe50 & 0xffffff00,
                        in_stack_fffffffffffffe58 & 0xffffff00);
          uVar1 = param_7 << 2;
          if (iVar4 != 0x66) {
            uVar1 = param_7 << 1;
          }
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x40))
                    (*(longlong **)(param_1 + 0x28),iVar5,lVar10,*(undefined8 *)(param_1 + 0xde8),
                     *(undefined4 *)(lVar10 + 0xc),param_6,
                     *(longlong *)(*(longlong *)(&DAT_000066c0 + param_1) + 8) + (ulonglong)uVar1,
                     iVar6,0,bVar7,0);
        }
      }
    }
    else {
      FUN_180008a30(param_1,lVar10,uVar1,0,&local_160);
      if ((uVar1 == 1) && (*(int *)(extraout_x1 + 0xc) == *(int *)(local_170 + 0x2748))) {
        uVar1 = param_7 << 2;
        if (iVar4 != 0x66) {
          uVar1 = param_7 << 1;
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x148))
                  (*(longlong **)(param_1 + 0x28),iVar5,extraout_x1,local_168,
                   *(longlong *)(*(longlong *)(param_1 + 0x66c8) + 8) +
                   (ulonglong)*(uint *)(local_170 + 0x2788),*(int *)(local_170 + 0x2748),param_6,
                   *(longlong *)(lVar11 + 8) + (ulonglong)uVar1,iVar6,param_3,bVar7);
      }
      else {
        uVar1 = param_7 << 2;
        if (iVar4 != 0x66) {
          uVar1 = param_7 << 1;
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x158))
                  (*(longlong **)(param_1 + 0x28),iVar5,local_178[1],local_168,&local_160,param_6,
                   *(longlong *)(lVar11 + 8) + (ulonglong)uVar1,iVar6,param_3,bVar7);
      }
    }
  }
  else {
    uVar8 = FUN_180008e70(param_1,uVar1 & (*(uint *)(local_170 + 0x27d8) ^ 0xffffffff),
                          param_3 + local_17c,param_6);
    if ((uVar8 & 1) != 0) {
      uVar13 = *(uint *)(local_170 + 0x27e4);
      uVar2 = *(uint *)(local_170 + 0x27dc) & uVar1;
      FUN_180008d58(param_1,uVar2,uVar13 & 1);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x178))
                (*(longlong **)(param_1 + 0x28),iVar5,*local_178,local_178[2],
                 *(undefined8 *)(*(longlong *)(&DAT_000066c0 + param_1) + 8),param_3,param_7,iVar6,
                 *(int *)(*(longlong *)(&DAT_000066c0 + param_1) + 0x54) == 0x66,local_180 & 0xff);
      FUN_180008b88(param_1,uVar1,1);
      goto LAB_180009ad8;
    }
    uVar14 = 0x88760827;
  }
  if ((*(char *)(param_1 + 0xe21) == '\0') &&
     (*(char *)(*(longlong *)(param_1 + 0x18) + 0x7f2) == '\0')) {
    bVar7 = false;
    if (*(char *)(param_1 + 0x2cd) == '\0') goto LAB_180009b74;
  }
  else {
    bVar7 = true;
  }
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x28))();
  (**(code **)(**(longlong **)(param_1 + 0x30) + 0x28))
            (*(longlong **)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x2c4),
             *(undefined4 *)(param_1 + 0x2c8));
  if ((bVar7) &&
     ((**(code **)(**(longlong **)(param_1 + 0x30) + 0x28))
                (*(longlong **)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x2c4),
                 *(undefined4 *)(param_1 + 0x2c8)),
     *(char *)(*(longlong *)(param_1 + 0x18) + 0x7f3) != '\0')) {
    (*__imp_KERNEL32_dll_DebugBreak)();
  }
LAB_180009b74:
  if (*(char *)(param_1 + 0x2ce) == '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
    if (*(longlong **)(param_1 + 0x50) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x50) + 0x18))();
    }
    *(undefined1 *)(param_1 + 0x2ce) = 1;
  }
  if (*(char *)(param_1 + 0x2cf) != '\0') {
    if (*(int *)(param_1 + 0x4e0) != 0) {
      plVar9 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x30) + 8) + 0x70);
      (**(code **)(*plVar9 + 0x40))
                (plVar9,*(undefined4 *)(param_1 + 0x2c4),*(undefined4 *)(param_1 + 0x2c8),1);
    }
    *(undefined1 *)(param_1 + 0x2cf) = 0;
  }
  return uVar14;
}

