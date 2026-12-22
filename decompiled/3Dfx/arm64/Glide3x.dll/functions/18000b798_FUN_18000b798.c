/*
 * FUN_18000b798 at 18000b798
 * undefined __cdecl FUN_18000b798(longlong param_1, longlong * param_2, int param_3)
 * Address ranges: 18000b798-18000b8df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000b798(longlong param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint local_10 [4];
  
  if (param_3 != 0) {
    lVar6 = *(longlong *)(param_1 + 0x260);
    do {
      local_10[0] = *(uint *)(param_1 + 0x158) & *(uint *)(param_1 + 0x15c);
      uVar4 = (local_10[0] & 0xaaaaaaaa) >> 1 | (local_10[0] & 0x55555555) << 1;
      uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
      uVar4 = (uint)lVar5;
      if ((1 - (uVar4 >> 5) & 0xff) != 0) {
        lVar3 = *param_2;
        *(byte *)((longlong)local_10 + (longlong)((int)uVar4 >> 3)) =
             *(byte *)((longlong)local_10 + (longlong)((int)uVar4 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
        while( true ) {
          lVar1 = param_1 + lVar5 * 0x18;
          iVar2 = *(int *)(param_1 + lVar5 * 0x18 + 0x10);
          **(undefined4 **)(lVar1 + 0x18) = *(undefined4 *)(lVar3 + *(int *)(lVar1 + 8));
          *(undefined4 *)(lVar6 + (ulonglong)*(uint *)(lVar1 + 0xc) * 4) =
               **(undefined4 **)(lVar1 + 0x18);
          if (iVar2 != 1) {
            *(undefined4 *)(*(longlong *)(lVar1 + 0x18) + 4) =
                 *(undefined4 *)(lVar3 + 4 + (longlong)*(int *)(lVar1 + 8));
            *(undefined4 *)(lVar6 + (ulonglong)(*(int *)(lVar1 + 0xc) + 1) * 4) =
                 *(undefined4 *)(*(longlong *)(lVar1 + 0x18) + 4);
            if (iVar2 != 2) {
              *(undefined4 *)(*(longlong *)(lVar1 + 0x18) + 8) =
                   *(undefined4 *)(lVar3 + 8 + (longlong)*(int *)(lVar1 + 8));
              *(undefined4 *)(lVar6 + (ulonglong)(*(int *)(lVar1 + 0xc) + 2) * 4) =
                   *(undefined4 *)(*(longlong *)(lVar1 + 0x18) + 8);
            }
          }
          uVar4 = (local_10[0] & 0xaaaaaaaa) >> 1 | (local_10[0] & 0x55555555) << 1;
          uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
          uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
          uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
          lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
          uVar4 = (uint)lVar5;
          if ((1 - (uVar4 >> 5) & 0xff) == 0) break;
          *(byte *)((longlong)local_10 + (longlong)((int)uVar4 >> 3)) =
               *(byte *)((longlong)local_10 + (longlong)((int)uVar4 >> 3)) &
               ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
        }
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
      lVar6 = *(longlong *)(param_1 + 0x260) + 0x50;
      *(longlong *)(param_1 + 0x260) = lVar6;
    } while (param_3 != 0);
  }
  return;
}

