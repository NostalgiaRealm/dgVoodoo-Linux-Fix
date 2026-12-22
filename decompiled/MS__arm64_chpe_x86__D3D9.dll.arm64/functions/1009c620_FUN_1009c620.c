/*
 * FUN_1009c620 at 1009c620
 * undefined FUN_1009c620(void)
 * Address ranges: 1009c620-1009c9e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1009c620(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined *puVar9;
  uint uVar10;
  ulonglong uVar11;
  int local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 *local_50;
  
  uVar5 = FUN_100a2670(param_1,param_2,param_3,param_4,param_5);
  iVar3 = *(int *)(param_3 + 0x1a4);
  if (iVar3 != 0) {
    uVar10 = 0xf;
    if (param_4 != 0 && param_4 != 3) {
      uVar10 = (uint)param_5;
    }
    uVar8 = (ulonglong)(byte)(&DAT_101873d0)[uVar10];
    puVar9 = &DAT_101873e0;
    uVar2 = uVar5 & 0xff;
    uVar7 = FUN_10142218(param_3 + 0x18,(&DAT_101873e0)[uVar10 * 2],1,uVar8);
    uVar11 = uVar7 & 0xffffffff;
    uVar5 = (uint)uVar7;
    uVar4 = puVar9[uVar10 * 2 + 1];
    uStack_8c = param_2;
    if (param_4 == 0) {
      if (*(char *)(iVar3 + 0x52e) == '\0') {
        uVar5 = FUN_1009bd60(uVar7,param_2,iVar3,uVar11,uVar4,uVar2,uVar8 & 0xffffffff);
      }
      else {
        uVar5 = FUN_1009b6c0();
      }
      local_70 = 0;
      local_78 = 0xe4;
      local_7c = *(undefined4 *)(iVar3 + 0x488);
      local_90 = iVar3 + 0x18;
      local_74 = 0x3f800000;
      local_80 = 8;
      local_88 = 0x36;
      uStack_84 = uVar5;
      FUN_10143768(&local_90,0x24);
    }
    else if (param_4 == 3) {
      if (*(char *)(iVar3 + 0x52f) == '\0') {
        uVar5 = FUN_1009bd60(uVar7,param_2,iVar3,uVar11,uVar4,uVar2,uVar8 & 0xffffffff);
      }
      else {
        iVar1 = iVar3 + 0x18;
        uVar6 = FUN_10142218(iVar1,3,1);
        local_7c = *(undefined4 *)(iVar3 + 0x4a0);
        local_70 = 0xa6;
        uStack_6c = 0;
        local_78 = 1;
        local_80 = 7;
        local_88 = 0x38;
        local_90 = iVar1;
        uStack_84 = uVar6;
        local_74 = local_7c;
        FUN_10143768(&local_90,0x28);
        if (uVar5 == 0) {
          uVar5 = FUN_10142218(iVar1,4,1);
        }
        local_70 = 0;
        uStack_6c = 0;
        local_7c = *(undefined4 *)(iVar3 + 0x508);
        local_88 = 0x38;
        local_78 = 0x1a4;
        local_80 = 7;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar5;
        local_74 = uVar6;
        FUN_10143768(&local_90,0x28);
        local_7c = *(undefined4 *)(iVar3 + 0x50c);
        local_68 = 0x1a4;
        uStack_64 = 0;
        local_70 = 0x55;
        local_78 = 0x1a4;
        local_88 = 0x32;
        local_80 = 7;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar5;
        local_74 = uVar6;
        uStack_6c = uVar5;
        FUN_10143768(&local_90,0x30);
        local_70 = 0xaa;
        local_7c = *(undefined4 *)(iVar3 + 0x504);
        local_68 = 0x1a4;
        uStack_64 = 0;
        local_78 = 0x1a4;
        local_88 = 0x32;
        local_80 = 7;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar5;
        local_74 = uVar6;
        uStack_6c = uVar5;
        FUN_10143768(&local_90,0x30);
        local_70 = 0x1a4;
        uStack_6c = 0;
        local_78 = 0x1a4;
        local_80 = 7;
        local_88 = 0;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar5;
        local_7c = uVar5;
        local_74 = uVar5;
        FUN_10143768(&local_90,0x28);
        local_50 = (undefined4 *)(iVar3 + 0x4a4);
        local_74 = *local_50;
        local_68 = 0x1a4;
        uStack_64 = 0;
        local_70 = 0x55;
        local_88 = 0x32;
        local_78 = 0x1a4;
        local_7c = *(undefined4 *)(iVar3 + 0x4fc);
        local_80 = 7;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar5;
        uStack_6c = uVar5;
        FUN_10143768(&local_90,0x30);
        local_70 = 0xaa;
        local_68 = 0x1a4;
        uStack_64 = 0;
        local_88 = 0x32;
        local_74 = *local_50;
        local_78 = 0x1a4;
        local_7c = *(undefined4 *)(iVar3 + 0x500);
        local_80 = 7;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar5;
        uStack_6c = uVar5;
        FUN_10143768(&local_90,0x30);
        local_68 = 0x1a4;
        uStack_64 = 0;
        local_70 = 0;
        local_74 = *local_50;
        local_78 = 0x1a4;
        local_7c = *(undefined4 *)(iVar3 + 0x4f8);
        local_80 = 7;
        local_88 = 0x32;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar5;
        uStack_6c = uVar5;
        FUN_10143768(&local_90,0x30);
        FUN_101422d8(iVar1,uVar6);
      }
      local_70 = 0;
      local_78 = 0xe4;
      local_7c = *(undefined4 *)(iVar3 + 0x488);
      local_90 = iVar3 + 0x18;
      local_74 = 0x3f800000;
      local_80 = 8;
      local_88 = 0x36;
      uStack_8c = param_2;
      uStack_84 = uVar5;
      FUN_10143768(&local_90,0x24);
    }
    else {
      uVar5 = FUN_1009bd60(uVar7,param_2,iVar3,uVar11,uVar4,uVar2,uVar8 & 0xffffffff);
    }
  }
  return uVar5;
}

