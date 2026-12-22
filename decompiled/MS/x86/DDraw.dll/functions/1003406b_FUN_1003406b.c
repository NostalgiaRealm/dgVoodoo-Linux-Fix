/*
 * FUN_1003406b at 1003406b
 * undefined __fastcall FUN_1003406b(int param_1, int param_2, uint param_3, uint param_4, int param_5, uint * param_6, byte param_7, int param_8, int param_9)
 * Address ranges: 1003406b-10034255
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_1003406b(int param_1,int param_2,uint param_3,uint param_4,int param_5,uint *param_6,
            byte param_7,int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_160 [268];
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  undefined4 *local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  
  local_44 = 0;
  if (param_4 != 0) {
    local_30 = 4;
    local_54 = param_1;
    local_2c = param_2;
    do {
      puVar5 = (undefined4 *)((local_44 * param_9 >> 2) + param_8);
      local_18 = local_44 * local_2c + param_1;
      uVar2 = param_4 - local_44;
      if (4 < param_4 - local_44) {
        uVar2 = local_30;
      }
      local_28 = 0;
      if (param_3 != 0) {
        local_50 = (uint)param_7 | (uint)param_6;
        local_40 = uVar2;
        do {
          local_14 = param_3 - local_28;
          if (4 < param_3 - local_28) {
            local_14 = local_30;
          }
          if (local_50 == 0) {
            if (uVar2 != 0) {
              puVar6 = puVar5;
              for (uVar1 = uVar2 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
                *puVar6 = 0xffffffff;
                puVar6 = puVar6 + 1;
              }
              for (uVar1 = (uint)((uVar2 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
                *(undefined2 *)puVar6 = 0xffff;
                puVar6 = (undefined4 *)((int)puVar6 + 2);
              }
            }
          }
          else {
            local_38 = puVar5;
            local_20 = local_18;
            if (uVar2 != 0) {
              do {
                local_34 = 0;
                uVar1 = 0;
                uVar4 = 0;
                local_1c = 0;
                if (local_14 != 0) {
                  do {
                    uVar3 = *(uint *)(local_20 + local_1c * 4);
                    if ((param_6 == (uint *)0x0) || ((uVar3 & param_6[1]) != *param_6)) {
                      if ((param_5 == 0) || (param_5 == 1)) {
                        uVar3 = uVar3 >> 0x18;
                      }
                      uVar1 = uVar1 | (uVar3 >> 4) << ((byte)(local_1c * 4) & 0x1f);
                    }
                    uVar4 = (undefined2)uVar1;
                    local_1c = local_1c + 1;
                  } while (local_1c < local_14);
                }
                *(undefined2 *)local_38 = uVar4;
                local_38 = (undefined4 *)((int)local_38 + 2);
                local_20 = local_20 + local_2c;
                uVar2 = uVar2 - 1;
              } while (uVar2 != 0);
              local_3c = 0;
              uVar2 = local_40;
            }
          }
          local_24 = puVar5;
          FUN_100336a0(local_18,local_2c,local_14,uVar2,param_5,(int)local_160);
          FUN_10033ad8((int)local_160,local_14,uVar2,4,&local_4c,&local_48,0);
          FUN_10033b66((int)local_160,local_14,uVar2,4,local_4c,local_48,puVar5 + 2,0);
          puVar5 = puVar5 + 4;
          local_28 = local_28 + 4;
          local_18 = local_18 + 0x10;
          param_1 = local_54;
        } while (local_28 < param_3);
      }
      local_44 = local_44 + 4;
    } while (local_44 < param_4);
  }
  return;
}

