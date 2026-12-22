/*
 * FUN_180008ac8 at 180008ac8
 * undefined FUN_180008ac8(void)
 * Address ranges: 180008ac8-180008b87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180008ac8(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  byte bVar4;
  byte bVar5;
  ulonglong uVar6;
  char cVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  bVar5 = 1;
  uVar8 = 0;
  if (*(int *)(param_2 + 8) != 0) {
    do {
      bVar4 = *(byte *)(param_2 + 0x214 + uVar8);
      uVar6 = (ulonglong)bVar4;
      if (bVar4 < 0x11) {
        cVar7 = (&DAT_180225638)[uVar6];
      }
      else {
        cVar7 = -1;
      }
      lVar2 = param_2 + uVar6 * 8;
      bVar5 = bVar4 == 0 | bVar5;
      if (cVar7 == *(char *)(lVar2 + 0x19)) {
        uVar9 = (ulonglong)*(char *)(lVar2 + 0x14);
        plVar3 = (longlong *)(param_3 + uVar6 * 0x10);
        *plVar3 = (ulonglong)*(byte *)(lVar2 + 0x17) * 4 +
                  (ulonglong)*(uint *)(param_1 + 0x6788 + (uVar9 & 0xffffffff) * 4) +
                  *(longlong *)(*(longlong *)(param_1 + 0x66c8 + (uVar9 & 0xffffffff) * 8) + 8);
        *(undefined1 *)((longlong)plVar3 + 0xc) = *(undefined1 *)(lVar2 + 0x18);
        *(undefined1 *)((longlong)plVar3 + 0xd) = *(undefined1 *)(lVar2 + 0x15);
        *(undefined4 *)(plVar3 + 1) = *(undefined4 *)(param_1 + 0x6748 + (uVar9 & 0xffffffff) * 4);
      }
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 8));
  }
  return bVar5;
}

