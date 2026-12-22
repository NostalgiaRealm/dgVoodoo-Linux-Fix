/*
 * FUN_10048eff at 10048eff
 * undefined __thiscall FUN_10048eff(void * this, uint * param_1, int param_2, undefined4 param_3)
 * Address ranges: 10048eff-10049150
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10048eff(void *this,uint *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = (param_1[6] - param_1[4]) / *(uint *)(param_2 + 0x18);
  local_10 = (param_1[7] - param_1[5]) / *(uint *)(param_2 + 0x1c);
  local_c = (param_1[10] - param_1[8]) * 2;
  bVar3 = local_8 < local_c;
  local_14 = (param_1[0xb] - param_1[9]) * 2;
  bVar4 = local_10 < local_14;
  if ((local_c <= local_8) || (local_14 <= local_10)) {
    FUN_1004a78f(this,param_2,2);
    uVar2 = local_10;
    if ((1 < *(uint *)(param_2 + 0x20)) && ((local_c <= local_8 || (local_14 <= local_10)))) {
      cVar1 = (**(code **)(*(int *)this + 0x2c))(param_3);
      if (cVar1 != '\0') {
        local_14 = param_1[2];
        local_18 = param_1[3];
        local_10 = local_14;
        local_c = local_18;
        while ((!bVar3 || (!bVar4))) {
          local_58 = 0xbf800000;
          local_54 = 0x3f800000;
          local_48 = 0x3f800000;
          local_44 = 0x3f800000;
          local_38 = 0xbf800000;
          local_34 = 0xbf800000;
          local_28 = 0x3f800000;
          local_24 = 0xbf800000;
          local_50 = 0.0 / (float)((double)(int)local_14 +
                                  (double)(&DAT_1005b820)[-((int)local_14 >> 0x1f)]);
          local_4c = 0.0 / (float)((double)(int)local_18 +
                                  (double)(&DAT_1005b820)[-((int)local_18 >> 0x1f)]);
          local_40 = (((float)((double)(int)local_10 +
                              (double)(&DAT_1005b820)[-((int)local_10 >> 0x1f)]) - 0.5) + 0.5) /
                     (float)((double)(int)local_14 +
                            (double)(&DAT_1005b820)[-((int)local_14 >> 0x1f)]);
          local_2c = (((float)((double)(int)local_c +
                              (double)(&DAT_1005b820)[-((int)local_c >> 0x1f)]) - 0.5) + 0.5) /
                     (float)((double)(int)local_18 +
                            (double)(&DAT_1005b820)[-((int)local_18 >> 0x1f)]);
          local_3c = local_4c;
          local_30 = local_50;
          local_20 = local_40;
          local_1c = local_2c;
          (**(code **)(*(int *)this + 0x30))(&local_58,local_10,local_c,param_3);
          local_10 = (int)param_1[2] >> 1;
          param_1[2] = local_10;
          local_c = (int)param_1[3] >> 1;
          param_1[3] = local_c;
          local_8 = local_8 >> 1;
          uVar2 = uVar2 >> 1;
          bVar3 = local_8 < (param_1[10] - param_1[8]) * 2;
          param_1[4] = (int)param_1[4] >> 1;
          param_1[5] = (int)param_1[5] >> 1;
          param_1[6] = (int)param_1[6] >> 1;
          param_1[7] = (int)param_1[7] >> 1;
          bVar4 = uVar2 < (param_1[0xb] - param_1[9]) * 2;
        }
        if ((param_1[10] - param_1[8] == param_1[6] - param_1[4]) ||
           (param_1[0xb] - param_1[9] == param_1[7] - param_1[5])) {
          *param_1 = *param_1 & 0xffffffc7;
        }
      }
    }
  }
  return;
}

