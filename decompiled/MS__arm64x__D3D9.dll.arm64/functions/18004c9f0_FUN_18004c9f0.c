/*
 * FUN_18004c9f0 at 18004c9f0
 * undefined FUN_18004c9f0(void)
 * Address ranges: 18004c9f0-18004cb03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c9f0(longlong *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint local_40 [4];
  
  lVar2 = *param_1;
  lVar3 = param_1[1];
  uVar7 = *(uint *)(param_1 + 2);
  cVar5 = *(char *)((longlong)param_1 + 0x14);
  FUN_1800435d0(lVar3,0,0,0);
  uVar6 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
  uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
  uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
  uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
  local_40[0] = uVar7;
  uVar9 = 0;
  while( true ) {
    lVar8 = LZCOUNT(uVar6);
    uVar7 = (uint)lVar8;
    if ((1 - (uVar7 >> 5) & 0xff) == 0) break;
    puVar1 = (undefined8 *)(lVar2 + uVar9 * 0x10);
    *(byte *)((longlong)local_40 + (longlong)((int)uVar7 >> 3)) =
         *(byte *)((longlong)local_40 + (longlong)((int)uVar7 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    if (uVar7 == 0) {
      *(undefined8 *)(lVar3 + 0xff28) = *puVar1;
      *(undefined4 *)(lVar3 + 0x106c) = *(undefined4 *)(puVar1 + 1);
      *(undefined4 *)(lVar3 + 0x1028) = *(undefined4 *)((longlong)puVar1 + 0xc);
    }
    else {
      *(undefined8 *)(lVar3 + 0xff38 + lVar8 * 8) = *puVar1;
      *(undefined4 *)(lVar3 + 0x102c + lVar8 * 4) = *(undefined4 *)(puVar1 + 1);
      *(undefined4 *)(lVar3 + 0xfe8 + lVar8 * 4) = *(undefined4 *)((longlong)puVar1 + 0xc);
    }
    *(undefined1 *)(lVar3 + 0xf68f) = 1;
    uVar9 = (ulonglong)((int)uVar9 + 1);
    uVar7 = (local_40[0] & 0xaaaaaaaa) >> 1 | (local_40[0] & 0x55555555) << 1;
    uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
    uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
    uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
    uVar6 = uVar7 >> 0x10 | uVar7 << 0x10;
  }
  if (cVar5 != '\0') {
    puVar1 = (undefined8 *)(lVar2 + uVar9 * 0x10);
    *(undefined8 *)(lVar3 + 0xff30) = *puVar1;
    uVar4 = *(undefined4 *)(puVar1 + 1);
    *(undefined1 *)(lVar3 + 0xf690) = 1;
    *(undefined4 *)(lVar3 + 0xffc0) = uVar4;
  }
  return;
}

