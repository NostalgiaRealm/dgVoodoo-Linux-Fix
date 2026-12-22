/*
 * FUN_1007e510 at 1007e510
 * undefined FUN_1007e510(void)
 * Address ranges: 1007e510-1007e8cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007e510(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined *puVar10;
  int extraout_w12;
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
  
  param_5 = param_5 & 0xff;
  uVar6 = FUN_10081148(param_1,param_3,param_4);
  iVar4 = *(int *)(extraout_w12 + 0x1a0);
  if (iVar4 != 0) {
    uVar3 = 0xf;
    if (param_4 != 0 && param_4 != 3) {
      uVar3 = param_5;
    }
    uVar9 = (ulonglong)(byte)(&DAT_1014b960)[uVar3];
    puVar10 = &DAT_1014b970;
    uVar2 = uVar6 & 0xff;
    uVar8 = FUN_1010a3b8(extraout_w12 + 0x18,(&DAT_1014b970)[uVar3 * 2],1,uVar9);
    uVar11 = uVar8 & 0xffffffff;
    uVar6 = (uint)uVar8;
    uVar5 = puVar10[uVar3 * 2 + 1];
    uStack_8c = param_2;
    if (param_4 == 0) {
      if (*(char *)(iVar4 + 0x49e) == '\0') {
        uVar6 = FUN_1007dc80(uVar8,param_2,iVar4,uVar11,uVar5,uVar2,uVar9 & 0xffffffff);
      }
      else {
        uVar6 = FUN_1007d5e0();
      }
      local_70 = 0;
      local_78 = 0xe4;
      local_7c = *(undefined4 *)(iVar4 + 0x3f8);
      local_90 = iVar4 + 0x18;
      local_74 = 0x3f800000;
      local_80 = 8;
      local_88 = 0x36;
      uStack_84 = uVar6;
      FUN_1010b750(&local_90,0x24);
    }
    else if (param_4 == 3) {
      if (*(char *)(iVar4 + 0x49f) == '\0') {
        uVar6 = FUN_1007dc80(uVar8,param_2,iVar4,uVar11,uVar5,uVar2,uVar9 & 0xffffffff);
      }
      else {
        iVar1 = iVar4 + 0x18;
        uVar7 = FUN_1010a3b8(iVar1,3,1);
        local_7c = *(undefined4 *)(iVar4 + 0x410);
        local_70 = 0xa6;
        uStack_6c = 0;
        local_78 = 1;
        local_80 = 7;
        local_88 = 0x38;
        local_90 = iVar1;
        uStack_84 = uVar7;
        local_74 = local_7c;
        FUN_1010b750(&local_90,0x28);
        if (uVar6 == 0) {
          uVar6 = FUN_1010a3b8(iVar1,4,1);
        }
        local_70 = 0;
        uStack_6c = 0;
        local_7c = *(undefined4 *)(iVar4 + 0x478);
        local_88 = 0x38;
        local_78 = 0x1a4;
        local_80 = 7;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar6;
        local_74 = uVar7;
        FUN_1010b750(&local_90,0x28);
        local_7c = *(undefined4 *)(iVar4 + 0x47c);
        local_68 = 0x1a4;
        uStack_64 = 0;
        local_70 = 0x55;
        local_78 = 0x1a4;
        local_88 = 0x32;
        local_80 = 7;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar6;
        local_74 = uVar7;
        uStack_6c = uVar6;
        FUN_1010b750(&local_90,0x30);
        local_70 = 0xaa;
        local_7c = *(undefined4 *)(iVar4 + 0x474);
        local_68 = 0x1a4;
        uStack_64 = 0;
        local_78 = 0x1a4;
        local_88 = 0x32;
        local_80 = 7;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar6;
        local_74 = uVar7;
        uStack_6c = uVar6;
        FUN_1010b750(&local_90,0x30);
        local_70 = 0x1a4;
        uStack_6c = 0;
        local_78 = 0x1a4;
        local_80 = 7;
        local_88 = 0;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar6;
        local_7c = uVar6;
        local_74 = uVar6;
        FUN_1010b750(&local_90,0x28);
        local_50 = (undefined4 *)(iVar4 + 0x414);
        local_74 = *local_50;
        local_68 = 0x1a4;
        uStack_64 = 0;
        local_70 = 0x55;
        local_88 = 0x32;
        local_78 = 0x1a4;
        local_7c = *(undefined4 *)(iVar4 + 0x46c);
        local_80 = 7;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar6;
        uStack_6c = uVar6;
        FUN_1010b750(&local_90,0x30);
        local_70 = 0xaa;
        local_68 = 0x1a4;
        uStack_64 = 0;
        local_88 = 0x32;
        local_74 = *local_50;
        local_78 = 0x1a4;
        local_7c = *(undefined4 *)(iVar4 + 0x470);
        local_80 = 7;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar6;
        uStack_6c = uVar6;
        FUN_1010b750(&local_90,0x30);
        local_68 = 0x1a4;
        uStack_64 = 0;
        local_70 = 0;
        local_74 = *local_50;
        local_78 = 0x1a4;
        local_7c = *(undefined4 *)(iVar4 + 0x468);
        local_80 = 7;
        local_88 = 0x32;
        local_90 = iVar1;
        uStack_8c = param_2;
        uStack_84 = uVar6;
        uStack_6c = uVar6;
        FUN_1010b750(&local_90,0x30);
        FUN_1010a478(iVar1,uVar7);
      }
      local_70 = 0;
      local_78 = 0xe4;
      local_7c = *(undefined4 *)(iVar4 + 0x3f8);
      local_90 = iVar4 + 0x18;
      local_74 = 0x3f800000;
      local_80 = 8;
      local_88 = 0x36;
      uStack_8c = param_2;
      uStack_84 = uVar6;
      FUN_1010b750(&local_90,0x24);
    }
    else {
      uVar6 = FUN_1007dc80(uVar8,param_2,iVar4,uVar11,uVar5,uVar2,uVar9 & 0xffffffff);
    }
  }
  return uVar6;
}

