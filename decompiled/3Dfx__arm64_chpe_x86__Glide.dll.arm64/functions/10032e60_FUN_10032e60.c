/*
 * FUN_10032e60 at 10032e60
 * undefined FUN_10032e60(void)
 * Address ranges: 10032e60-10032fc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10032e60(undefined8 param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  
  iVar9 = (param_2 + 4) * 4;
  *param_3 = 0;
  if (param_2 + 4 >> 0x1e != 0) {
    iVar9 = -1;
  }
  *param_4 = 0;
  iVar9 = FUN_10083f60(iVar9);
  if (iVar9 != 0) {
    uVar6 = 2;
    if (param_2 != 0x40) {
      uVar6 = 3;
    }
    uVar7 = 3;
    if (param_2 != 0x40) {
      uVar7 = 7;
    }
    uVar8 = 0;
    if (param_2 != 0) {
      do {
        uVar4 = uVar8 >> (ulonglong)uVar6;
        uVar2 = uVar8 & uVar7;
        iVar10 = uVar8 * 4;
        uVar8 = uVar8 + 1;
        *(float *)(iVar9 + iVar10) =
             (float)(1 << (ulonglong)(uVar4 + 3 & 0x1f)) / (float)(8 - uVar2);
      } while (uVar8 < param_2);
    }
    puVar5 = (undefined4 *)(iVar9 + param_2 * 4);
    puVar5[3] = 0x5bb1a2bc;
    puVar5[2] = 0x5bb1a2bc;
    puVar5[1] = 0x5bb1a2bc;
    *puVar5 = 0x5bb1a2bc;
    puVar5 = (undefined4 *)FUN_10083f60(0x40004);
    if (puVar5 != (undefined4 *)0x0) {
      iVar10 = 0;
      *puVar5 = 0;
      uVar6 = 2;
      do {
        iVar3 = iVar10 * 4;
        fVar11 = *(float *)(iVar3 + iVar9 + 4);
        while (fVar11 <= (float)uVar6) {
          iVar1 = iVar9 + iVar3;
          iVar10 = iVar10 + 1;
          iVar3 = iVar3 + 4;
          fVar11 = *(float *)(iVar1 + 8);
        }
        uVar7 = uVar6 + 1;
        puVar5[uVar6 - 1] = iVar10;
        uVar6 = uVar7;
      } while (uVar7 < 0x10002);
      *param_4 = puVar5;
      *param_3 = iVar9;
      return 1;
    }
    FUN_10083f80(iVar9);
  }
  return 0;
}

