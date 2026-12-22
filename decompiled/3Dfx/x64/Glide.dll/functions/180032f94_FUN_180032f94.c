/*
 * FUN_180032f94 at 180032f94
 * undefined __fastcall FUN_180032f94(longlong param_1, ulonglong param_2, undefined8 param_3, longlong * param_4)
 * Address ranges: 180032f94-180033624
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180032f94(longlong param_1,ulonglong param_2,undefined8 param_3,longlong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *local_res8;
  uint local_res10;
  undefined4 local_res18;
  ulonglong in_stack_fffffffffffffe88;
  undefined8 **ppuVar13;
  undefined8 local_158;
  uint local_150;
  uint local_14c;
  float local_148 [3];
  float local_13c;
  undefined4 local_138;
  undefined4 local_134;
  uint local_130;
  undefined4 local_12c;
  undefined4 local_128;
  RECT local_124;
  undefined4 local_114;
  longlong local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined2 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined **local_60;
  longlong local_58;
  longlong local_50;
  float *local_48 [2];
  
  local_res18 = (undefined4)param_3;
  lVar11 = (param_2 & 0xffffffff) * 0x180;
  FUN_180030c84(*(longlong *)(param_1 + 0x140) + 0x3ae0,param_2,param_3,param_4);
  plVar1 = *(longlong **)(lVar11 + 0x218 + param_1);
  plVar10 = *(longlong **)(lVar11 + 0x230 + param_1);
  puVar6 = *(undefined8 **)(lVar11 + 0x240 + param_1);
  lVar2 = *(longlong *)(param_1 + 0x10);
  plVar9 = (longlong *)0x0;
  if (plVar1 != plVar10) {
    plVar9 = plVar1;
  }
  local_res8 = puVar6;
  local_res10 = FUN_18001f684(param_1);
  if ((local_res10 != 0) &&
     (FUN_18004f234(*(longlong **)(*(longlong *)(param_1 + 0x140) + 0x31b0),lVar2,1),
     *(longlong *)(lVar2 + 0xd88) != 0)) {
    if (plVar9 != (longlong *)0x0) {
      plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 8);
      (**(code **)(*plVar1 + 0x1c8))
                (plVar1,plVar10,0,plVar9,in_stack_fffffffffffffe88 & 0xffffffff00000000,
                 *(undefined4 *)(lVar11 + 0x14c + param_1));
      param_4 = plVar9;
    }
    FUN_18001b338(*(longlong *)(param_1 + 0x140));
    DAT_18006b604 = 0xf;
    FUN_18004bf60(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),
                  (int *)&DAT_18006b5e0,param_4,-1);
    lVar3 = *(longlong *)(param_1 + 0x140);
    FUN_18004bfd4(*(longlong *)(lVar3 + 0x31b0),(ulonglong)*(uint *)(lVar3 + 0x31b8),
                  (int *)&DAT_18006b5a8,*(int *)(lVar3 + 0x2a94));
    _DAT_18006b564 = 0;
    FUN_18004c158(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),
                  (uint *)&DAT_18006b548);
    lVar3 = *(longlong *)(param_1 + 0x140);
    local_148[0] = 0.0;
    local_148[1] = 0.0;
    local_148[2] = (float)*(uint *)(lVar3 + 0xb0);
    local_138 = 0;
    local_134 = 0x3f800000;
    local_13c = (float)*(uint *)(lVar3 + 0xb4);
    FUN_18004c1c0(*(longlong *)(lVar3 + 0x31b0),(ulonglong)*(uint *)(lVar3 + 0x31b8),local_148);
    (**(code **)(*plVar10 + 0x50))(plVar10,&local_98);
    lVar3 = *(longlong *)(param_1 + 0x140);
    local_158 = 0;
    uVar7 = *(undefined8 *)(lVar2 + 0xd98);
    local_150 = *(uint *)(lVar3 + 0xb0);
    local_14c = *(uint *)(lVar3 + 0xb4);
    local_res8 = puVar6;
    FUN_18004c498(*(longlong *)(lVar3 + 0x31b0),(ulonglong)*(uint *)(lVar3 + 0x31b8),5,
                  *(longlong *)(param_1 + 0x6a8),*(longlong *)(param_1 + 0x690),
                  *(longlong *)(param_1 + 0x670 + (ulonglong)(local_res10 != 2) * 8));
    plVar9 = (longlong *)0x0;
    local_a0 = 0;
    local_a8 = uVar7;
    FUN_18004c594(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),2,
                  (longlong)&local_a8,0);
    ppuVar13 = &local_res8;
    FUN_18004c2dc(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),0,1,
                  (longlong)ppuVar13);
    plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 8);
    iVar5 = (**(code **)(*plVar1 + 0x70))
                      (plVar1,*(undefined8 *)(param_1 + 0x6b0),0,4,
                       (ulonglong)ppuVar13 & 0xffffffff00000000,local_48);
    if (-1 < iVar5) {
      FUN_18001f730(param_1,&local_158,local_48[0]);
      plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 8);
      (**(code **)(*plVar1 + 0x78))(plVar1,*(undefined8 *)(param_1 + 0x6b0));
    }
    plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 8);
    (**(code **)(*plVar1 + 0x68))(plVar1,4);
    local_res8 = (undefined8 *)0x0;
    FUN_18004c2dc(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),0,1,
                  (longlong)&local_res8);
    local_res8 = *(undefined8 **)(lVar2 + 0xda8);
    plVar10 = *(longlong **)(lVar2 + 0xd88);
  }
  lVar2 = *(longlong *)(param_1 + 0x140);
  local_60 = &PTR_FUN_1800629b0;
  local_50 = param_1 + 0x148 + lVar11;
  local_f8 = *(undefined8 *)(lVar2 + 0xa0);
  local_bc = *(undefined4 *)(*(longlong *)(lVar2 + 8) + 0xda);
  local_b8 = *(undefined4 *)(*(longlong *)(lVar2 + 8) + 0xde);
  local_100 = *(undefined4 *)(lVar2 + 0x31b8);
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_108 = param_1;
  local_58 = param_1;
  puVar6 = FUN_18004eb68(*(LARGE_INTEGER *)(lVar2 + 0x31b0),&local_108);
  lVar2 = *(longlong *)(param_1 + 0x140);
  if (((*(byte *)(*(longlong *)(lVar2 + 8) + 0xc2) & 4) == 0) &&
     (*(char *)(param_1 + 0x12e) == '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  local_130 = *(uint *)(*(longlong *)(lVar2 + 8) + 0xc);
  local_12c = *(undefined4 *)(*(longlong *)(lVar2 + 8) + 0x10);
  local_128 = *(undefined4 *)(*(longlong *)(lVar2 + 8) + 0x14);
  if (bVar4) {
    puVar12 = (undefined8 *)(lVar2 + 0xcc);
    puVar8 = (undefined8 *)(lVar2 + 0xd4);
  }
  else {
    puVar12 = &DAT_1800629a0;
    puVar8 = &DAT_1800629a8;
  }
  local_124._0_8_ = *puVar12;
  local_124._8_8_ = *puVar8;
  local_114 = *(undefined4 *)
               (&DAT_180062958 + (longlong)*(int *)(*(longlong *)(lVar2 + 8) + 0xca) * 4);
  plVar1 = *(longlong **)(lVar2 + 0x31b0);
  puVar12 = (undefined8 *)(-(ulonglong)(*(char *)(lVar2 + 0x2bea) != '\0') & (ulonglong)&local_60);
  if ((plVar10 != (longlong *)0x0) || (plVar9 != (longlong *)0x0)) {
    local_res10 = *(uint *)(puVar6 + 2);
    iVar5 = *(int *)(lVar11 + 0x14c + param_1);
    uVar7 = FUN_18004a7f0(plVar1,(longlong)puVar6,&local_130,(longlong)plVar9,plVar10,local_res8,
                          iVar5,puVar12);
    if ((char)uVar7 == '\0') {
      lVar2 = *(longlong *)plVar1[(ulonglong)local_res10 * 0x318 + 0xd7];
      if (plVar9 == (longlong *)0x0) {
        (**(code **)(lVar2 + 0x178))();
      }
      else {
        (**(code **)(lVar2 + 0x1c8))
                  ((longlong *)plVar1[(ulonglong)local_res10 * 0x318 + 0xd7],puVar6[0x1af],0,plVar9,
                   (ulonglong)plVar10 & 0xffffffff00000000,iVar5);
      }
      if (puVar12 != (undefined8 *)0x0) {
        local_150 = *(uint *)(puVar6 + 3) / *(uint *)(puVar6 + 4);
        local_98 = puVar6[0x1af];
        local_14c = *(uint *)((longlong)puVar6 + 0x1c) / *(uint *)((longlong)puVar6 + 0x24);
        local_90 = puVar6[0x1b0];
        local_78 = &local_158;
        local_158 = 0;
        local_70 = 0x3f8000003f800000;
        uStack_68 = 0;
        local_88 = local_150;
        local_84 = local_14c;
        local_80 = local_150;
        local_7c = local_14c;
        (**(code **)*puVar12)(puVar12,&local_98);
      }
    }
  }
  if (*(char *)((longlong)puVar6 + 0xd6a) != '\0') {
    FUN_18004ae74((longlong)plVar1,(longlong)puVar6,&local_124);
  }
  (**(code **)(*(longlong *)puVar6[1] + 0x40))();
  FUN_18004fbe0(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),(longlong)puVar6);
  FUN_18004f28c(*(longlong **)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                *(longlong *)(*(longlong *)(param_1 + 0x140) + 0xa0),0);
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be1) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be0) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be2) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be3) = 1;
  return;
}

