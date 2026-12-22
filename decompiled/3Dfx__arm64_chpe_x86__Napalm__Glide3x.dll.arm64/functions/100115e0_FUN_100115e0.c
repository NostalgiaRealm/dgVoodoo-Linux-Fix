/*
 * FUN_100115e0 at 100115e0
 * undefined FUN_100115e0(void)
 * Address ranges: 100115e0-1001178b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100115e0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  byte local_30 [16];
  
  if (param_4 != 0) {
    piVar1 = (int *)(param_1 + 0x1d0);
    do {
      uVar6 = *(uint *)(param_1 + 0xe8) & *(uint *)(param_1 + 0xe4);
      uVar9 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
      uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
      uVar9 = (uint)lVar10;
      if ((1 - (uVar9 >> 5) & 0xff) != 0) {
        iVar7 = *piVar1;
        local_30[(int)uVar9 >> 3] =
             local_30[(int)uVar9 >> 3] & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
        while( true ) {
          iVar5 = param_1 + (int)lVar10 * 0x10;
          piVar2 = (int *)(iVar5 + 4);
          iVar8 = *(int *)(iVar5 + 0xc);
          piVar3 = (int *)(iVar5 + 0x10);
          *(undefined4 *)*piVar3 = *(undefined4 *)(*piVar2 + param_2);
          piVar4 = (int *)(iVar5 + 8);
          *(undefined4 *)(iVar7 + *piVar4 * 4) = *(undefined4 *)*piVar3;
          if (iVar8 != 1) {
            *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(*piVar2 + param_2 + 4);
            *(undefined4 *)(iVar7 + *piVar4 * 4 + 4) = *(undefined4 *)(*piVar3 + 4);
            if (iVar8 != 2) {
              *(undefined4 *)(*piVar3 + 8) = *(undefined4 *)(*piVar2 + param_2 + 8);
              *(undefined4 *)(iVar7 + *piVar4 * 4 + 8) = *(undefined4 *)(*piVar3 + 8);
            }
          }
          uVar9 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
          uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
          uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
          uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
          lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
          uVar9 = (uint)lVar10;
          if ((1 - (uVar9 >> 5) & 0xff) == 0) break;
          local_30[(int)uVar9 >> 3] =
               local_30[(int)uVar9 >> 3] & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
        }
      }
      param_2 = param_2 + param_3;
      param_4 = param_4 + -1;
      *piVar1 = *piVar1 + 0x50;
    } while (param_4 != 0);
  }
  return;
}

