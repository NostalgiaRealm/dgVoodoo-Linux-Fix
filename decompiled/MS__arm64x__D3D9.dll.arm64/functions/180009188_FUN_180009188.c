/*
 * FUN_180009188 at 180009188
 * undefined FUN_180009188(void)
 * Address ranges: 180009188-18000960b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180009188(longlong param_1,longlong *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined4 uVar11;
  longlong lVar12;
  undefined4 uVar13;
  undefined4 local_170 [4];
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
  
  uVar13 = 0;
  FUN_180005c58();
  lVar10 = *param_2;
  iVar4 = *(int *)(&DAT_180229700 + (longlong)param_3 * 4);
  bVar6 = *(int *)(param_1 + 0x69c) != 0;
  iVar5 = *(int *)(&DAT_1802296cc + (longlong)iVar4 * 8) +
          *(int *)(&DAT_1802296c8 + (longlong)iVar4 * 8) * param_5;
  uVar1 = *(uint *)(param_1 + 0x67cc) & *(uint *)(lVar10 + 0x10);
  uVar2 = *(uint *)(param_1 + 0x67d8) & uVar1;
  if (uVar2 == uVar1) {
    uVar2 = *(uint *)(&DAT_000067dc + param_1);
    FUN_180008d58(param_1,uVar2 & uVar1,0);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x170))
              (*(longlong **)(param_1 + 0x28),iVar4,*param_2,param_2[2],param_4,iVar5,bVar6);
    FUN_180008c28(param_1,uVar2 & uVar1,0);
    FUN_180008b88(param_1,uVar1,0);
  }
  else if (uVar2 == 0) {
    lVar12 = param_2[2];
    if (lVar12 == 0) {
      if ((((*(int *)(lVar10 + 4) == 0) || (*(int *)(param_1 + 0x69c) == 0)) ||
          (*(uint *)(param_1 + 0x360) < 9)) || (*(char *)(param_1 + 0x681b) == '\0')) {
        if ((uVar1 == 1) && (iVar3 = *(int *)(param_1 + 0x6748), *(int *)(lVar10 + 0xc) == iVar3)) {
          lVar12 = (ulonglong)*(uint *)(param_1 + 0x6788) + (ulonglong)(uint)(iVar3 * param_4) +
                   *(longlong *)(*(longlong *)(param_1 + 0x66c8) + 8);
          goto LAB_1800093e8;
        }
        FUN_180008a30(param_1,lVar10,uVar1,param_4,&local_160);
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))
                  (*(longlong **)(param_1 + 0x28),iVar4,param_2[1],&local_160,iVar5,bVar6);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x698);
        local_170[0] = FUN_18000bdb8(param_1);
        lVar10 = FUN_180009c10(param_1 + 0x348,local_170);
        uVar7 = FUN_180016d38(param_1,iVar5,*(undefined4 *)(lVar10 + 0xc));
        if ((uVar7 & 1) != 0) {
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
          FUN_180008ac8(param_1,*param_2,&local_160);
          uVar11 = 7;
          if (iVar3 == 0) {
            uVar11 = 5;
          }
          FUN_180017078(param_1,&local_160,*(undefined8 *)(param_1 + 0xde8),lVar10,uVar11,0,iVar5,
                        param_4,0,0);
          iVar3 = *(int *)(lVar10 + 0xc);
          bVar6 = false;
          lVar12 = *(longlong *)(param_1 + 0xde8);
LAB_1800093e8:
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x38))
                    (*(longlong **)(param_1 + 0x28),iVar4,lVar10,lVar12,iVar3,iVar5,bVar6);
        }
      }
    }
    else if ((uVar1 == 1) && (iVar3 = *(int *)(param_1 + 0x6748), *(int *)(lVar10 + 0xc) == iVar3))
    {
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x140))
                (*(longlong **)(param_1 + 0x28),iVar4,lVar10,lVar12,
                 (ulonglong)*(uint *)(param_1 + 0x6788) + (ulonglong)(uint)(iVar3 * param_4) +
                 *(longlong *)(*(longlong *)(param_1 + 0x66c8) + 8),iVar3,iVar5);
    }
    else {
      FUN_180008a30(param_1,lVar10,uVar1,param_4,&local_160);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x150))
                (*(longlong **)(param_1 + 0x28),iVar4,param_2[1],lVar12,&local_160,iVar5);
    }
  }
  else {
    uVar7 = FUN_180008e70(param_1,uVar1 & (*(uint *)(param_1 + 0x67d8) ^ 0xffffffff),param_4,iVar5);
    if ((uVar7 & 1) == 0) {
      uVar13 = 0x8876086d;
    }
    else {
      uVar2 = *(uint *)(&DAT_000067dc + param_1);
      FUN_180008d58(param_1,uVar2 & uVar1,0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x170))
                (*(longlong **)(param_1 + 0x28),iVar4,*param_2,param_2[2],param_4,iVar5,bVar6);
      uVar8 = FUN_180008b88(param_1,uVar1,0);
      FUN_180008c28(uVar8,uVar2 & uVar1);
    }
  }
  if ((*(char *)(param_1 + 0xe21) == '\0') &&
     (*(char *)(*(longlong *)(param_1 + 0x18) + 0x7f2) == '\0')) {
    bVar6 = false;
    if (*(char *)(param_1 + 0x2cd) == '\0') goto LAB_18000957c;
  }
  else {
    bVar6 = true;
  }
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x28))();
  (**(code **)(**(longlong **)(param_1 + 0x30) + 0x28))
            (*(longlong **)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x2c4),
             *(undefined4 *)(param_1 + 0x2c8));
  if ((bVar6) &&
     ((**(code **)(**(longlong **)(param_1 + 0x30) + 0x28))
                (*(longlong **)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x2c4),
                 *(undefined4 *)(param_1 + 0x2c8)),
     *(char *)(*(longlong *)(param_1 + 0x18) + 0x7f3) != '\0')) {
    (*__imp_KERNEL32_dll_DebugBreak)();
  }
LAB_18000957c:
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
  return uVar13;
}

