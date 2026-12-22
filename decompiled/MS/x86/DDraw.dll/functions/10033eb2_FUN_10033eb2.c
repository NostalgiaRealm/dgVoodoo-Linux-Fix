/*
 * FUN_10033eb2 at 10033eb2
 * undefined __fastcall FUN_10033eb2(int param_1, int param_2, uint param_3, uint param_4, int param_5, uint * param_6, char param_7, int param_8, int param_9)
 * Address ranges: 10033eb2-1003406a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_10033eb2(int param_1,int param_2,uint param_3,uint param_4,int param_5,uint *param_6,
            char param_7,int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_150 [264];
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  int local_28;
  uint *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_48 = param_1;
  local_28 = param_2;
  for (local_3c = 0; local_3c < param_4; local_3c = local_3c + 4) {
    local_20 = local_3c * local_28 + local_48;
    local_24 = (uint *)((local_3c * param_9 >> 2) + param_8);
    uVar2 = param_4 - local_3c;
    if (4 < param_4 - local_3c) {
      uVar2 = 4;
    }
    local_38 = 0;
    local_30 = uVar2;
    if (param_3 != 0) {
      do {
        local_34 = param_3 - local_38;
        if (4 < param_3 - local_38) {
          local_34 = 4;
        }
        local_18 = 0;
        if ((param_7 != '\0') || (param_6 != (uint *)0x0)) {
          uVar1 = 1;
          local_1c = 1;
          uVar3 = local_20;
          local_14 = local_20;
          if (uVar2 != 0) {
            do {
              local_14 = 0;
              if (local_34 != 0) {
                do {
                  if (((param_7 != '\0') &&
                      (uVar1 = local_1c,
                      (*(uint *)(uVar3 + local_14 * 4) & *(uint *)(&DAT_10062d44 + param_5 * 4)) >>
                      ((&DAT_10062d40)[param_5] & 0x1f) < 0x80)) ||
                     ((local_1c = uVar1, param_6 != (uint *)0x0 &&
                      ((*(uint *)(uVar3 + local_14 * 4) & param_6[1]) == *param_6)))) {
                    local_18 = local_18 | local_1c;
                  }
                  uVar1 = local_1c * 2;
                  local_14 = local_14 + 1;
                  local_1c = uVar1;
                } while (local_14 < local_34);
              }
              uVar2 = uVar2 - 1;
              uVar3 = uVar3 + local_28;
            } while (uVar2 != 0);
            local_2c = 0;
            uVar2 = local_30;
          }
        }
        FUN_100336a0(local_20,local_28,local_34,uVar2,param_5,(int)local_150);
        uVar1 = 4 - (local_18 != 0);
        FUN_10033ad8((int)local_150,local_34,uVar2,uVar1,&local_44,&local_40,local_18);
        FUN_10033b66((int)local_150,local_34,uVar2,uVar1,local_44,local_40,local_24,local_18);
        local_24 = local_24 + 2;
        local_20 = local_20 + 0x10;
        local_38 = local_38 + 4;
      } while (local_38 < param_3);
    }
  }
  return;
}

