/*
 * FUN_10034256 at 10034256
 * undefined __fastcall FUN_10034256(int param_1, int param_2, uint param_3, uint param_4, int param_5, uint * param_6, byte param_7, int param_8, int param_9)
 * Address ranges: 10034256-1003452f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_10034256(int param_1,int param_2,uint param_3,uint param_4,int param_5,uint *param_6,
            byte param_7,int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_270 [256];
  undefined1 local_170 [256];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 *local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  
  local_38 = 0;
  if (param_4 != 0) {
    local_3c = 4;
    local_50 = param_1;
    local_20 = param_2;
    do {
      local_2c = 0;
      local_1c = local_38 * param_2 + local_50;
      puVar5 = (undefined4 *)((local_38 * param_9 >> 2) + param_8);
      local_44 = param_4 - local_38;
      if (4 < param_4 - local_38) {
        local_44 = 4;
      }
      if (param_3 != 0) {
        local_40 = (uint)param_7 | (uint)param_6;
        uVar3 = local_44;
        do {
          local_14 = param_3 - local_2c;
          if (4 < param_3 - local_2c) {
            local_14 = local_3c;
          }
          uVar4 = uVar3;
          local_34 = puVar5;
          if (local_40 == 0) {
            puVar5[1] = 0xffffffff;
            *puVar5 = 0xffffffff;
          }
          else {
            local_24 = 1;
            local_28 = 0;
            if (uVar3 != 0) {
              uVar1 = 1;
              iVar6 = local_1c;
              do {
                uVar4 = 0;
                if (local_14 != 0) {
                  do {
                    uVar2 = *(uint *)(iVar6 + uVar4 * 4);
                    local_24 = uVar2 & *(uint *)(&DAT_10062d44 + param_5 * 4);
                    if (((param_7 != 0) &&
                        ((local_24 == *(uint *)(&DAT_10062d44 + param_5 * 4) || (local_24 == 0))))
                       || ((param_6 != (uint *)0x0 && ((uVar2 & param_6[1]) == *param_6)))) {
                      local_28 = local_28 | uVar1;
                    }
                    uVar1 = uVar1 * 2;
                    uVar4 = uVar4 + 1;
                  } while (uVar4 < local_14);
                }
                iVar6 = iVar6 + local_20;
                uVar3 = uVar3 - 1;
                uVar4 = local_44;
              } while (uVar3 != 0);
            }
            local_30 = 6;
            local_18 = 8;
            if (local_28 != 0) {
              local_18 = 6;
            }
            FUN_100336a0(local_1c,local_20,local_14,uVar4,param_5,(int)local_270);
            local_60 = 0;
            uStack_5c = 0;
            uStack_58 = 0;
            fStack_54 = 0.0;
            local_70 = 0;
            uStack_6c = 0;
            uStack_68 = 0;
            fStack_64 = 0.0;
            FUN_1003384d((int)local_270,local_14,uVar4,local_18,(undefined1 (*) [16])&local_60,
                         (undefined1 (*) [16])&local_70,local_28);
            uVar3 = (int)fStack_54 << ((&DAT_10062d40)[param_5] & 0x1f);
            uVar1 = (int)fStack_64 << ((&DAT_10062d40)[param_5] & 0x1f);
            if (uVar3 == uVar1) {
              uVar1 = *(uint *)(&DAT_10062d44 + param_5 * 4) ^ uVar3;
            }
            uVar2 = uVar1;
            if (local_28 == 0) {
              if (uVar3 <= uVar1) goto LAB_10034529;
            }
            else if (uVar1 < uVar3) {
LAB_10034529:
              uVar2 = uVar3;
              uVar3 = uVar1;
            }
            FUN_10033cac(local_1c,local_20,local_14,uVar4,param_5,param_7,param_6,local_18,uVar3,
                         uVar2,(undefined1 *)puVar5);
            param_2 = local_20;
          }
          FUN_100336a0(local_1c,param_2,local_14,uVar4,param_5,(int)local_170);
          FUN_10033ad8((int)local_170,local_14,uVar4,4,&local_4c,&local_48,0);
          puVar5 = local_34;
          FUN_10033b66((int)local_170,local_14,uVar4,4,local_4c,local_48,local_34 + 2,0);
          puVar5 = puVar5 + 4;
          local_2c = local_2c + 4;
          local_1c = local_1c + 0x10;
          param_2 = local_20;
          uVar3 = uVar4;
        } while (local_2c < param_3);
      }
      local_38 = local_38 + 4;
    } while (local_38 < param_4);
  }
  return;
}

