/*
 * FUN_18000b650 at 18000b650
 * undefined __cdecl FUN_18000b650(longlong param_1, longlong param_2, uint param_3, int param_4)
 * Address ranges: 18000b650-18000b793
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000b650(longlong param_1,longlong param_2,uint param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint local_10 [4];
  
  if (param_4 != 0) {
    lVar5 = *(longlong *)(param_1 + 0x260);
    do {
      local_10[0] = *(uint *)(param_1 + 0x15c) & *(uint *)(param_1 + 0x158);
      uVar3 = (local_10[0] & 0xaaaaaaaa) >> 1 | (local_10[0] & 0x55555555) << 1;
      uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
      uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      lVar4 = LZCOUNT(uVar3 >> 0x10 | uVar3 << 0x10);
      uVar3 = (uint)lVar4;
      if ((1 - (uVar3 >> 5) & 0xff) != 0) {
        *(byte *)((longlong)local_10 + (longlong)((int)uVar3 >> 3)) =
             *(byte *)((longlong)local_10 + (longlong)((int)uVar3 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff);
        while( true ) {
          lVar1 = param_1 + lVar4 * 0x18;
          iVar2 = *(int *)(param_1 + lVar4 * 0x18 + 0x10);
          **(undefined4 **)(lVar1 + 0x18) = *(undefined4 *)(param_2 + *(int *)(lVar1 + 8));
          *(undefined4 *)(lVar5 + (ulonglong)*(uint *)(lVar1 + 0xc) * 4) =
               **(undefined4 **)(lVar1 + 0x18);
          if (iVar2 != 1) {
            *(undefined4 *)(*(longlong *)(lVar1 + 0x18) + 4) =
                 *(undefined4 *)(param_2 + 4 + (longlong)*(int *)(lVar1 + 8));
            *(undefined4 *)(lVar5 + (ulonglong)(*(int *)(lVar1 + 0xc) + 1) * 4) =
                 *(undefined4 *)(*(longlong *)(lVar1 + 0x18) + 4);
            if (iVar2 != 2) {
              *(undefined4 *)(*(longlong *)(lVar1 + 0x18) + 8) =
                   *(undefined4 *)(param_2 + 8 + (longlong)*(int *)(lVar1 + 8));
              *(undefined4 *)(lVar5 + (ulonglong)(*(int *)(lVar1 + 0xc) + 2) * 4) =
                   *(undefined4 *)(*(longlong *)(lVar1 + 0x18) + 8);
            }
          }
          uVar3 = (local_10[0] & 0xaaaaaaaa) >> 1 | (local_10[0] & 0x55555555) << 1;
          uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
          uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
          uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
          lVar4 = LZCOUNT(uVar3 >> 0x10 | uVar3 << 0x10);
          uVar3 = (uint)lVar4;
          if ((1 - (uVar3 >> 5) & 0xff) == 0) break;
          *(byte *)((longlong)local_10 + (longlong)((int)uVar3 >> 3)) =
               *(byte *)((longlong)local_10 + (longlong)((int)uVar3 >> 3)) &
               ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff);
        }
      }
      param_2 = param_2 + (ulonglong)param_3;
      param_4 = param_4 + -1;
      lVar5 = *(longlong *)(param_1 + 0x260) + 0x50;
      *(longlong *)(param_1 + 0x260) = lVar5;
    } while (param_4 != 0);
  }
  return;
}

