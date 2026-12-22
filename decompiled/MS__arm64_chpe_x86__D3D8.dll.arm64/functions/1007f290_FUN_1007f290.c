/*
 * FUN_1007f290 at 1007f290
 * undefined FUN_1007f290(void)
 * Address ranges: 1007f290-1007f457
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1007f290(undefined8 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_a0;
  int iStack_9c;
  undefined4 local_98;
  undefined1 local_94;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  uint local_80;
  undefined4 local_7c;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  local_90 = 0x4e47534f;
  uStack_8c = 0;
  local_88 = 0;
  uStack_84 = 8;
  local_98 = 0x210;
  local_94 = 1;
  local_a0 = FUN_1011e290(0x210);
  iStack_9c = local_a0;
  FUN_1010baf8(&local_a0,&local_90,0x10);
  uVar6 = 0;
  uVar7 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  do {
    bVar2 = ((byte *)(param_3[4] + uVar7))[0x10];
    if ((bVar2 != 0) && (bVar3 = *(byte *)(param_3[4] + uVar7), bVar3 != 0xff)) {
      iVar1 = *param_3;
      if (*(uint *)(iVar1 + 8) != 0) {
        uVar5 = 0;
        do {
          if (*(byte *)(iVar1 + (uint)*(byte *)(iVar1 + uVar5 + 0x9c) * 8 + 0x19) == bVar3) {
            uStack_8c = bVar3 & 0xf;
            local_88 = 0;
            uStack_84 = 3;
            local_80 = uVar6 & 0xff;
            local_7c = (uint)CONCAT11(~(bVar2 & 0xf),0xf);
            uVar4 = FUN_1008a6d8((uint)bVar3);
            local_90 = FUN_1010bc38(&local_70,uVar4);
            uVar6 = uVar6 + 1;
            FUN_1010baf8(&local_a0,&local_90,0x18);
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(iVar1 + 8));
      }
    }
    uVar7 = uVar7 + 1;
    if (0xf < uVar7) {
      if (*(char *)((int)param_3 + 0x49e) != '\0') {
        uStack_8c = 0;
        local_88 = 0;
        local_80 = uVar6 & 0xff;
        uStack_84 = 3;
        local_7c = 0xf80f;
        local_90 = FUN_1010bc38(&local_70,&DAT_1014b950);
        uVar6 = uVar6 + 1;
        FUN_1010baf8(&local_a0,&local_90,0x18);
      }
      FUN_1010bf68(&local_a0,uVar6,&local_70);
      iVar1 = local_a0;
      FUN_1010baf8(param_2,local_a0,iStack_9c - local_a0);
      FUN_1011e2b0(iVar1);
      return 1;
    }
  } while( true );
}

