/*
 * FUN_1007bc98 at 1007bc98
 * undefined FUN_1007bc98(void)
 * Address ranges: 1007bc98-1007bfbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007bc98(undefined8 param_1,undefined4 param_2,int param_3)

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
  
  if (*(char *)(param_3 + 0x49e) != '\0') {
    local_a8 = *(int *)(param_3 + 0x434);
    local_60 = (undefined4 *)(param_3 + 0x41c);
    local_5c = (undefined4 *)(param_3 + 0x424);
    local_58 = (undefined4 *)(param_3 + 0x450);
    puStack_54 = (undefined4 *)(param_3 + 0x44c);
    local_b0 = *(int *)(param_3 + 0x43c);
    iVar1 = param_3 + 0x18;
    uVar5 = FUN_1007bfc8(param_1,param_2,param_3,*(undefined4 *)(param_3 + 0x474),*puStack_54,
                         *local_58,*local_5c,*local_60);
    local_a8 = *(undefined4 *)(param_3 + 0x438);
    local_4c = (undefined4 *)(param_3 + 0x458);
    local_50 = (undefined4 *)(param_3 + 0x454);
    puVar2 = (undefined4 *)(param_3 + 0x420);
    local_b0 = *(int *)(param_3 + 0x43c);
    uVar5 = FUN_1007bfc8(uVar5,param_2,param_3,*(undefined4 *)(param_3 + 0x478),*local_50,*local_4c,
                         *local_5c,*puVar2);
    local_a8 = *(undefined4 *)(param_3 + 0x438);
    local_44 = (undefined4 *)(param_3 + 0x460);
    local_48 = (undefined4 *)(param_3 + 0x45c);
    local_b0 = *(int *)(param_3 + 0x434);
    FUN_1007bfc8(uVar5,param_2,param_3,*(undefined4 *)(param_3 + 0x47c),*local_48,*local_44,
                 *local_60,*puVar2);
    uVar4 = FUN_1010a3b8(iVar1,3,1);
    local_90 = 0x1a4;
    local_8c = 0;
    puVar3 = (undefined4 *)(param_3 + 0x464);
    uStack_94 = *local_58;
    local_98 = 0x1a4;
    uStack_9c = *puStack_54;
    local_a0 = 7;
    uStack_a4 = *puVar3;
    local_a8 = 0;
    local_b0 = iVar1;
    uStack_ac = param_2;
    FUN_1010b750(&local_b0,0x28);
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
    FUN_1010b750(&local_b0,0x28);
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
    FUN_1010b750(&local_b0,0x28);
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
    FUN_1010b750(&local_b0,0x28);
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
    FUN_1010b750(&local_b0,0x28);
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
    FUN_1010b750(&local_b0,0x28);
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
    FUN_1010b750(&local_b0,0x28);
    local_7c = 0;
    local_a0 = 7;
    uStack_94 = *(undefined4 *)(param_3 + 0x3fc);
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
    FUN_1010b750(&local_b0,0x38);
    local_7c = uVar4 | 0x80000000;
    uStack_a4 = *puVar3;
    uStack_78 = 0x1a4;
    uStack_94 = *(undefined4 *)(param_3 + 0x3fc);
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
    FUN_1010b750(&local_b0,0x40);
    FUN_1010a478(iVar1,uVar4);
  }
  return;
}

