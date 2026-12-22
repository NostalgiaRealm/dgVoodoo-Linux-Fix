/*
 * FUN_18001dba8 at 18001dba8
 * int __cdecl FUN_18001dba8(longlong param_1, longlong param_2, undefined8 * param_3)
 * Address ranges: 18001dba8-18001dc8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18001dba8(longlong param_1,longlong param_2,undefined8 *param_3)

{
  longlong lVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  uint local_10 [4];
  
  iVar5 = 0;
  local_10[0] = *(uint *)(param_1 + 0x474) & *(uint *)(param_1 + 0x470);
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
      uVar6 = *(uint *)(lVar1 + 0x328);
      puVar3 = (undefined8 *)(param_2 + *(int *)(lVar1 + 800));
      puVar4 = param_3;
      for (uVar2 = uVar6 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      if ((uVar6 & 1) != 0) {
        *(undefined4 *)puVar4 = *(undefined4 *)puVar3;
      }
      uVar6 = (local_10[0] & 0xaaaaaaaa) >> 1 | (local_10[0] & 0x55555555) << 1;
      uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
      uVar6 = (uint)lVar7;
      iVar5 = *(uint *)(lVar1 + 0x328) + iVar5;
      if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
      param_3 = (undefined8 *)((longlong)param_3 + (ulonglong)*(uint *)(lVar1 + 0x328) * 4);
      *(byte *)((longlong)local_10 + (longlong)((int)uVar6 >> 3)) =
           *(byte *)((longlong)local_10 + (longlong)((int)uVar6 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    }
  }
  return iVar5;
}

