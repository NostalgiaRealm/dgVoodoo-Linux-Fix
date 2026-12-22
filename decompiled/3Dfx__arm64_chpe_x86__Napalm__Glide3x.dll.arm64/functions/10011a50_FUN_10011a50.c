/*
 * FUN_10011a50 at 10011a50
 * undefined FUN_10011a50(void)
 * Address ranges: 10011a50-10011b93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10011a50(int param_1,undefined8 *param_2,int param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 uVar12;
  byte local_30 [16];
  
  if (param_4 != 0) {
    piVar1 = (int *)(param_1 + 0x1d0);
    do {
      uVar7 = *(uint *)(param_1 + 0xe8) & *(uint *)(param_1 + 0xe4);
      uVar10 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
      uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      lVar11 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
      uVar10 = (uint)lVar11;
      if ((1 - (uVar10 >> 5) & 0xff) != 0) {
        iVar8 = *piVar1;
        local_30[(int)uVar10 >> 3] =
             local_30[(int)uVar10 >> 3] & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
        puVar6 = param_2;
        while( true ) {
          iVar4 = param_1 + (int)lVar11 * 0x10;
          puVar2 = (uint *)(iVar4 + 0xc);
          uVar10 = *puVar2;
          puVar5 = (undefined8 *)(iVar8 + *(int *)(iVar4 + 8) * 4);
          puVar3 = puVar6;
          for (uVar9 = uVar10 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
            uVar12 = *puVar3;
            puVar3 = puVar3 + 1;
            *puVar5 = uVar12;
            puVar5 = puVar5 + 1;
          }
          if ((uVar10 & 1) != 0) {
            *(undefined4 *)puVar5 = *(undefined4 *)puVar3;
          }
          uVar10 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
          uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
          uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
          uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
          lVar11 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
          uVar10 = (uint)lVar11;
          if ((1 - (uVar10 >> 5) & 0xff) == 0) break;
          puVar6 = (undefined8 *)((int)puVar6 + *puVar2 * 4);
          local_30[(int)uVar10 >> 3] =
               local_30[(int)uVar10 >> 3] & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
        }
      }
      param_2 = (undefined8 *)((int)param_2 + param_3);
      param_4 = param_4 + -1;
      *piVar1 = *piVar1 + 0x50;
    } while (param_4 != 0);
  }
  return;
}

