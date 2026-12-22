/*
 * FUN_10018cd9 at 10018cd9
 * uint __thiscall FUN_10018cd9(void * this, int param_1, int * param_2)
 * Address ranges: 10018cd9-10019087
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10018cd9(void *this,int param_1,int *param_2)

{
  void *this_00;
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  void *pvVar8;
  bool bVar9;
  uint local_a4;
  undefined *local_a0;
  uint local_9c;
  void *local_98;
  void *local_94;
  int local_90;
  int local_8c;
  uint local_88;
  void *local_84;
  int local_80;
  uint local_7c;
  undefined4 local_78 [27];
  undefined1 local_c;
  undefined1 local_b;
  
  if (param_2 == (int *)0x0) {
    return 0x8876086c;
  }
  if (((param_1 != 1) && (param_1 != 2)) && (param_1 != 3)) {
    return 0x8876086c;
  }
  if (*(char *)((int)this + 0x3c4) != '\0') {
    return 0x8876086c;
  }
  local_94 = this;
  local_7c = FUN_1001872b((int)this);
  if (local_7c == 0xffffffff) {
    return 0x8007000e;
  }
  bVar9 = param_1 == 3;
  local_90 = *(int *)(*(int *)((int)this + 0x3b4) + local_7c * 4);
  puVar2 = (undefined4 *)&DAT_100d8338;
  if (bVar9) {
    puVar2 = &DAT_100d8290;
  }
  uVar4 = 0x43;
  if (bVar9) {
    uVar4 = 0x2a;
  }
  local_a0 = &DAT_100d8450;
  if (bVar9) {
    local_a0 = &DAT_100d8444;
  }
  local_98 = (void *)0x11;
  if (bVar9) {
    local_98 = (void *)2;
  }
  local_9c = 0;
  uVar5 = 0;
  if (param_1 == 1) {
    do {
      if (*(char *)(*(int *)((int)this + 4) + uVar5 * 8) != '\0') {
        *(undefined4 *)(local_90 + 8 + uVar5 * 4) = *(undefined4 *)((int)this + uVar5 * 4 + 0x430);
        pbVar1 = (byte *)(local_90 + 0xaba8 + (uVar5 >> 5) * 4 + ((int)(uVar5 & 0x1f) >> 3));
        *pbVar1 = *pbVar1 | '\x01' << (uVar5 & 7);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xd2);
    local_a4 = 0;
    do {
      local_8c = 0;
      local_88 = local_a4 * 0xc;
      local_a0 = (undefined *)0x8;
      do {
        if (*(char *)(local_88 + *(int *)((int)this + 8)) != '\0') {
          uVar4 = local_8c + local_a4;
          *(undefined4 *)(local_90 + local_a4 * 4 + 0x350 + local_8c * 4) =
               *(undefined4 *)((int)this + local_8c * 4 + local_a4 * 4 + 0x778);
          pbVar1 = (byte *)(local_90 + 0xabc4 + (uVar4 >> 5) * 4 + ((int)(uVar4 & 0x1f) >> 3));
          *pbVar1 = *pbVar1 | '\x01' << (uVar4 & 7);
          this = local_94;
        }
        local_8c = local_8c + 0x21;
        local_a0 = local_a0 + -1;
      } while (local_a0 != (undefined *)0x0);
      local_a4 = local_a4 + 1;
    } while (local_a4 < 0x21);
    puVar2 = (undefined4 *)((int)this + 0x2a8);
    puVar7 = (undefined4 *)(local_90 + 0x49f0);
    for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    }
    *(undefined1 *)(local_90 + 0xac15) = 1;
    local_a0 = (undefined *)0x0;
  }
  else {
    do {
      *(undefined4 *)(local_90 + 8 + puVar2[uVar5] * 4) =
           *(undefined4 *)((int)this + puVar2[uVar5] * 4 + 0x430);
      uVar6 = puVar2[uVar5];
      pbVar1 = (byte *)(local_90 + 0xaba8 + (uVar6 >> 5) * 4 + ((int)(uVar6 & 0x1f) >> 3));
      *pbVar1 = *pbVar1 | '\x01' << (uVar6 & 7);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
    local_a4 = 0;
    do {
      local_8c = local_a4 * 0x21;
      local_88 = 0;
      local_84 = (void *)((int)this + local_a4 * 0x84);
      local_80 = local_90 + local_a4 * 0x84;
      uVar4 = 0;
      do {
        *(undefined4 *)(local_80 + 0x350 + *(int *)(local_a0 + uVar4 * 4) * 4) =
             *(undefined4 *)((int)local_84 + *(int *)(local_a0 + uVar4 * 4) * 4 + 0x778);
        uVar5 = *(int *)(local_a0 + uVar4 * 4) + local_8c;
        pbVar1 = (byte *)(local_90 + 0xabc4 + (uVar5 >> 5) * 4 + ((int)(uVar5 & 0x1f) >> 3));
        *pbVar1 = *pbVar1 | '\x01' << (uVar5 & 7);
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_98);
      local_a4 = local_a4 + 1;
      this = local_94;
    } while (local_a4 < 8);
    uVar4 = 0;
    if (param_1 != 3) goto LAB_10019066;
  }
  local_a4 = 0;
  uVar4 = local_9c;
  pvVar8 = local_94;
  if (*(int *)((int)local_94 + 0x2f4) != 0) {
    local_98 = (void *)(local_90 + 0x4aac);
    this_00 = (void *)((int)local_94 + 0x318);
    uVar4 = 0;
    if (*(int *)((int)local_94 + 0x2f4) == 0) goto LAB_10018fb1;
    do {
      puVar2 = (undefined4 *)(local_a4 * 0x78 + 8 + *(int *)((int)pvVar8 + 0x2f0));
      uVar4 = local_a4;
      if (puVar2 != (undefined4 *)0x0) {
        local_a0 = (undefined *)*puVar2;
        puVar2 = (undefined4 *)(local_a4 * 0x78 + 0xc + *(int *)((int)pvVar8 + 0x2f0));
        puVar7 = local_78;
        for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar7 = puVar7 + 1;
        }
        local_b = 1;
        uVar5 = FUN_1000872d(this_00,(int *)&local_a0);
        local_c = uVar5 != 0xffffffff;
        FUN_1001a1cb(local_98,(uint *)&local_a0,local_78);
        pvVar8 = local_94;
      }
LAB_10018fb1:
      local_a4 = uVar4 + 1;
      uVar4 = local_9c;
    } while (local_a4 < *(uint *)((int)pvVar8 + 0x2f4));
  }
  do {
    puVar2 = (undefined4 *)(*(int *)((int)pvVar8 + 0xd80) + uVar4 * 0x40);
    puVar7 = (undefined4 *)(uVar4 * 0x40 + 0x770 + local_90);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    }
    pbVar1 = (byte *)(local_90 + 0xabe8 + (uVar4 >> 5) * 4 + ((int)(uVar4 & 0x1f) >> 3));
    *pbVar1 = *pbVar1 | '\x01' << (uVar4 & 7);
    uVar4 = uVar4 + 1;
    pvVar8 = local_94;
  } while (uVar4 < 0x10a);
  local_98 = (void *)local_9c;
  uVar5 = local_9c;
  uVar6 = local_9c;
  do {
    uVar4 = uVar6 + 0x10;
    *(undefined4 *)(local_90 + 0x4a3c + uVar4) = *(undefined4 *)((int)local_94 + uVar6 + 0x3d0);
    *(undefined4 *)(local_90 + 0x4a40 + uVar4) = *(undefined4 *)((int)local_94 + uVar6 + 0x3d4);
    *(undefined4 *)(local_90 + 0x4a44 + uVar4) = *(undefined4 *)((int)local_94 + uVar6 + 0x3d8);
    *(undefined4 *)(local_90 + 0x4a48 + uVar4) = *(undefined4 *)((int)local_94 + uVar6 + 0x3dc);
    pbVar1 = (byte *)(local_90 + 0xac10 + (uVar5 >> 5) * 4 + ((int)(uVar5 & 0x1f) >> 3));
    *pbVar1 = *pbVar1 | '\x01' << (uVar5 & 7);
    uVar5 = uVar5 + 1;
    uVar6 = uVar4;
    uVar4 = local_88;
  } while (uVar5 < 6);
LAB_10019066:
  local_88 = uVar4;
  uVar4 = local_9c;
  *(uint *)(local_90 + 4) = local_9c;
  (**(code **)(**(int **)((int)local_94 + 0x14) + 0x78))(local_90,local_9c);
  *param_2 = (int)local_84 + 1;
  return uVar4;
}

