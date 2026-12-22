/*
 * FUN_18000b440 at 18000b440
 * undefined __cdecl FUN_18000b440(longlong param_1, undefined8 * param_2, ulonglong param_3, uint param_4)
 * Address ranges: 18000b440-18000b64f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000b440(longlong param_1,undefined8 *param_2,ulonglong param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  uint local_10 [4];
  
  lVar8 = param_1 + (param_3 & 0xffffffff) * 0x50 + 0x184;
  if ((param_4 & 1) == 0) {
    if (lVar8 == 0) {
      lVar8 = *(longlong *)(param_1 + 0x260);
    }
    local_10[0] = *(uint *)(param_1 + 0x15c) & *(uint *)(param_1 + 0x158);
    uVar6 = (local_10[0] & 0xaaaaaaaa) >> 1 | (local_10[0] & 0x55555555) << 1;
    uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
    uVar6 = (uint)lVar7;
    if ((1 - (uVar6 >> 5) & 0xff) != 0) {
      *(byte *)((longlong)local_10 + (longlong)((int)uVar6 >> 3)) =
           *(byte *)((longlong)local_10 + (longlong)((int)uVar6 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
      while( true ) {
        lVar1 = param_1 + lVar7 * 0x18;
        iVar2 = *(int *)(param_1 + lVar7 * 0x18 + 0x10);
        **(undefined4 **)(lVar1 + 0x18) =
             *(undefined4 *)((longlong)param_2 + (longlong)*(int *)(lVar1 + 8));
        *(undefined4 *)(lVar8 + (ulonglong)*(uint *)(lVar1 + 0xc) * 4) =
             **(undefined4 **)(lVar1 + 0x18);
        if (iVar2 != 1) {
          *(undefined4 *)(*(longlong *)(lVar1 + 0x18) + 4) =
               *(undefined4 *)((longlong)param_2 + (longlong)*(int *)(lVar1 + 8) + 4);
          *(undefined4 *)(lVar8 + (ulonglong)(*(int *)(lVar1 + 0xc) + 1) * 4) =
               *(undefined4 *)(*(longlong *)(lVar1 + 0x18) + 4);
          if (iVar2 != 2) {
            *(undefined4 *)(*(longlong *)(lVar1 + 0x18) + 8) =
                 *(undefined4 *)((longlong)param_2 + (longlong)*(int *)(lVar1 + 8) + 8);
            *(undefined4 *)(lVar8 + (ulonglong)(*(int *)(lVar1 + 0xc) + 2) * 4) =
                 *(undefined4 *)(*(longlong *)(lVar1 + 0x18) + 8);
          }
        }
        uVar6 = (local_10[0] & 0xaaaaaaaa) >> 1 | (local_10[0] & 0x55555555) << 1;
        uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
        uVar6 = (uint)lVar7;
        if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)local_10 + (longlong)((int)uVar6 >> 3)) =
             *(byte *)((longlong)local_10 + (longlong)((int)uVar6 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
      }
    }
  }
  else {
    if (lVar8 == 0) {
      lVar8 = *(longlong *)(param_1 + 0x260);
    }
    local_10[0] = *(uint *)(param_1 + 0x15c) & *(uint *)(param_1 + 0x158);
    uVar6 = (local_10[0] & 0xaaaaaaaa) >> 1 | (local_10[0] & 0x55555555) << 1;
    uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
    uVar6 = (uint)lVar7;
    if ((1 - (uVar6 >> 5) & 0xff) != 0) {
      *(byte *)((longlong)local_10 + (longlong)((int)uVar6 >> 3)) =
           *(byte *)((longlong)local_10 + (longlong)((int)uVar6 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
      while( true ) {
        lVar1 = param_1 + lVar7 * 0x18;
        uVar6 = *(uint *)(lVar1 + 0x10);
        puVar4 = (undefined8 *)(lVar8 + (ulonglong)*(uint *)(lVar1 + 0xc) * 4);
        puVar5 = param_2;
        for (uVar3 = uVar6 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar4 = *puVar5;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        if ((uVar6 & 1) != 0) {
          *(undefined4 *)puVar4 = *(undefined4 *)puVar5;
        }
        uVar6 = (local_10[0] & 0xaaaaaaaa) >> 1 | (local_10[0] & 0x55555555) << 1;
        uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
        uVar6 = (uint)lVar7;
        if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
        param_2 = (undefined8 *)((longlong)param_2 + (ulonglong)*(uint *)(lVar1 + 0x10) * 4);
        *(byte *)((longlong)local_10 + (longlong)((int)uVar6 >> 3)) =
             *(byte *)((longlong)local_10 + (longlong)((int)uVar6 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
      }
    }
  }
  return;
}

