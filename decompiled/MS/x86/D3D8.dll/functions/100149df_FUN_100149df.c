/*
 * FUN_100149df at 100149df
 * uint __thiscall FUN_100149df(void * this, int param_1, int * param_2)
 * Address ranges: 100149df-10014d8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100149df(void *this,int param_1,int *param_2)

{
  uint uVar1;
  void *this_00;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  void *pvVar8;
  bool bVar9;
  uint local_a0;
  undefined *local_9c;
  uint local_98;
  void *local_94;
  void *local_90;
  int local_8c;
  void *local_88;
  int local_84;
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
  if (*(char *)((int)this + 0x220) != '\0') {
    return 0x8876086c;
  }
  local_90 = this;
  local_7c = FUN_100143e8((int)this);
  if (local_7c == 0xffffffff) {
    return 0x8007000e;
  }
  bVar9 = param_1 == 3;
  local_8c = *(int *)(*(int *)((int)this + 0x210) + local_7c * 4);
  puVar3 = (undefined4 *)&DAT_100b48f0;
  if (bVar9) {
    puVar3 = &DAT_100b4868;
  }
  uVar5 = 0x26;
  if (bVar9) {
    uVar5 = 0x21;
  }
  local_9c = &DAT_100b4990;
  if (bVar9) {
    local_9c = &DAT_100b4988;
  }
  local_94 = (void *)0x1b;
  if (bVar9) {
    local_94 = (void *)2;
  }
  local_98 = 0;
  uVar6 = 0;
  if (param_1 == 1) {
    do {
      if (*(char *)(*(int *)((int)this + 4) + uVar6 * 8) != '\0') {
        *(undefined4 *)(local_8c + 8 + uVar6 * 4) = *(undefined4 *)((int)this + uVar6 * 4 + 0x28c);
        pbVar2 = (byte *)(local_8c + 0x9334 + (uVar6 >> 5) * 4 + ((int)(uVar6 & 0x1f) >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0xae);
    local_a0 = 0;
    do {
      local_88 = (void *)0x0;
      local_84 = local_a0 * 0xc;
      local_9c = (undefined *)0x8;
      do {
        if (*(char *)(local_84 + *(int *)((int)this + 8)) != '\0') {
          uVar5 = (int)local_88 + local_a0;
          *(undefined4 *)(local_8c + local_a0 * 4 + 0x2c0 + (int)local_88 * 4) =
               *(undefined4 *)((int)this + (int)local_88 * 4 + local_a0 * 4 + 0x544);
          pbVar2 = (byte *)(local_8c + 0x934c + (uVar5 >> 5) * 4 + ((int)(uVar5 & 0x1f) >> 3));
          *pbVar2 = *pbVar2 | '\x01' << (uVar5 & 7);
          this = local_90;
        }
        local_88 = (void *)((int)local_88 + 0x1d);
        local_9c = local_9c + -1;
      } while (local_9c != (undefined *)0x0);
      local_a0 = local_a0 + 1;
    } while (local_a0 < 0x1d);
    puVar3 = (undefined4 *)((int)this + 0x104);
    puVar7 = (undefined4 *)(local_8c + 0x48e0);
    for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    *(undefined1 *)(local_8c + 0x9399) = 1;
    local_9c = (undefined *)0x0;
  }
  else {
    do {
      *(undefined4 *)(local_8c + 8 + puVar3[uVar6] * 4) =
           *(undefined4 *)((int)this + puVar3[uVar6] * 4 + 0x28c);
      uVar1 = puVar3[uVar6];
      pbVar2 = (byte *)(local_8c + 0x9334 + (uVar1 >> 5) * 4 + ((int)(uVar1 & 0x1f) >> 3));
      *pbVar2 = *pbVar2 | '\x01' << (uVar1 & 7);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
    local_a0 = 0;
    do {
      uVar5 = 0;
      local_84 = local_a0 * 0x1d;
      local_88 = (void *)((int)this + local_a0 * 0x74);
      local_80 = local_8c + local_a0 * 0x74;
      do {
        *(undefined4 *)(local_80 + 0x2c0 + *(int *)(local_9c + uVar5 * 4) * 4) =
             *(undefined4 *)((int)local_88 + *(int *)(local_9c + uVar5 * 4) * 4 + 0x544);
        uVar6 = *(int *)(local_9c + uVar5 * 4) + local_84;
        pbVar2 = (byte *)(local_8c + 0x934c + (uVar6 >> 5) * 4 + ((int)(uVar6 & 0x1f) >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_94);
      local_a0 = local_a0 + 1;
      this = local_90;
    } while (local_a0 < 8);
    if (param_1 != 3) goto LAB_10014d6a;
  }
  local_a0 = 0;
  uVar5 = local_98;
  pvVar8 = local_90;
  if (*(int *)((int)local_90 + 0x150) != 0) {
    local_94 = (void *)(local_8c + 0x499c);
    this_00 = (void *)((int)local_90 + 0x174);
    uVar5 = 0;
    if (*(int *)((int)local_90 + 0x150) == 0) goto LAB_10014cb5;
    do {
      puVar3 = (undefined4 *)(local_a0 * 0x78 + 8 + *(int *)((int)pvVar8 + 0x14c));
      uVar5 = local_a0;
      if (puVar3 != (undefined4 *)0x0) {
        local_9c = (undefined *)*puVar3;
        puVar3 = (undefined4 *)(local_a0 * 0x78 + 0xc + *(int *)((int)pvVar8 + 0x14c));
        puVar7 = local_78;
        for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar7 = puVar7 + 1;
        }
        local_b = 1;
        uVar6 = FUN_10007b9a(this_00,(int *)&local_9c);
        local_c = uVar6 != 0xffffffff;
        FUN_10015faf(local_94,(uint *)&local_9c,local_78);
        pvVar8 = local_90;
      }
LAB_10014cb5:
      local_a0 = uVar5 + 1;
      uVar5 = local_98;
    } while (local_a0 < *(uint *)((int)pvVar8 + 0x150));
  }
  do {
    puVar3 = (undefined4 *)(*(int *)((int)pvVar8 + 0xabc) + uVar5 * 0x40);
    puVar7 = (undefined4 *)(uVar5 * 0x40 + 0x660 + local_8c);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    pbVar2 = (byte *)(local_8c + 0x936c + (uVar5 >> 5) * 4 + ((int)(uVar5 & 0x1f) >> 3));
    *pbVar2 = *pbVar2 | '\x01' << (uVar5 & 7);
    uVar5 = uVar5 + 1;
    pvVar8 = local_90;
  } while (uVar5 < 0x10a);
  local_94 = (void *)local_98;
  uVar5 = local_98;
  uVar6 = local_98;
  do {
    uVar1 = uVar6 + 0x10;
    *(undefined4 *)(local_8c + 0x492c + uVar1) = *(undefined4 *)((int)local_90 + uVar6 + 0x22c);
    *(undefined4 *)(local_8c + 0x4930 + uVar1) = *(undefined4 *)((int)local_90 + uVar6 + 0x230);
    *(undefined4 *)(local_8c + 0x4934 + uVar1) = *(undefined4 *)((int)local_90 + uVar6 + 0x234);
    *(undefined4 *)(local_8c + 0x4938 + uVar1) = *(undefined4 *)((int)local_90 + uVar6 + 0x238);
    pbVar2 = (byte *)(local_8c + 0x9394 + (uVar5 >> 5) * 4 + ((int)(uVar5 & 0x1f) >> 3));
    *pbVar2 = *pbVar2 | '\x01' << (uVar5 & 7);
    uVar5 = uVar5 + 1;
    uVar6 = uVar1;
  } while (uVar5 < 6);
LAB_10014d6a:
  uVar5 = local_98;
  *(uint *)(local_8c + 4) = local_98;
  (**(code **)(**(int **)((int)local_90 + 0x14) + 0x78))(local_8c,local_98);
  *param_2 = local_84 + 1;
  return uVar5;
}

