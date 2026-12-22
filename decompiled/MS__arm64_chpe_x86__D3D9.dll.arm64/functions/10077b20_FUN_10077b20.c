/*
 * FUN_10077b20 at 10077b20
 * undefined FUN_10077b20(void)
 * Address ranges: 10077b20-10077f3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10077b20(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong extraout_x15;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 extraout_s18;
  int local_80;
  uint local_7c;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  undefined8 local_60;
  ulonglong uStack_58;
  undefined4 local_50;
  undefined2 local_4c;
  
  iVar2 = *param_1;
  iVar3 = param_1[1];
  uVar4 = param_1[3];
  uVar11 = *(ulonglong *)(param_1 + 4);
  local_7c = (uint)*(byte *)(param_1 + 6);
  FUN_10065560(iVar2,0,0,0);
  iVar1 = iVar2 + 0xf768;
  local_80 = iVar3;
  if ((uVar4 >> 1 & 1) != 0) {
    iVar7 = *(int *)(iVar3 + 8);
    if (iVar7 == 9) {
      local_78 = uVar11;
      uVar11 = FUN_10141900(*(undefined4 *)(iVar2 + 0xf774),
                            *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0xf76c) + 0x1340) + 0xc),
                            *(undefined8 *)(*(int *)(*(int *)(iVar2 + 0xf76c) + 0x1344) + 0x938),
                            &local_70);
      if ((uVar11 & 1) == 0) goto LAB_10077f10;
      FUN_101350a0(*(undefined4 *)(*(int *)(iVar2 + 0xf76c) + 0x1344),local_70 & 0xffffffff,0,
                   local_68 & 0xffffffff);
    }
    else {
      if (iVar7 != 0xb) goto LAB_10077f10;
      local_68 = 0;
      local_70 = 0;
      local_78 = uVar11;
    }
    FUN_1007c570(iVar2 + 0xf77c,&local_80,&local_78);
    (*(code *)PTR_FUN_10191078)(iVar2 + 0xf7c8);
    FUN_1007b9e8(iVar1,iVar3);
    (*(code *)PTR_FUN_101910c4)(iVar2 + 0xf7c8);
    goto LAB_10077f10;
  }
  iVar5 = *(int *)(iVar2 + 0xf76c);
  local_78 = CONCAT44(local_78._4_4_,iVar3);
  uVar9 = *(ulonglong *)(*(int *)(iVar5 + 0x1344) + 0x938);
  local_50 = 0xffffffff;
  local_4c = 1;
  iVar7 = *(int *)(iVar3 + 8);
  local_70 = uVar11;
  local_68 = uVar9;
  if (iVar7 == 8) {
LAB_10077eac:
    uVar11 = FUN_10141900(*(undefined4 *)(iVar2 + 0xf774),
                          *(undefined4 *)(*(int *)(iVar5 + 0x1340) + 0xc),uVar9,&local_60);
    uVar9 = local_68;
    if ((uVar11 & 1) != 0) {
      uVar11 = uStack_58 & 0xffffffff;
      uVar10 = local_60._4_4_;
LAB_10077ec8:
      FUN_1007bde8(iVar1,iVar3,*(undefined4 *)(iVar2 + 0xf774),uVar10,uVar11);
      uVar9 = local_68;
    }
  }
  else {
    if (iVar7 != 9) {
      if (iVar7 != 10) {
        if (iVar7 != 0xb) goto LAB_10077f10;
        FUN_1007c490(iVar2 + 0xf77c,&local_80);
        iVar5 = *(int *)(iVar2 + 0xf76c);
        uVar9 = *(ulonglong *)(*(int *)(iVar5 + 0x1344) + 0x938);
        goto LAB_10077eac;
      }
      uVar8 = FUN_10141900(*(undefined4 *)(iVar2 + 0xf778),
                           *(undefined4 *)(*(int *)(iVar5 + 0x1340) + 0xc),uVar9,&local_60);
      uVar12 = uStack_58;
      uVar9 = local_60;
      if ((uVar8 & 1) == 0) {
        FUN_10078440(iVar3,0,uVar11,1);
        goto LAB_10077f10;
      }
      uVar11 = uStack_58 & 0xffffffff;
      FUN_10135120(*(undefined4 *)(*(int *)(iVar2 + 0xf76c) + 0x1344),local_60 & 0xffffffff,2,uVar11
                  );
      uVar10 = local_60._4_4_;
      FUN_101351a0(*(undefined4 *)(*(int *)(iVar2 + 0xf76c) + 0x1344),uVar9 & 0xffffffff,2,uVar11,1,
                   local_60._4_4_,(uVar12 & 0x1fffffff) << 3);
      goto LAB_10077ec8;
    }
    iVar7 = FUN_1007c400(iVar2 + 0xf77c,&local_80);
    if (*(int *)(iVar7 + 8) == 0) {
      FUN_1007c490(extraout_x15 & 0xffffffff,&local_80);
      uVar11 = FUN_10141900(*(undefined4 *)(iVar2 + 0xf774),
                            *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0xf76c) + 0x1340) + 0xc),
                            *(undefined8 *)(*(int *)(*(int *)(iVar2 + 0xf76c) + 0x1344) + 0x938),
                            &local_60);
      uVar12 = uStack_58 & 0xffffffff;
      uVar10 = (undefined4)local_60;
      uVar9 = local_68;
      if ((uVar11 & 1) != 0) {
        FUN_101350a0(*(undefined4 *)(*(int *)(iVar2 + 0xf76c) + 0x1344),local_60 & 0xffffffff,0,
                     uVar12);
        uVar9 = local_68;
      }
    }
    else {
      uVar12 = *(ulonglong *)(iVar7 + 0x10);
      local_60 = *(ulonglong *)(iVar7 + 8);
      uStack_58 = uVar12;
      FUN_1007c490(extraout_x15 & 0xffffffff,&local_80);
      uVar12 = uVar12 & 0xffffffff;
      uVar10 = extraout_s18;
    }
    FUN_10135120(*(undefined4 *)(*(int *)(iVar2 + 0xf76c) + 0x1344),uVar10,0,uVar12);
    uVar6 = local_60._4_4_;
    FUN_101351a0(*(undefined4 *)(*(int *)(iVar2 + 0xf76c) + 0x1344),uVar10,0,uVar12,1,local_60._4_4_
                 ,(uVar12 & 0x1fffffff) << 3);
    FUN_1007bde8(iVar1,iVar3,*(undefined4 *)(iVar2 + 0xf774),uVar6,uVar12);
  }
  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0xf76c) + 0x1340) + 0xc);
  *(ulonglong *)(iVar3 + 0x10) = uVar9;
  FUN_1007bb58(iVar1,&local_78);
LAB_10077f10:
  if (local_7c != 0) {
    FUN_1006acb8(iVar2,iVar3);
  }
  return;
}

