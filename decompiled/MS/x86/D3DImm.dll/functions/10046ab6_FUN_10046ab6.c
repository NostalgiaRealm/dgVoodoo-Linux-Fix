/*
 * FUN_10046ab6 at 10046ab6
 * undefined4 __thiscall FUN_10046ab6(void * this, int param_1, int * param_2)
 * Address ranges: 10046ab6-10046e50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10046ab6(void *this,int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  SIZE_T SVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  float *pfVar8;
  byte *pbVar9;
  float *pfVar10;
  float *pfVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 local_54;
  undefined4 local_40;
  uint local_28;
  byte *local_18;
  char local_11;
  
  thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1660));
  *(undefined4 *)((int)this + 0x1660) = 0;
  *(undefined4 *)((int)this + 0x1664) = 0;
  *(undefined4 *)((int)this + 0x1668) = 0;
  pbVar9 = (byte *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x68));
  local_40 = 0;
  local_11 = '\x01';
  local_18 = pbVar9;
  do {
    if (*(uint *)(param_1 + 0x6c) <= (uint)((int)local_18 - (int)pbVar9)) {
      return local_40;
    }
    uVar4 = FUN_10046e51(this,(int *)&local_18,'\x01',&local_11);
    pbVar3 = local_18;
    if ((char)uVar4 == '\0') {
      bVar1 = *local_18;
      if (bVar1 < 9) {
        if (((bVar1 != 8) && (bVar1 != 1)) && (bVar1 != 2)) {
          if (bVar1 == 3) {
            local_28 = 0;
            puVar7 = (ushort *)(local_18 + 4);
            if (*(short *)(local_18 + 2) != 0) {
              do {
                iVar2 = *(int *)((int)this + 0x1588);
                pfVar10 = (float *)((uint)*puVar7 * 0x20 + iVar2);
                pfVar8 = (float *)((uint)puVar7[2] * 0x20 + iVar2);
                pfVar11 = (float *)((uint)puVar7[1] * 0x20 + iVar2);
                fVar14 = *pfVar8;
                fVar21 = *pfVar11 - fVar14;
                fVar19 = *pfVar10 - fVar14;
                fVar14 = fVar14 - (float)*param_2;
                fVar15 = pfVar8[1];
                fVar18 = pfVar10[1] - fVar15;
                fVar20 = pfVar11[1] - fVar15;
                fVar15 = fVar15 - (float)param_2[1];
                fVar17 = -1.0;
                fVar22 = fVar19;
                if (fVar19 < 0.0) {
                  fVar22 = -fVar19;
                }
                fVar13 = fVar18;
                if (fVar18 < 0.0) {
                  fVar13 = -fVar18;
                }
                fVar16 = fVar17;
                if (fVar22 <= fVar13) {
                  if (1e-05 <= ABS(fVar18)) {
                    fVar21 = fVar21 - (fVar19 / fVar18) * fVar20;
                    fVar16 = -1.0;
                    if (1e-05 <= ABS(fVar21)) {
                      fVar17 = ((fVar19 / fVar18) * fVar15 - fVar14) / fVar21;
                      fVar16 = -(fVar17 * fVar20 + fVar15) / fVar18;
                    }
                  }
                }
                else {
                  fVar20 = fVar20 - (fVar18 / fVar19) * fVar21;
                  if (1e-05 <= ABS(fVar20)) {
                    fVar17 = ((fVar18 / fVar19) * fVar14 - fVar15) / fVar20;
                    fVar16 = -(fVar17 * fVar21 + fVar14) / fVar19;
                  }
                }
                if (((0.0 <= fVar16) && (0.0 <= fVar17)) &&
                   (fVar14 = (1.0 - fVar16) - fVar17, 0.0 <= fVar14)) {
                  local_54 = CONCAT22(local_54._2_2_,3);
                  iVar2 = *(int *)((int)this + 0x1668);
                  fVar15 = pfVar10[2];
                  fVar22 = pfVar11[2];
                  fVar18 = pfVar8[2];
                  if (*(int *)((int)this + 0x1664) == iVar2) {
                    uVar4 = 0x10;
                    if (iVar2 != 0) {
                      uVar4 = iVar2 * 2;
                    }
                    SVar5 = (SIZE_T)((ulonglong)uVar4 * 0xc);
                    if ((int)((ulonglong)uVar4 * 0xc >> 0x20) != 0) {
                      SVar5 = 0xffffffff;
                    }
                    puVar6 = (undefined4 *)FUN_1005cbb9(SVar5);
                    if (puVar6 == (undefined4 *)0x0) goto LAB_10046de5;
                    FUN_1005ce30(puVar6,*(undefined4 **)((int)this + 0x1660),
                                 *(int *)((int)this + 0x1668) * 0xc);
                    thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x1660));
                    *(undefined4 **)((int)this + 0x1660) = puVar6;
                    *(uint *)((int)this + 0x1668) = uVar4;
                  }
                  puVar6 = (undefined4 *)
                           (*(int *)((int)this + 0x1664) * 0xc + *(int *)((int)this + 0x1660));
                  *puVar6 = local_54;
                  puVar6[1] = (int)puVar7 - (int)pbVar9;
                  puVar6[2] = fVar16 * fVar15 + fVar17 * fVar22 + fVar14 * fVar18;
                  *(int *)((int)this + 0x1664) = *(int *)((int)this + 0x1664) + 1;
                }
LAB_10046de5:
                puVar7 = puVar7 + 4;
                local_28 = local_28 + 1;
              } while (local_28 < *(ushort *)(pbVar3 + 2));
            }
          }
          else {
            bVar12 = bVar1 == 7;
LAB_10046e0e:
            if (!bVar12) {
              local_40 = 0x80070057;
              goto LAB_10046e17;
            }
          }
        }
      }
      else if (bVar1 != 10) {
        if (bVar1 != 0xb) {
          bVar12 = bVar1 == 0xd;
          goto LAB_10046e0e;
        }
LAB_10046e17:
        local_11 = '\0';
      }
      local_18 = local_18 + (uint)pbVar3[1] * (uint)*(ushort *)(pbVar3 + 2) + 4;
    }
    if (local_11 == '\0') {
      return local_40;
    }
  } while( true );
}

