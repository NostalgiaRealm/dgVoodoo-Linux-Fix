/*
 * FUN_10099d70 at 10099d70
 * undefined FUN_10099d70(void)
 * Address ranges: 10099d70-1009a097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099d70(undefined8 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  int local_b0;
  undefined4 uStack_ac;
  int local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  uint local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *puStack_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  
  if (*(char *)(param_3 + 0x52e) != '\0') {
    local_a8 = *(int *)(param_3 + 0x4c4);
    local_60 = (undefined4 *)(param_3 + 0x4ac);
    local_5c = (undefined4 *)(param_3 + 0x4b4);
    local_58 = (undefined4 *)(param_3 + 0x4e0);
    puStack_54 = (undefined4 *)(param_3 + 0x4dc);
    local_b0 = *(int *)(param_3 + 0x4cc);
    iVar1 = param_3 + 0x18;
    uVar5 = FUN_1009a0a0(param_1,param_2,param_3,*(undefined4 *)(param_3 + 0x504),*puStack_54,
                         *local_58,*local_5c,*local_60);
    local_a8 = *(undefined4 *)(param_3 + 0x4c8);
    local_4c = (undefined4 *)(param_3 + 0x4e8);
    local_50 = (undefined4 *)(param_3 + 0x4e4);
    puVar2 = (undefined4 *)(param_3 + 0x4b0);
    local_b0 = *(int *)(param_3 + 0x4cc);
    uVar5 = FUN_1009a0a0(uVar5,param_2,param_3,*(undefined4 *)(param_3 + 0x508),*local_50,*local_4c,
                         *local_5c,*puVar2);
    local_a8 = *(undefined4 *)(param_3 + 0x4c8);
    local_44 = (undefined4 *)(param_3 + 0x4f0);
    local_48 = (undefined4 *)(param_3 + 0x4ec);
    local_b0 = *(int *)(param_3 + 0x4c4);
    FUN_1009a0a0(uVar5,param_2,param_3,*(undefined4 *)(param_3 + 0x50c),*local_48,*local_44,
                 *local_60,*puVar2);
    uVar4 = FUN_10142218(iVar1,3,1);
    local_90 = 0x1a4;
    local_8c = 0;
    puVar3 = (undefined4 *)(param_3 + 0x4f4);
    uStack_94 = *local_58;
    local_98 = 0x1a4;
    uStack_9c = *puStack_54;
    local_a0 = 7;
    uStack_a4 = *puVar3;
    local_a8 = 0;
    local_b0 = iVar1;
    uStack_ac = param_2;
    FUN_10143768(&local_b0,0x28);
    uStack_a4 = *puVar3;
    local_90 = 0x1a4;
    local_8c = 0;
    local_a0 = 7;
    local_a8 = 0;
    uStack_94 = *local_50;
    local_98 = 0x1a4;
    local_b0 = iVar1;
    uStack_ac = param_2;
    uStack_9c = uStack_a4;
    FUN_10143768(&local_b0,0x28);
    uStack_a4 = *puVar3;
    local_90 = 0x1a4;
    local_8c = 0;
    uStack_94 = *local_4c;
    local_a0 = 7;
    local_a8 = 0;
    local_98 = 0x1a4;
    local_b0 = iVar1;
    uStack_ac = param_2;
    uStack_9c = uStack_a4;
    FUN_10143768(&local_b0,0x28);
    uStack_a4 = *puVar3;
    local_90 = 0x1a4;
    local_8c = 0;
    uStack_94 = *local_48;
    local_a0 = 7;
    local_a8 = 0;
    local_98 = 0x1a4;
    local_b0 = iVar1;
    uStack_ac = param_2;
    uStack_9c = uStack_a4;
    FUN_10143768(&local_b0,0x28);
    uStack_a4 = *puVar3;
    local_90 = 0x1a4;
    local_8c = 0;
    uStack_94 = *local_44;
    local_a0 = 7;
    local_a8 = 0;
    local_98 = 0x1a4;
    local_b0 = iVar1;
    uStack_ac = param_2;
    uStack_9c = uStack_a4;
    FUN_10143768(&local_b0,0x28);
    uStack_94 = *puVar2;
    local_a8 = 0;
    local_90 = 0x1a4;
    local_8c = 0;
    local_98 = 0x1a4;
    uStack_9c = *local_60;
    local_a0 = 7;
    local_b0 = iVar1;
    uStack_ac = param_2;
    uStack_a4 = uVar4;
    FUN_10143768(&local_b0,0x28);
    local_90 = 0x1a4;
    local_8c = 0;
    local_a0 = 7;
    local_a8 = 0;
    uStack_94 = *local_5c;
    local_98 = 0x1a4;
    local_b0 = iVar1;
    uStack_ac = param_2;
    uStack_a4 = uVar4;
    uStack_9c = uVar4;
    FUN_10143768(&local_b0,0x28);
    local_7c = 0;
    local_a0 = 7;
    uStack_94 = *(undefined4 *)(param_3 + 0x48c);
    local_84 = 0x3e2aaaab;
    uStack_80 = 0x3e2aaaab;
    local_8c = 0x3e2aaaab;
    uStack_88 = 0x3e2aaaab;
    local_90 = 0xe4;
    local_98 = 0x1a4;
    local_a8 = 0x38;
    local_b0 = iVar1;
    uStack_ac = param_2;
    uStack_a4 = uVar4;
    uStack_9c = uVar4;
    FUN_10143768(&local_b0,0x38);
    local_7c = uVar4 | 0x80000000;
    uStack_a4 = *puVar3;
    uStack_78 = 0x1a4;
    uStack_94 = *(undefined4 *)(param_3 + 0x48c);
    local_74 = 0;
    local_84 = 0x3e800000;
    uStack_80 = 0x3e800000;
    local_8c = 0x3e800000;
    uStack_88 = 0x3e800000;
    local_98 = 0x1a4;
    local_a8 = 0x32;
    local_90 = 0xe4;
    local_a0 = 7;
    local_b0 = iVar1;
    uStack_ac = param_2;
    uStack_9c = uStack_a4;
    FUN_10143768(&local_b0,0x40);
    FUN_101422d8(iVar1,uVar4);
  }
  return;
}

