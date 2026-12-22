/*
 * FUN_1001fd94 at 1001fd94
 * undefined __stdcall FUN_1001fd94(int param_1, uint param_2, uint param_3, int param_4, int param_5, undefined4 * param_6)
 * Address ranges: 1001fd94-100201d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001fd94(int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 *param_6)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  uint local_a4 [10];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  void *local_8;
  
  uVar5 = *(uint *)(param_1 + 0x20);
  puVar2 = FUN_10021d3d(param_2,param_3,&local_34,uVar5,*(uint *)(param_1 + 0x24),param_5,
                        (byte)param_6);
  local_24 = *puVar2;
  uVar8 = puVar2[1];
  local_1c = puVar2[2];
  local_18 = puVar2[3];
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + (local_18 - uVar8 >> 4);
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_44 = *(int *)(param_1 + 0x24);
  local_40 = 1;
  local_10 = ((uint)param_6 & 0xff) * 2 + 2;
  iVar3 = local_10 * param_5;
  if (param_2 < param_3) {
    local_44 = (local_1c != 0) + local_18;
    local_50 = uVar8;
  }
  iVar9 = ((uint)param_6 & 0xff) * 0x20;
  iVar4 = *(int *)(*(int *)((int)local_8 + 0x138) + 0x3180);
  param_5 = iVar9;
  local_48 = uVar5;
  local_20 = uVar8;
  if (((*(char *)(*(int *)(*(int *)((int)local_8 + 0x138) + 0x3184) * 0x18 + 0x530 + iVar4) == '\0')
      || (param_4 == 0)) || (cVar1 = FUN_1003a23b(*(void **)(iVar4 + 0x176c0)), cVar1 == '\0')) {
    local_7c = *(undefined4 *)(param_1 + 0xe4 + iVar9);
    local_6c = *(undefined4 *)(param_1 + 0xf4 + iVar9);
    local_68 = *(undefined4 *)(param_1 + 0x20);
    local_64 = *(undefined4 *)(param_1 + 0x24);
    local_5c = *(undefined4 *)(param_1 + 0xf8 + iVar9);
    local_a4[0] = *(uint *)(param_1 + 0xdc + iVar9);
    local_78 = 1;
    local_60 = 1;
    local_a4[1] = 0;
    puVar2 = local_a4 + 2;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    local_58 = 0;
    local_74 = 0;
    local_70 = 0;
    FUN_1003d9be(*(void **)(*(int *)(*(int *)((int)local_8 + 0x138) + 0x3188) + 0x1344),local_a4[0],
                 0,0,0x800);
    iVar4 = param_5;
    FUN_1003d9be(*(void **)(*(int *)(*(int *)((int)local_8 + 0x138) + 0x3188) + 0x1344),
                 *(uint *)(param_1 + 0xe4 + param_5),0,1,0x400);
    FUN_1003e88c(*(int *)(*(int *)(*(int *)((int)local_8 + 0x138) + 0x3188) + 0x1344),&local_7c,0,
                 local_50,0,local_a4,&local_54);
    FUN_1003d9be(*(void **)(*(int *)(*(int *)((int)local_8 + 0x138) + 0x3188) + 0x1344),
                 *(uint *)(param_1 + 0xe4 + iVar4),0,1,0);
    uVar10 = FUN_1003daef(*(void **)(*(int *)(*(int *)((int)local_8 + 0x138) + 0x3188) + 0x1344));
    *(undefined8 *)(param_1 + 0xb0) = uVar10;
    FUN_10020678(local_8,param_1);
    if (param_4 == 0) {
      return;
    }
    local_c = *(int *)(param_1 + 0xf8 + iVar4);
    local_8 = (void *)(local_c * local_44);
    local_c = local_c * local_50;
    param_5 = 0;
    piVar6 = *(int **)(param_1 + 0xe4 + iVar4);
    iVar9 = (**(code **)(*piVar6 + 0x20))(piVar6,0,&local_c,&param_5);
    if (iVar9 < 0) {
      return;
    }
    param_6 = (undefined4 *)(*(int *)(param_1 + 0xf8 + iVar4) * uVar8 + param_5);
    if (local_24 != 0) {
      FUN_10050b00((undefined4 *)(param_4 + param_2),
                   (undefined4 *)(local_10 * local_24 + (int)param_6),
                   (*(int *)(param_1 + 0x20) - local_24) * local_10);
      param_6 = (undefined4 *)((int)param_6 + *(int *)(param_1 + 0xf8 + iVar4));
      uVar8 = uVar8 + 1;
    }
    puVar7 = (undefined4 *)(uVar8 * iVar3 + param_4);
    for (; uVar8 <= local_18; uVar8 = uVar8 + 1) {
      uVar5 = local_1c;
      if (uVar8 != local_18) {
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      FUN_10050b00(puVar7,param_6,local_10 * uVar5);
      param_6 = (undefined4 *)((int)param_6 + *(int *)(param_1 + 0xf8 + iVar4));
      puVar7 = (undefined4 *)((int)puVar7 + iVar3);
    }
    piVar6 = *(int **)(param_1 + 0xe4 + iVar4);
  }
  else {
    FUN_10020678(local_8,param_1);
    piVar6 = *(int **)(param_1 + 0xdc + iVar9);
    iVar4 = (**(code **)(*piVar6 + 0x20))(piVar6,0,0,0);
    if (iVar4 < 0) {
      return;
    }
    if (local_24 != 0) {
      local_3c = local_24;
      local_34 = 0;
      local_30 = local_1c;
      if (local_18 != uVar8) {
        local_30 = *(uint *)(param_1 + 0x20);
      }
      piVar6 = *(int **)(param_1 + 0xdc + iVar9);
      local_2c = uVar8 + 1;
      local_28 = 1;
      local_38 = uVar8;
      (**(code **)(*piVar6 + 0x34))
                (piVar6,uVar8 * iVar3 + local_10 * local_24 + param_4,iVar3,0,0,&local_3c);
      uVar8 = uVar8 + 1;
    }
    if (uVar8 <= local_18) {
      local_30 = *(uint *)(param_1 + 0x20);
      local_3c = 0;
      local_34 = 0;
      if (local_1c == local_30) {
        local_2c = local_18 + 1;
      }
      else {
        local_2c = local_18;
      }
      piVar6 = *(int **)(param_1 + 0xdc + iVar9);
      local_28 = 1;
      local_38 = uVar8;
      (**(code **)(*piVar6 + 0x34))(piVar6,uVar8 * iVar3 + param_4,iVar3,0,0,&local_3c);
      uVar8 = local_18;
      if (local_1c == *(uint *)(param_1 + 0x20)) {
        uVar8 = local_18 + 1;
      }
    }
    if ((local_18 == uVar8) && (local_1c != 0)) {
      local_2c = local_18 + 1;
      piVar6 = *(int **)(param_1 + 0xdc + iVar9);
      local_3c = 0;
      local_34 = 0;
      local_28 = 1;
      local_38 = uVar8;
      local_30 = local_1c;
      (**(code **)(*piVar6 + 0x34))(piVar6,uVar8 * iVar3 + param_4,iVar3,0,0,&local_3c);
    }
    piVar6 = *(int **)(param_1 + 0xdc + iVar9);
  }
  local_14 = 0;
  local_10 = 0;
  (**(code **)(*piVar6 + 0x24))(piVar6,0,&local_14);
  return;
}

