/*
 * FUN_1005a5e0 at 1005a5e0
 * undefined FUN_1005a5e0(void)
 * Address ranges: 1005a5e0-1005a7bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005a5e0(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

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
    FUN_10055140(param_1);
    FUN_10064820(param_1);
    uVar7 = 0x88760824;
    if (*(char *)(param_1 + 0x90b) != '\0') {
      uVar4 = 0;
      if (param_4 != 0) {
        do {
          uVar5 = 0;
          uVar6 = 0;
          pfVar1 = (float *)(param_2 + uVar4 * 0xc);
          fVar9 = *(float *)(param_3 + uVar4 * 4) * 1.15;
          do {
            iVar3 = param_1 + uVar6 * 0x10;
            fVar8 = *(float *)(iVar3 + 0x175c) * pfVar1[1] + *(float *)(iVar3 + 0x1758) * *pfVar1 +
                    *(float *)(param_1 + (uVar6 + 0x176) * 0x10) * pfVar1[2] +
                    *(float *)(iVar3 + 0x1764);
            bVar2 = fVar8 < fVar9 | (fVar8 < -fVar9) << 1;
            if (bVar2 == 3) {
              uVar5 = (&DAT_100a6680)[uVar6] | uVar5 | 2;
            }
            else if (bVar2 != 0) {
              uVar5 = (&DAT_100a6660)[uVar6] | uVar5 | 1;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < 6);
          iVar3 = uVar4 * 4;
          uVar4 = uVar4 + 1;
          *(uint *)(param_6 + iVar3) = uVar5;
        } while (uVar4 < param_4);
      }
      uVar7 = 0;
    }
  }
  FUN_1009e1e0(auStack_50);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar7;
}

