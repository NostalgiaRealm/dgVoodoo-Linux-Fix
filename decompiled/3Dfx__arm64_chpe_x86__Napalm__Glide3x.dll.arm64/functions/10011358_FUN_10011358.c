/*
 * FUN_10011358 at 10011358
 * undefined FUN_10011358(void)
 * Address ranges: 10011358-100115df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10011358(int param_1,undefined8 *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  longlong lVar14;
  byte local_10 [16];
  
  iVar1 = param_1 + param_3 * 0x50 + 0x10c;
  if ((param_4 & 1) == 0) {
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x1d0);
    }
    uVar9 = *(uint *)(param_1 + 0xe8) & *(uint *)(param_1 + 0xe4);
    uVar13 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
    uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
    uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
    uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
    lVar14 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
    uVar13 = (uint)lVar14;
    if ((1 - (uVar13 >> 5) & 0xff) != 0) {
      local_10[(int)uVar13 >> 3] =
           local_10[(int)uVar13 >> 3] & ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
      while( true ) {
        iVar7 = param_1 + (int)lVar14 * 0x10;
        piVar4 = (int *)(iVar7 + 4);
        iVar10 = *(int *)(iVar7 + 0xc);
        piVar5 = (int *)(iVar7 + 0x10);
        *(undefined4 *)*piVar5 = *(undefined4 *)(*piVar4 + (int)param_2);
        piVar6 = (int *)(iVar7 + 8);
        *(undefined4 *)(iVar1 + *piVar6 * 4) = *(undefined4 *)*piVar5;
        if (iVar10 != 1) {
          *(undefined4 *)(*piVar5 + 4) = *(undefined4 *)((int)param_2 + *piVar4 + 4);
          *(undefined4 *)(iVar1 + *piVar6 * 4 + 4) = *(undefined4 *)(*piVar5 + 4);
          if (iVar10 != 2) {
            *(undefined4 *)(*piVar5 + 8) = *(undefined4 *)((int)param_2 + *piVar4 + 8);
            *(undefined4 *)(iVar1 + *piVar6 * 4 + 8) = *(undefined4 *)(*piVar5 + 8);
          }
        }
        uVar13 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
        uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
        lVar14 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
        uVar13 = (uint)lVar14;
        if ((1 - (uVar13 >> 5) & 0xff) == 0) break;
        local_10[(int)uVar13 >> 3] =
             local_10[(int)uVar13 >> 3] & ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
      }
    }
  }
  else {
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x1d0);
    }
    uVar9 = *(uint *)(param_1 + 0xe8) & *(uint *)(param_1 + 0xe4);
    uVar13 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
    uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
    uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
    uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
    lVar14 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
    uVar13 = (uint)lVar14;
    if ((1 - (uVar13 >> 5) & 0xff) != 0) {
      local_10[(int)uVar13 >> 3] =
           local_10[(int)uVar13 >> 3] & ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
      while( true ) {
        iVar7 = param_1 + (int)lVar14 * 0x10;
        puVar2 = (uint *)(iVar7 + 0xc);
        uVar13 = *puVar2;
        puVar8 = (undefined8 *)(iVar1 + *(int *)(iVar7 + 8) * 4);
        puVar3 = param_2;
        for (uVar11 = uVar13 >> 1; uVar11 != 0; uVar11 = uVar11 - 1) {
          uVar12 = *puVar3;
          puVar3 = puVar3 + 1;
          *puVar8 = uVar12;
          puVar8 = puVar8 + 1;
        }
        if ((uVar13 & 1) != 0) {
          *(undefined4 *)puVar8 = *(undefined4 *)puVar3;
        }
        uVar13 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
        uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
        lVar14 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
        uVar13 = (uint)lVar14;
        if ((1 - (uVar13 >> 5) & 0xff) == 0) break;
        param_2 = (undefined8 *)((int)param_2 + *puVar2 * 4);
        local_10[(int)uVar13 >> 3] =
             local_10[(int)uVar13 >> 3] & ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
      }
    }
  }
  return;
}

