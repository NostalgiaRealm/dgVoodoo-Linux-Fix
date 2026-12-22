/*
 * FUN_1801201e0 at 1801201e0
 * undefined FUN_1801201e0(void)
 * Address ranges: 1801201e0-1801202d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801201e0(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = param_3 & 0xfffff807;
  uVar4 = 0;
  do {
    uVar3 = (uint)uVar4;
    if ((8 << (ulonglong)(uVar3 & 0x1f) & param_3 & 0x7f8) != 0) {
      iVar2 = 3;
      lVar1 = param_1 + uVar4 * 0x84;
      uVar6 = *(uint *)(lVar1 + 0x7ec);
      if (((uVar6 & 0xf0000) - 0x10000 & 0xfffcffff) != 0) {
        uVar6 = uVar6 & 7;
        uVar4 = (ulonglong)uVar6;
        if (*(char *)(param_2 + 0x14 + (ulonglong)(uVar6 + 7) * 8) == -1) {
          uVar4 = 0xffffffff;
        }
        else {
          iVar2 = *(byte *)(param_2 + 0x4d + uVar4 * 8) - 1;
        }
      }
      uVar6 = *(uint *)(lVar1 + 0x820) & 0xff;
      if ((uVar6 != 0) && (uVar6 < 5)) {
        iVar2 = uVar6 - 1;
      }
      uVar6 = (uint)uVar4;
      if (uVar6 != 0xffffffff) {
        uVar5 = iVar2 << (ulonglong)(uVar6 * 2 + 0x12 & 0x1f) | 8 << (ulonglong)(uVar6 & 0x1f) |
                uVar5;
      }
    }
    uVar3 = uVar3 + 1;
    uVar4 = (ulonglong)uVar3;
  } while (uVar3 < 8);
  uVar3 = 0;
  if (*(int *)(param_1 + 0x4ec) != 0) {
    uVar3 = 4;
  }
  if ((*(int *)(param_1 + 0x6a8) - 1U < 3) && (*(int *)(param_1 + 0x4e8) != 0)) {
    uVar3 = 4;
  }
  return uVar3 | uVar5 | 0x40000000;
}

