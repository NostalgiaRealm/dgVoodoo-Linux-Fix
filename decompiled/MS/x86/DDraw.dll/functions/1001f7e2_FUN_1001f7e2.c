/*
 * FUN_1001f7e2 at 1001f7e2
 * undefined __thiscall FUN_1001f7e2(void * this, undefined4 param_1, int param_2, int param_3)
 * Address ranges: 1001f7e2-1001fb5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall FUN_1001f7e2(void *this,undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float local_1030 [1024];
  int *local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  byte local_d;
  uint local_c;
  undefined3 uStack_8;
  byte local_5;
  
  iVar5 = param_2 * 0x2c;
  local_5 = (&DAT_10069406)[iVar5];
  uStack_8 = 0x1f7ef;
  local_30 = this;
  if (param_3 == 0) {
    local_18 = (uint)(char)local_5;
    bVar1 = (&DAT_10069407)[iVar5];
    local_d = (&DAT_10069408)[iVar5];
    local_20 = (uint)local_d;
    local_14 = 0;
    do {
      uVar3 = *(uint *)(&DAT_100693f0 + iVar5) & local_14;
      uVar6 = *(uint *)(&DAT_100693f8 + iVar5) & local_14;
      uVar8 = *(uint *)(&DAT_100693fc + iVar5) & local_14;
      if (param_2 == 8) {
        uVar3 = 0xff;
        local_c = 0xff;
        uVar4 = 0xff;
      }
      else {
        bVar2 = (&DAT_10069400)[iVar5];
        if ((char)bVar2 < '\0') {
          uVar4 = uVar3 << (-bVar2 & 0x1f);
        }
        else {
          uVar4 = uVar3 >> (bVar2 & 0x1f);
        }
        uVar4 = uVar3 >> ((&DAT_10069401)[iVar5] & 0x1f) | uVar4;
        local_c = (*(uint *)(&DAT_100693f4 + iVar5) & local_14) >> ((&DAT_10069403)[iVar5] & 0x1f) |
                  (*(uint *)(&DAT_100693f4 + iVar5) & local_14) >> ((&DAT_10069402)[iVar5] & 0x1f);
        bVar2 = (&DAT_10069404)[iVar5];
        if ((char)bVar2 < '\0') {
          uVar3 = uVar6 << (-bVar2 & 0x1f);
        }
        else {
          uVar3 = uVar6 >> (bVar2 & 0x1f);
        }
        uVar3 = uVar6 >> ((&DAT_10069405)[iVar5] & 0x1f) | uVar3;
      }
      local_1c = 0x7f;
      if (param_2 != 10) {
        local_1c = uVar3;
      }
      if ((char)local_5 < '\0') {
        uVar3 = uVar8 << (-local_5 & 0x1f);
      }
      else {
        uVar3 = uVar8 >> (local_5 & 0x1f);
      }
      iVar7 = (uVar8 >> (bVar1 & 0x1f) | uVar3) * local_20;
      if (local_d == 0) {
        iVar7 = 0xff;
        if ((&DAT_10069409)[iVar5] != '\0') {
          iVar7 = 0x7f;
        }
      }
      local_1030[local_14 * 4] =
           (float)((double)(int)uVar4 + (double)(&DAT_10067520)[-((int)uVar4 >> 0x1f)]);
      local_1030[local_14 * 4 + 1] =
           (float)((double)(int)local_c + (double)(&DAT_10067520)[-((int)local_c >> 0x1f)]);
      local_1030[local_14 * 4 + 2] =
           (float)((double)(int)local_1c + (double)(&DAT_10067520)[-((int)local_1c >> 0x1f)]);
      uVar3 = local_14 + 1;
      local_1030[local_14 * 4 + 3] =
           (float)((double)iVar7 + (double)(&DAT_10067520)[-(iVar7 >> 0x1f)]);
      local_14 = uVar3;
    } while (uVar3 < 0x100);
  }
  else {
    local_2c = (int)(char)local_5;
    bVar1 = (&DAT_10069407)[iVar5];
    local_1c = (uint)(byte)(&DAT_10069408)[iVar5];
    local_c = 0;
    do {
      uVar8 = 0;
      uVar3 = local_c << ((byte)param_3 & 0x1f);
      local_28 = *(uint *)(&DAT_100693f8 + iVar5) & uVar3;
      local_20 = *(uint *)(&DAT_100693f0 + iVar5) & uVar3;
      uVar6 = *(uint *)(&DAT_100693fc + iVar5) & uVar3;
      local_14 = 0;
      local_18 = 0;
      if (param_2 != 8) {
        bVar2 = (&DAT_10069400)[iVar5];
        if ((char)bVar2 < '\0') {
          local_14 = local_20 << (-bVar2 & 0x1f);
        }
        else {
          local_14 = local_20 >> (bVar2 & 0x1f);
        }
        local_14 = local_20 >> ((&DAT_10069401)[iVar5] & 0x1f) | local_14;
        local_18 = (*(uint *)(&DAT_100693f4 + iVar5) & uVar3) >> ((&DAT_10069403)[iVar5] & 0x1f) |
                   (*(uint *)(&DAT_100693f4 + iVar5) & uVar3) >> ((&DAT_10069402)[iVar5] & 0x1f);
        bVar2 = (&DAT_10069404)[iVar5];
        if ((char)bVar2 < '\0') {
          uVar8 = local_28 << (-bVar2 & 0x1f);
        }
        else {
          uVar8 = local_28 >> (bVar2 & 0x1f);
        }
        uVar8 = local_28 >> ((&DAT_10069405)[iVar5] & 0x1f) | uVar8;
      }
      if ((char)local_5 < '\0') {
        uVar3 = uVar6 << (-(byte)local_2c & 0x1f);
      }
      else {
        uVar3 = uVar6 >> ((byte)local_2c & 0x1f);
      }
      local_1030[local_c * 4] =
           (float)((double)(int)local_14 + (double)(&DAT_10067520)[-((int)local_14 >> 0x1f)]);
      iVar7 = (uVar6 >> (bVar1 & 0x1f) | uVar3) * local_1c;
      local_1030[local_c * 4 + 1] =
           (float)((double)(int)local_18 + (double)(&DAT_10067520)[-((int)local_18 >> 0x1f)]);
      local_1030[local_c * 4 + 2] =
           (float)((double)(int)uVar8 + (double)(&DAT_10067520)[-((int)uVar8 >> 0x1f)]);
      uVar3 = local_c + 1;
      local_1030[local_c * 4 + 3] =
           (float)((double)iVar7 + (double)(&DAT_10067520)[-(iVar7 >> 0x1f)]);
      local_c = uVar3;
    } while (uVar3 < 0x100);
  }
  local_24 = (int)(char)bVar1;
  (**(code **)(*local_30 + 0x94))(param_1,local_1030,1);
  return;
}

