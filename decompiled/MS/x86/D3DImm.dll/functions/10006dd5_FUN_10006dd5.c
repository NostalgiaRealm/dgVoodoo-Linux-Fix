/*
 * FUN_10006dd5 at 10006dd5
 * uint __thiscall FUN_10006dd5(void * this, int param_1, int * param_2)
 * Address ranges: 10006dd5-10007188
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10006dd5(void *this,int param_1,int *param_2)

{
  uint uVar1;
  void *this_00;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  void *pvVar9;
  bool bVar10;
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
  
  local_9c = &DAT_10060318;
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  if (((param_1 != 1) && (param_1 != 2)) && (param_1 != 3)) {
    return 0x80070057;
  }
  if (*(char *)((int)this + 0x224) != '\0') {
    return 0x88760835;
  }
  local_90 = this;
  local_7c = FUN_10006805((int)this);
  if (local_7c == 0xffffffff) {
    return 0x8007000e;
  }
  bVar10 = param_1 == 3;
  local_8c = *(int *)(*(int *)((int)this + 0x214) + local_7c * 4);
  puVar3 = (undefined4 *)&DAT_10060278;
  if (bVar10) {
    puVar3 = &DAT_10060218;
  }
  uVar6 = 0x28;
  if (bVar10) {
    uVar6 = 0x18;
  }
  puVar4 = &DAT_10060320;
  if (bVar10) {
    puVar4 = local_9c;
  }
  local_94 = (void *)0x18;
  if (bVar10) {
    local_94 = (void *)2;
  }
  local_98 = 0;
  uVar7 = 0;
  if (param_1 == 1) {
    do {
      if (*(char *)(*(int *)((int)this + 4) + uVar7 * 8) != '\0') {
        *(undefined4 *)(local_8c + 8 + uVar7 * 4) = *(undefined4 *)((int)this + uVar7 * 4 + 0x290);
        pbVar2 = (byte *)(local_8c + 0xa1c + (uVar7 >> 5) * 4 + ((int)(uVar7 & 0x1f) >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (uVar7 & 7);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x99);
    local_a0 = 0;
    do {
      local_88 = (void *)0x0;
      local_84 = local_a0 * 0xc;
      local_9c = (undefined *)0x8;
      do {
        if (*(char *)(local_84 + *(int *)((int)this + 8)) != '\0') {
          uVar6 = (int)local_88 + local_a0;
          *(undefined4 *)(local_8c + local_a0 * 4 + 0x26c + (int)local_88 * 4) =
               *(undefined4 *)((int)this + (int)local_88 * 4 + local_a0 * 4 + 0x4f4);
          pbVar2 = (byte *)(local_8c + 0xa30 + (uVar6 >> 5) * 4 + ((int)(uVar6 & 0x1f) >> 3));
          *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
          this = local_90;
        }
        local_88 = (void *)((int)local_88 + 0x19);
        local_9c = local_9c + -1;
      } while (local_9c != (undefined *)0x0);
      local_a0 = local_a0 + 1;
    } while (local_a0 < 0x19);
    puVar3 = (undefined4 *)((int)this + 0x104);
    puVar8 = (undefined4 *)(local_8c + 0x90c);
    for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    *(undefined1 *)(local_8c + 0xa59) = 1;
    local_9c = (undefined *)0x0;
  }
  else {
    do {
      *(undefined4 *)(local_8c + 8 + puVar3[uVar7] * 4) =
           *(undefined4 *)((int)this + puVar3[uVar7] * 4 + 0x290);
      uVar1 = puVar3[uVar7];
      pbVar2 = (byte *)(local_8c + 0xa1c + (uVar1 >> 5) * 4 + ((int)(uVar1 & 0x1f) >> 3));
      *pbVar2 = *pbVar2 | '\x01' << (uVar1 & 7);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar6);
    local_a0 = 0;
    do {
      uVar6 = 0;
      local_84 = local_a0 * 0x19;
      local_88 = (void *)((int)this + local_a0 * 100);
      local_80 = local_8c + local_a0 * 100;
      do {
        *(undefined4 *)(local_80 + 0x26c + *(int *)(puVar4 + uVar6 * 4) * 4) =
             *(undefined4 *)((int)local_88 + *(int *)(puVar4 + uVar6 * 4) * 4 + 0x4f4);
        uVar7 = *(int *)(puVar4 + uVar6 * 4) + local_84;
        pbVar2 = (byte *)(local_8c + 0xa30 + (uVar7 >> 5) * 4 + ((int)(uVar7 & 0x1f) >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (uVar7 & 7);
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_94);
      local_a0 = local_a0 + 1;
      this = local_90;
    } while (local_a0 < 8);
    local_9c = puVar4;
    if (param_1 != 3) goto LAB_10007164;
  }
  local_a0 = 0;
  uVar6 = local_98;
  pvVar9 = local_90;
  if (*(int *)((int)local_90 + 0x154) != 0) {
    local_94 = (void *)(local_8c + 0x9cc);
    this_00 = (void *)((int)local_90 + 0x178);
    uVar6 = 0;
    if (*(int *)((int)local_90 + 0x154) == 0) goto LAB_100070b2;
    do {
      puVar3 = (undefined4 *)(local_a0 * 0x78 + 8 + *(int *)((int)pvVar9 + 0x150));
      uVar6 = local_a0;
      if (puVar3 != (undefined4 *)0x0) {
        local_9c = (undefined *)*puVar3;
        puVar3 = (undefined4 *)(local_a0 * 0x78 + 0xc + *(int *)((int)pvVar9 + 0x150));
        puVar8 = local_78;
        for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar8 = puVar8 + 1;
        }
        local_b = 1;
        uVar7 = FUN_10008278(this_00,(int *)&local_9c);
        local_c = uVar7 != 0xffffffff;
        FUN_1000841a(local_94,(uint *)&local_9c,local_78);
        pvVar9 = local_90;
      }
LAB_100070b2:
      local_a0 = uVar6 + 1;
      uVar6 = local_98;
    } while (local_a0 < *(uint *)((int)pvVar9 + 0x154));
  }
  do {
    puVar3 = (undefined4 *)(*(int *)((int)pvVar9 + 0x9cc) + uVar6 * 0x40);
    puVar8 = (undefined4 *)(uVar6 * 0x40 + 0x58c + local_8c);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    pbVar2 = (byte *)(local_8c + 0xa4c + (uVar6 >> 5) * 4 + ((int)(uVar6 & 0x1f) >> 3));
    *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
    uVar6 = uVar6 + 1;
    pvVar9 = local_90;
  } while (uVar6 < 0xe);
  local_94 = (void *)local_98;
  uVar6 = local_98;
  uVar7 = local_98;
  do {
    uVar1 = uVar7 + 0x10;
    *(undefined4 *)(local_8c + 0x95c + uVar1) = *(undefined4 *)((int)local_90 + uVar7 + 0x230);
    *(undefined4 *)(local_8c + 0x960 + uVar1) = *(undefined4 *)((int)local_90 + uVar7 + 0x234);
    *(undefined4 *)(local_8c + 0x964 + uVar1) = *(undefined4 *)((int)local_90 + uVar7 + 0x238);
    *(undefined4 *)(local_8c + 0x968 + uVar1) = *(undefined4 *)((int)local_90 + uVar7 + 0x23c);
    pbVar2 = (byte *)(local_8c + 0xa54 + (uVar6 >> 5) * 4 + ((int)(uVar6 & 0x1f) >> 3));
    *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
    uVar6 = uVar6 + 1;
    uVar7 = uVar1;
  } while (uVar6 < 6);
LAB_10007164:
  uVar6 = local_98;
  *(uint *)(local_8c + 4) = local_98;
  (**(code **)(**(int **)((int)local_90 + 0x14) + 0x80))(local_8c,local_98);
  *param_2 = local_84 + 1;
  return uVar6;
}

