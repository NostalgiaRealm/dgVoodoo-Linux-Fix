/*
 * FUN_1005a7d0 at 1005a7d0
 * undefined FUN_1005a7d0(void)
 * Address ranges: 1005a7d0-1005aa67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005a7d0(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  float *pfVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined1 auStack_50 [16];
  
  iVar3 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar3 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_50);
  uVar7 = 0x80070057;
  if ((((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) && ((param_5 == 0 && (param_6 != 0))))
  {
    FUN_10064820(param_1);
    uVar7 = 0x88760824;
    if (*(char *)(param_1 + 0x90b) != '\0') {
      if (param_4 != 0) {
        uVar6 = 0;
        do {
          uVar4 = 0;
          fVar9 = *(float *)(param_3 + uVar6 * 4);
          uVar5 = 0;
          pfVar1 = (float *)(param_2 + uVar6 * 0xc);
          do {
            iVar3 = param_1 + uVar4 * 0x10;
            fVar8 = *(float *)(iVar3 + 0x175c) * pfVar1[1] + *(float *)(iVar3 + 0x1758) * *pfVar1 +
                    *(float *)(param_1 + (uVar4 + 0x176) * 0x10) * pfVar1[2] +
                    *(float *)(iVar3 + 0x1764);
            bVar2 = fVar8 < fVar9 * 1.15 | (fVar8 < -(fVar9 * 1.15)) << 1;
            if (bVar2 != 0) {
              uVar5 = *(uint *)(uVar4 * 4 + 0x100a6640) | uVar5;
            }
            if (bVar2 == 3) {
              uVar5 = *(uint *)(uVar4 * 4 + 0x100a6620) | uVar5;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < 6);
          uVar4 = 0;
          do {
            if (((uint)(byte)(&DAT_100a6618)[uVar4] & *(uint *)(param_1 + 0x4f0)) != 0) {
              iVar3 = param_1 + uVar4 * 0x10;
              fVar8 = *(float *)(param_1 + (uVar4 + 0x23) * 0x10) * *pfVar1 +
                      *(float *)(iVar3 + 0x234) * pfVar1[1] + *(float *)(iVar3 + 0x238) * pfVar1[2]
                      + *(float *)(iVar3 + 0x23c);
              bVar2 = fVar8 < fVar9 | (fVar8 < -fVar9) << 1;
              if (bVar2 != 0) {
                uVar5 = *(uint *)(uVar4 * 4 + 0x100a6600) | uVar5;
              }
              if (bVar2 == 3) {
                uVar5 = *(uint *)(uVar4 * 4 + 0x100a65e0) | uVar5;
              }
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < 6);
          iVar3 = uVar6 * 4;
          uVar6 = uVar6 + 1;
          *(uint *)(param_6 + iVar3) = uVar5;
        } while (uVar6 < param_4);
      }
      uVar7 = 0;
    }
  }
  FUN_1009e1e0(auStack_50);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar7;
}

