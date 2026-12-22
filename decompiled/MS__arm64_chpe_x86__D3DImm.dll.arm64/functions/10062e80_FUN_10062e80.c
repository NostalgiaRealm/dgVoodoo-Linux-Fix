/*
 * FUN_10062e80 at 10062e80
 * undefined FUN_10062e80(void)
 * Address ranges: 10062e80-1006318b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10062e80(int param_1,int param_2,int *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  ulonglong uVar11;
  byte *pbVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  char local_70 [4];
  byte *local_6c;
  undefined4 local_68;
  uint *local_64;
  int local_60;
  byte *local_5c;
  undefined2 local_58 [2];
  int local_54;
  float local_50;
  
  puVar3 = (undefined8 *)(param_1 + 0x1660);
  FUN_100895e0(*(undefined4 *)puVar3);
  *puVar3 = 0;
  *(undefined4 *)(param_1 + 0x1668) = 0;
  local_64 = (uint *)(param_2 + 0x6c);
  pbVar4 = (byte *)(*(int *)(param_2 + 0x68) + *(int *)(param_2 + 0x58));
  local_68 = 0;
  local_70[0] = '\x01';
  local_6c = pbVar4;
  local_60 = param_1;
  do {
    iVar10 = local_60;
    if (*local_64 <= (uint)((int)local_6c - (int)pbVar4)) {
      return local_68;
    }
    uVar11 = FUN_100631a0(local_60,&local_6c,1,local_70);
    if ((uVar11 & 1) == 0) {
      bVar9 = *local_6c;
      pbVar12 = local_6c;
      if (1 < bVar9 - 1) {
        if (bVar9 == 3) {
          puVar1 = (ushort *)(local_6c + 2);
          puVar2 = (ushort *)(local_6c + 4);
          uVar13 = 0;
          if (*puVar1 != 0) {
            local_5c = local_6c;
            do {
              iVar8 = *(int *)(iVar10 + 0x1588);
              pfVar5 = (float *)(iVar8 + (uint)*puVar2 * 0x20);
              pfVar6 = (float *)(iVar8 + (uint)puVar2[1] * 0x20);
              pfVar7 = (float *)(iVar8 + (uint)puVar2[2] * 0x20);
              fVar15 = *pfVar7;
              fVar20 = *pfVar5 - fVar15;
              fVar19 = *pfVar6 - fVar15;
              fVar15 = fVar15 - (float)*param_3;
              fVar16 = pfVar7[1];
              fVar18 = pfVar5[1] - fVar16;
              fVar17 = pfVar6[1] - fVar16;
              fVar16 = fVar16 - (float)param_3[1];
              if (ABS(fVar20) <= ABS(fVar18)) {
                if (1e-05 <= ABS(fVar18)) {
                  fVar19 = fVar19 - (fVar20 / fVar18) * fVar17;
                  if (1e-05 <= ABS(fVar19)) {
                    fVar14 = ((fVar20 / fVar18) * fVar16 - fVar15) / fVar19;
                    fVar20 = -(fVar14 * fVar17 + fVar16) / fVar18;
                    goto LAB_100630b0;
                  }
                }
              }
              else {
                fVar17 = fVar17 - (fVar18 / fVar20) * fVar19;
                if (1e-05 <= ABS(fVar17)) {
                  fVar14 = ((fVar18 / fVar20) * fVar15 - fVar16) / fVar17;
                  fVar20 = -(fVar14 * fVar19 + fVar15) / fVar20;
LAB_100630b0:
                  if (((0.0 <= fVar20) && (0.0 <= fVar14)) &&
                     (fVar15 = (1.0 - fVar20) - fVar14, 0.0 <= fVar15)) {
                    local_58[0] = 3;
                    local_54 = (int)puVar2 - (int)pbVar4;
                    local_50 = pfVar6[2] * fVar14 + pfVar5[2] * fVar20 + pfVar7[2] * fVar15;
                    FUN_10064740(puVar3,local_58);
                  }
                }
              }
              uVar13 = uVar13 + 1;
              puVar2 = puVar2 + 4;
              pbVar12 = local_5c;
            } while (uVar13 < *puVar1);
          }
        }
        else if ((bVar9 - 7 & 0xfc) != 0 || bVar9 == 9) {
          if (bVar9 != 0xb) {
            if (bVar9 == 0xd) goto LAB_10063140;
            local_68 = 0x80070057;
          }
          local_70[0] = '\0';
        }
      }
LAB_10063140:
      local_6c = local_6c + (uint)*(ushort *)(pbVar12 + 2) * (uint)pbVar12[1] + 4;
    }
    if (local_70[0] == '\0') {
      return local_68;
    }
  } while( true );
}

