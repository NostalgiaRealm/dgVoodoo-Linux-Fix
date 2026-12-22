/*
 * FUN_1008d25e at 1008d25e
 * undefined __thiscall FUN_1008d25e(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 1008d25e-1008d624
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall FUN_1008d25e(void *this,int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  double dVar12;
  float local_1434 [1024];
  uint local_434 [256];
  int *local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  byte local_d;
  uint local_c;
  undefined3 uStack_8;
  char local_5;
  
  local_30 = param_2 * 0x2c;
  local_34 = this;
  local_5 = (&DAT_100ded96)[local_30];
  if (param_3 == 0) {
    uStack_8 = 0x8d26b;
    local_18 = (int)local_5;
    local_24 = (int)(char)(&DAT_100ded97)[local_30];
    local_d = (&DAT_100ded98)[local_30];
    local_14 = 0;
    local_20 = (uint)(byte)(&DAT_100ded98)[local_30];
    do {
      uVar2 = local_14;
      uVar3 = *(uint *)(&DAT_100ded80 + local_30) & local_14;
      uVar7 = *(uint *)(&DAT_100ded88 + local_30) & local_14;
      uVar9 = *(uint *)(&DAT_100ded8c + local_30) & local_14;
      if (param_2 == 8) {
        uVar3 = 0;
        uVar4 = 0;
        local_c = 0;
      }
      else {
        bVar1 = (&DAT_100ded90)[local_30];
        if ((char)bVar1 < '\0') {
          uVar4 = uVar3 << (-bVar1 & 0x1f);
        }
        else {
          uVar4 = uVar3 >> (bVar1 & 0x1f);
        }
        uVar4 = uVar3 >> ((&DAT_100ded91)[local_30] & 0x1f) | uVar4;
        local_c = (*(uint *)(&DAT_100ded84 + local_30) & local_14) >>
                  ((&DAT_100ded93)[local_30] & 0x1f) |
                  (*(uint *)(&DAT_100ded84 + local_30) & local_14) >>
                  ((&DAT_100ded92)[local_30] & 0x1f);
        bVar1 = (&DAT_100ded94)[local_30];
        if ((char)bVar1 < '\0') {
          uVar3 = uVar7 << (-bVar1 & 0x1f);
        }
        else {
          uVar3 = uVar7 >> (bVar1 & 0x1f);
        }
        uVar3 = uVar7 >> ((&DAT_100ded95)[local_30] & 0x1f) | uVar3;
      }
      uVar7 = local_c;
      uVar5 = 0x7f;
      if (param_2 != 10) {
        uVar5 = uVar3;
      }
      local_1c = uVar5;
      if (local_5 < '\0') {
        uVar3 = uVar9 << (-(byte)local_18 & 0x1f);
      }
      else {
        uVar3 = uVar9 >> ((byte)local_18 & 0x1f);
      }
      iVar6 = (uVar9 >> ((byte)local_24 & 0x1f) | uVar3) * local_20;
      if (local_d == 0) {
        iVar6 = 0xff;
        if ((&DAT_100ded99)[local_30] != '\0') {
          iVar6 = 0x7f;
        }
      }
      local_434[local_14] = ((iVar6 << 8 | uVar5) << 8 | local_c) << 8 | uVar4;
      local_1434[local_14 * 4] =
           (float)((double)(int)uVar4 + (double)(&DAT_100dac40)[-((int)uVar4 >> 0x1f)]);
      local_1434[local_14 * 4 + 1] =
           (float)((double)(int)uVar7 + (double)(&DAT_100dac40)[-((int)uVar7 >> 0x1f)]);
      local_1434[local_14 * 4 + 2] =
           (float)((double)(int)uVar5 + (double)(&DAT_100dac40)[-((int)uVar5 >> 0x1f)]);
      local_14 = local_14 + 1;
      local_1434[uVar2 * 4 + 3] = (float)((double)iVar6 + (double)(&DAT_100dac40)[-(iVar6 >> 0x1f)])
      ;
    } while (local_14 < 0x100);
  }
  else {
    uStack_8 = 0x8d26b;
    local_28 = (int)local_5;
    local_24 = (int)(char)(&DAT_100ded97)[local_30];
    local_c = 0;
    local_1c = (uint)(byte)(&DAT_100ded98)[local_30];
    do {
      uVar2 = local_c;
      uVar9 = 0;
      uVar3 = local_c << ((byte)param_3 & 0x1f);
      uVar7 = *(uint *)(&DAT_100ded80 + local_30) & uVar3;
      local_14 = *(uint *)(&DAT_100ded88 + local_30) & uVar3;
      local_18 = 0;
      local_2c = *(uint *)(&DAT_100ded8c + local_30) & uVar3;
      local_20 = 0;
      if (param_2 != 8) {
        bVar1 = (&DAT_100ded90)[local_30];
        if ((char)bVar1 < '\0') {
          uVar9 = uVar7 << (-bVar1 & 0x1f);
        }
        else {
          uVar9 = uVar7 >> (bVar1 & 0x1f);
        }
        local_18 = uVar7 >> ((&DAT_100ded91)[local_30] & 0x1f) | uVar9;
        local_20 = (*(uint *)(&DAT_100ded84 + local_30) & uVar3) >>
                   ((&DAT_100ded93)[local_30] & 0x1f) |
                   (*(uint *)(&DAT_100ded84 + local_30) & uVar3) >>
                   ((&DAT_100ded92)[local_30] & 0x1f);
        bVar1 = (&DAT_100ded94)[local_30];
        if ((char)bVar1 < '\0') {
          uVar9 = local_14 << (-bVar1 & 0x1f);
        }
        else {
          uVar9 = local_14 >> (bVar1 & 0x1f);
        }
        uVar9 = local_14 >> ((&DAT_100ded95)[local_30] & 0x1f) | uVar9;
      }
      uVar3 = local_20;
      if (local_5 < '\0') {
        uVar7 = local_2c << (-(byte)local_28 & 0x1f);
      }
      else {
        uVar7 = local_2c >> ((byte)local_28 & 0x1f);
      }
      iVar8 = (local_2c >> ((byte)local_24 & 0x1f) | uVar7) * local_1c;
      dVar12 = (double)(int)local_18;
      iVar6 = (int)local_18 >> 0x1f;
      local_434[local_c] = ((iVar8 * 0x100 | uVar9) << 8 | local_20) << 8 | local_18;
      local_1434[local_c * 4] = (float)(dVar12 + (double)(&DAT_100dac40)[-iVar6]);
      local_1434[local_c * 4 + 1] =
           (float)((double)(int)uVar3 + (double)(&DAT_100dac40)[-((int)uVar3 >> 0x1f)]);
      local_1434[local_c * 4 + 2] =
           (float)((double)(int)uVar9 + (double)(&DAT_100dac40)[-((int)uVar9 >> 0x1f)]);
      local_c = local_c + 1;
      local_1434[uVar2 * 4 + 3] = (float)((double)iVar8 + (double)(&DAT_100dac40)[-(iVar8 >> 0x1f)])
      ;
    } while (local_c < 0x100);
  }
  puVar10 = local_434;
  puVar11 = (uint *)(local_34 + param_1 * 0x100 + 0x2e);
  for (iVar6 = 0x100; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  (**(code **)(*local_34 + 0xac))(param_1,local_1434,1);
  return;
}

