/*
 * FUN_10033b66 at 10033b66
 * undefined __cdecl FUN_10033b66(int param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6, uint * param_7, uint param_8)
 * Address ranges: 10033b66-10033cab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl
FUN_10033b66(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint *param_7,uint param_8)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  undefined1 local_b0 [132];
  undefined *local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  
  puVar14 = local_b0;
  uVar4 = param_4;
  FUN_10033641(param_6);
  FUN_10033641(param_5);
  FUN_1003359f(uVar4,(int)puVar14);
  uVar4 = 0;
  local_18 = 1;
  local_20 = 0;
  local_14 = 0;
  local_24 = 0;
  if (param_3 != 0) {
    do {
      uVar6 = 0;
      if (param_2 != 0) {
        uVar3 = local_24 * 0x40 + param_1;
        local_2c = &DAT_10064d48;
        local_1c = uVar3;
        if (param_8 == 0) {
          local_2c = &DAT_10064d38;
        }
        do {
          uVar4 = 0;
          iVar5 = uVar6 * 2;
          if ((local_18 & param_8) == 0) {
            fVar12 = 3.4028235e+38;
            for (uVar7 = 0; uVar7 < param_4; uVar7 = uVar7 + 1) {
              pfVar1 = (float *)(uVar3 + iVar5 * 8);
              fVar8 = *pfVar1;
              fVar9 = pfVar1[1];
              fVar10 = pfVar1[2];
              fVar11 = pfVar1[3];
              local_28 = uVar4;
              uVar13 = FUN_1003355d((float *)0x0);
              uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
              auVar2._4_4_ = fVar9;
              auVar2._0_4_ = -(uint)(fVar8 < fVar12);
              auVar2._8_4_ = fVar10;
              auVar2._12_4_ = fVar11;
              local_1c = movmskps((int)uVar13,auVar2);
              local_1c = local_1c & 1;
              uVar4 = uVar7;
              if (local_1c == 0) {
                uVar4 = local_28;
                fVar8 = fVar12;
              }
              fVar12 = fVar8;
              iVar5 = extraout_ECX;
            }
          }
          else {
            uVar4 = 3;
          }
          local_18 = local_18 << 1;
          iVar5 = local_14 + 2;
          uVar4 = local_20 | *(int *)(local_2c + uVar4 * 4) << ((byte)local_14 & 0x1f);
          uVar6 = uVar6 + 1;
          local_20 = uVar4;
          local_14 = iVar5;
        } while (uVar6 < param_2);
      }
      local_24 = local_24 + 1;
    } while (local_24 < param_3);
  }
  *param_7 = param_6 << 0x10 | param_5;
  param_7[1] = uVar4;
  return;
}

