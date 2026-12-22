/*
 * FUN_1009d968 at 1009d968
 * undefined FUN_1009d968(void)
 * Address ranges: 1009d968-1009db7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1009d968(undefined8 param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int local_b0;
  int iStack_ac;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  uint local_90;
  uint local_8c;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_a0 = 0x4e475349;
  uStack_9c = 0;
  local_98 = 0;
  uStack_94 = 8;
  local_a8 = 0x210;
  local_a4 = 1;
  local_b0 = FUN_10156250(0x210);
  iStack_ac = local_b0;
  FUN_10143a88(&local_b0,&local_a0,0x10);
  uVar10 = *(undefined8 *)(param_3 + 0x144);
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uVar6 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uVar7 = 0;
  uVar8 = 0xffffffff;
  do {
    pbVar1 = (byte *)(param_3[4] + uVar7);
    uVar9 = uVar7;
    if ((pbVar1[0x10] == 0) || (bVar3 = *pbVar1, bVar3 == 0xff)) {
      if (*pbVar1 != 0x30) {
        uVar9 = uVar8;
      }
    }
    else {
      iVar2 = *param_3;
      if (bVar3 != 0x30) {
        uVar9 = uVar8;
      }
      if (*(uint *)(iVar2 + 8) != 0) {
        uVar8 = 0;
        do {
          uVar4 = (uint)bVar3;
          if (*(byte *)(iVar2 + (uint)*(byte *)(iVar2 + uVar8 + 0x214) * 8 + 0x19) == uVar4) {
            uStack_9c = uVar4 & 0xf;
            local_98 = 0;
            uStack_94 = 3;
            local_90 = uVar6 & 0xff;
            local_8c = CONCAT11(pbVar1[0x10],0xf) & 0xffff0fff;
            uVar5 = FUN_100acb00(uVar4);
            local_a0 = FUN_10143bc8(&local_80,uVar5);
            uVar6 = uVar6 + 1;
            FUN_10143a88(&local_b0,&local_a0,0x18);
            break;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(iVar2 + 8));
      }
    }
    uVar7 = uVar7 + 1;
    uVar8 = uVar9;
    if (0xf < uVar7) {
      param_3[0x146] = 0xffffffff;
      if ((uVar9 != 0xffffffff) && (((uint)uVar10 >> 9 & 1) != 0)) {
        uStack_9c = 0;
        local_98 = 0;
        param_3[0x146] = uVar6;
        local_90 = uVar6 & 0xff;
        uStack_94 = 3;
        local_8c = 0x70f;
        local_a0 = FUN_10143bc8(&local_80,&DAT_101873c0);
        FUN_10143a88(&local_b0,&local_a0,0x18);
        uVar6 = uVar6 + 1;
      }
      FUN_10143ef8(&local_b0,uVar6,&local_80);
      iVar2 = local_b0;
      FUN_10143a88(param_2,local_b0,iStack_ac - local_b0);
      FUN_10156270(iVar2);
      return 1;
    }
  } while( true );
}

