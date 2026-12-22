/*
 * FUN_100206d3 at 100206d3
 * undefined __thiscall FUN_100206d3(void * this, int param_1, uint param_2, uint param_3, int param_4, undefined4 * param_5, byte param_6)
 * Address ranges: 100206d3-10020a10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100206d3(void *this,int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5,
            byte param_6)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  uint local_50;
  int local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  int local_8;
  
  local_8 = *(int *)(*(int *)((int)this + 0x138) + 0x3184) * 0x18;
  local_10 = *(int *)(*(int *)((int)this + 0x138) + 0x3180);
  uVar9 = *(uint *)(param_1 + 0x20);
  local_c = this;
  puVar4 = FUN_100220d6(param_2,param_3,&local_3c,uVar9,*(uint *)(param_1 + 0x24),(int)param_5,
                        param_6);
  local_2c = *puVar4;
  uVar10 = puVar4[1];
  local_24 = puVar4[2];
  local_20 = puVar4[3];
  local_5c = 0;
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + (local_20 - uVar10 >> 4);
  local_4c = *(int *)(param_1 + 0x24);
  local_58 = 0;
  local_54 = 0;
  local_48 = 1;
  local_50 = uVar9;
  local_28 = uVar10;
  if ((param_2 < param_3) &&
     (local_4c = (local_24 != 0) + local_20, local_58 = uVar10, param_4 != 0)) {
    iVar8 = (uint)param_6 * 0x20;
    iVar1 = (uint)param_6 * 2 + 2;
    iVar5 = iVar1 * (int)param_5;
    if ((*(char *)(local_10 + 0x530 + local_8) != '\0') &&
       (cVar3 = FUN_1003a5cb(*(void **)(*(int *)(*(int *)((int)local_c + 0x138) + 0x3180) + 0x176c0)
                            ), cVar3 != '\0')) {
      piVar2 = *(int **)(iVar8 + 0xdc + param_1);
      local_14 = 0;
      local_10 = 0;
      iVar6 = (**(code **)(*piVar2 + 0x20))(piVar2,0,&local_14,0);
      if (iVar6 < 0) {
        return;
      }
      uVar9 = uVar10;
      if (local_2c != 0) {
        local_44 = local_2c;
        local_3c = 0;
        local_38 = local_24;
        if (local_20 != uVar10) {
          local_38 = *(uint *)(param_1 + 0x20);
        }
        piVar2 = *(int **)(iVar8 + 0xdc + param_1);
        uVar9 = uVar10 + 1;
        local_34 = uVar10 + 1;
        local_30 = 1;
        local_40 = uVar10;
        (**(code **)(*piVar2 + 0x30))
                  (piVar2,0,&local_44,iVar1 * local_2c + param_4 + uVar10 * iVar5,iVar5,0);
      }
      if (uVar9 <= local_20) {
        local_38 = *(uint *)(param_1 + 0x20);
        local_44 = 0;
        local_3c = 0;
        if (local_24 == local_38) {
          local_34 = local_20 + 1;
        }
        else {
          local_34 = local_20;
        }
        piVar2 = *(int **)(iVar8 + 0xdc + param_1);
        local_30 = 1;
        local_40 = uVar9;
        (**(code **)(*piVar2 + 0x30))
                  (piVar2,0,&local_44,iVar1 * local_2c + param_4 + uVar9 * iVar5,iVar5,0);
        uVar9 = local_20;
        if (local_24 == *(uint *)(param_1 + 0x20)) {
          uVar9 = local_20 + 1;
        }
      }
      if ((local_20 == uVar9) && (local_24 != 0)) {
        local_34 = local_20 + 1;
        piVar2 = *(int **)(iVar8 + 0xdc + param_1);
        local_44 = 0;
        local_3c = 0;
        local_30 = 1;
        local_40 = uVar9;
        local_38 = local_24;
        (**(code **)(*piVar2 + 0x30))
                  (piVar2,0,&local_44,iVar1 * local_2c + param_4 + uVar9 * iVar5,iVar5,0);
      }
      piVar2 = *(int **)(iVar8 + 0xdc + param_1);
      (**(code **)(*piVar2 + 0x24))(piVar2,0,0);
      return;
    }
    piVar2 = *(int **)(iVar8 + 0xe4 + param_1);
    local_8 = 0;
    local_14 = 0;
    local_10 = 0;
    iVar6 = (**(code **)(*piVar2 + 0x20))(piVar2,0,&local_14,&local_8);
    if (-1 < iVar6) {
      param_5 = (undefined4 *)(*(int *)(iVar8 + 0xf8 + param_1) * uVar10 + local_8);
      if (local_2c != 0) {
        FUN_10050e80((undefined4 *)(iVar1 * local_2c + (int)param_5),
                     (undefined4 *)(param_4 + param_2),(*(int *)(param_1 + 0x20) - local_2c) * iVar1
                    );
        param_5 = (undefined4 *)((int)param_5 + *(int *)(iVar8 + 0xf8 + param_1));
        uVar10 = uVar10 + 1;
      }
      puVar7 = (undefined4 *)(uVar10 * iVar5 + param_4);
      for (; uVar10 <= local_20; uVar10 = uVar10 + 1) {
        uVar9 = local_24;
        if (uVar10 != local_20) {
          uVar9 = *(uint *)(param_1 + 0x20);
        }
        FUN_10050e80(param_5,puVar7,iVar1 * uVar9);
        param_5 = (undefined4 *)((int)param_5 + *(int *)(iVar8 + 0xf8 + param_1));
        puVar7 = (undefined4 *)((int)puVar7 + iVar5);
      }
    }
    local_1c = *(int *)(iVar8 + 0xf8 + param_1);
    local_18 = local_1c * local_4c;
    local_1c = local_1c * local_58;
    piVar2 = *(int **)(iVar8 + 0xe4 + param_1);
    (**(code **)(*piVar2 + 0x24))(piVar2,0,&local_1c);
  }
  FUN_10020571(local_c,param_1,&local_5c,param_6);
  return;
}

