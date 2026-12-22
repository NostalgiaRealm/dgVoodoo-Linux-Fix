/*
 * FUN_1002c9e8 at 1002c9e8
 * undefined FUN_1002c9e8(void)
 * Address ranges: 1002c9e8-1002cb07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1002c9e8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = param_3 & 0xfffff807;
  uVar5 = 0;
  do {
    if ((8 << (ulonglong)(uVar5 & 0x1f) & param_3 & 0x7f8) != 0) {
      iVar4 = 3;
      iVar1 = param_1 + uVar5 * 0x84;
      uVar3 = *(uint *)(iVar1 + 0x7a4);
      uVar7 = uVar5;
      if (((uVar3 & 0xf0000) - 0x10000 & 0xfffcffff) != 0) {
        uVar7 = uVar3 & 7;
        iVar2 = param_2 + uVar7 * 8;
        if (*(char *)(iVar2 + 0x4c) == -1) {
          uVar7 = 0xffffffff;
        }
        else {
          iVar4 = *(byte *)(iVar2 + 0x4d) - 1;
        }
      }
      uVar3 = *(uint *)(iVar1 + 0x7d8) & 0xff;
      if ((uVar3 != 0) && (uVar3 < 5)) {
        iVar4 = uVar3 - 1;
      }
      if (uVar7 != 0xffffffff) {
        uVar6 = iVar4 << (ulonglong)(uVar7 * 2 + 0x12 & 0x1f) | 8 << (ulonglong)(uVar7 & 0x1f) |
                uVar6;
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 8);
  uVar5 = 0;
  if (*(int *)(param_1 + 0x4a4) != 0) {
    uVar5 = 4;
  }
  if ((*(int *)(param_1 + 0x660) - 1U < 3) && (*(int *)(param_1 + 0x4a0) != 0)) {
    uVar5 = 4;
  }
  return uVar5 | uVar6 | 0x40000000;
}

