/*
 * FUN_10011790 at 10011790
 * undefined FUN_10011790(void)
 * Address ranges: 10011790-1001193f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10011790(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  byte local_30 [16];
  
  if (param_3 != 0) {
    piVar1 = (int *)(param_1 + 0x1d0);
    do {
      uVar6 = *(uint *)(param_1 + 0xe8) & *(uint *)(param_1 + 0xe4);
      uVar10 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
      uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      lVar11 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
      uVar10 = (uint)lVar11;
      if ((1 - (uVar10 >> 5) & 0xff) != 0) {
        iVar7 = *param_2;
        iVar8 = *piVar1;
        local_30[(int)uVar10 >> 3] =
             local_30[(int)uVar10 >> 3] & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
        while( true ) {
          iVar5 = param_1 + (int)lVar11 * 0x10;
          piVar2 = (int *)(iVar5 + 4);
          iVar9 = *(int *)(iVar5 + 0xc);
          piVar3 = (int *)(iVar5 + 0x10);
          *(undefined4 *)*piVar3 = *(undefined4 *)(*piVar2 + iVar7);
          piVar4 = (int *)(iVar5 + 8);
          *(undefined4 *)(iVar8 + *piVar4 * 4) = *(undefined4 *)*piVar3;
          if (iVar9 != 1) {
            *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(*piVar2 + iVar7 + 4);
            *(undefined4 *)(iVar8 + *piVar4 * 4 + 4) = *(undefined4 *)(*piVar3 + 4);
            if (iVar9 != 2) {
              *(undefined4 *)(*piVar3 + 8) = *(undefined4 *)(*piVar2 + iVar7 + 8);
              *(undefined4 *)(iVar8 + *piVar4 * 4 + 8) = *(undefined4 *)(*piVar3 + 8);
            }
          }
          uVar10 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
          uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
          uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
          uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
          lVar11 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
          uVar10 = (uint)lVar11;
          if ((1 - (uVar10 >> 5) & 0xff) == 0) break;
          local_30[(int)uVar10 >> 3] =
               local_30[(int)uVar10 >> 3] & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
        }
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
      *piVar1 = *piVar1 + 0x50;
    } while (param_3 != 0);
  }
  return;
}

