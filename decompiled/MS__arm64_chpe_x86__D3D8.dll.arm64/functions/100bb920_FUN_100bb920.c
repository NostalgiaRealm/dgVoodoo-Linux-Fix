/*
 * FUN_100bb920 at 100bb920
 * undefined FUN_100bb920(void)
 * Address ranges: 100bb920-100bbbd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100bb920(undefined4 param_1,uint *param_2,int param_3,int param_4,undefined1 param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  uint *local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  int iStack_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  
  uVar3 = *param_2 & 0xf;
  iVar6 = 0;
  if (2 < uVar3) {
    if (uVar3 == 5) {
      uVar7 = 1;
    }
    else {
      if (uVar3 != 6) {
        if (uVar3 != 7) {
          return 0;
        }
        iVar4 = FUN_100bb718(param_1,param_2,0,0,0,param_5);
        iVar6 = iVar4;
        if (((param_3 != 0) && (param_4 == 0)) && (iVar6 = param_3, param_3 != iVar4)) {
          FUN_1010a478(param_2 + 3,iVar4);
        }
        puVar1 = param_2 + 3;
        uVar5 = FUN_1010a3b8(puVar1,3,0);
        local_60 = 0;
        local_5c = 0;
        puVar2 = param_2 + 0x16;
        local_70 = 0x1e4;
        local_74 = *puVar2;
        local_88 = 0;
        local_78 = 0x1a1;
        local_80 = 7;
        local_90 = puVar1;
        uStack_8c = param_1;
        iStack_84 = uVar5;
        local_7c = iVar4;
        FUN_1010b750(&local_90,0x38);
        local_74 = *puVar2;
        local_60 = 0;
        local_5c = 0;
        local_68 = 0;
        local_70 = 0xe4;
        local_78 = 0xa4;
        local_64 = 0x3fcc8000;
        local_80 = 1;
        local_88 = 0x2010;
        local_6c = 0x3f950000;
        local_90 = puVar1;
        uStack_8c = param_1;
        iStack_84 = iVar6;
        local_7c = uVar5;
        FUN_1010b750(&local_90,0x38);
        local_74 = *puVar2;
        local_60 = 0;
        local_5c = 0;
        local_64 = 0xbf500000;
        local_70 = 0xe4;
        local_78 = 0xa4;
        local_68 = 0xbec80000;
        local_80 = 2;
        local_88 = 0x2010;
        local_6c = 0x3f950000;
        local_90 = puVar1;
        uStack_8c = param_1;
        iStack_84 = iVar6;
        local_7c = uVar5;
        FUN_1010b750(&local_90,0x38);
        local_74 = *puVar2;
        local_5c = 0;
        local_64 = 0;
        local_60 = 0;
        local_68 = 0x40010000;
        local_70 = 0xe4;
        local_78 = 0xa4;
        local_80 = 4;
        local_88 = 0x2010;
        local_6c = 0x3f950000;
        local_90 = puVar1;
        uStack_8c = param_1;
        iStack_84 = iVar6;
        local_7c = uVar5;
        FUN_1010b750(&local_90,0x38);
        if ((param_4 == 0) || (FUN_100b7700(param_1,param_2,iVar6,7,iVar4,0,param_4), param_4 != 2))
        {
          local_74 = 0x3f800000;
        }
        else {
          local_74 = 0xff;
        }
        local_70 = 0;
        local_7c = param_2[0x15];
        local_78 = 0xe4;
        local_80 = 8;
        local_88 = 0x36;
        local_90 = puVar1;
        uStack_8c = param_1;
        iStack_84 = iVar6;
        FUN_1010b750(&local_90,0x24);
        return iVar4;
      }
      uVar7 = 0;
    }
    iVar6 = FUN_100bb718(param_1,param_2,uVar7,param_3,param_4,param_5);
  }
  return iVar6;
}

