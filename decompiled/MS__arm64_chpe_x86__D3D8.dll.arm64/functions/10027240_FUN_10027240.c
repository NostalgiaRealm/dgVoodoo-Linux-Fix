/*
 * FUN_10027240 at 10027240
 * undefined FUN_10027240(void)
 * Address ranges: 10027240-1002736b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10027240(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = param_3 & 0xfffff807;
  uVar4 = 0;
  do {
    if ((8 << (ulonglong)(uVar4 & 0x1f) & param_3 & 0x7f8) != 0) {
      iVar5 = 3;
      uVar3 = *(uint *)(param_1 + (uVar4 + 0xc) * 0x74);
      uVar2 = uVar3 & 0xf0000;
      uVar7 = uVar4;
      if ((uVar2 - 0x10000 & 0xfffcffff) != 0 || uVar2 == 0x40000) {
        uVar7 = uVar3 & 7;
        iVar1 = param_2 + uVar7 * 8;
        if (*(char *)(iVar1 + 0x4c) == -1) {
          uVar7 = 0xffffffff;
        }
        else {
          iVar5 = *(byte *)(iVar1 + 0x4d) - 1;
        }
      }
      uVar2 = *(uint *)(param_1 + uVar4 * 0x74 + 0x5a4) & 0xff;
      if ((uVar2 != 0) && (uVar2 < 5)) {
        iVar5 = uVar2 - 1;
      }
      if (uVar7 != 0xffffffff) {
        uVar6 = iVar5 << (ulonglong)(uVar7 * 2 + 0x12 & 0x1f) | 8 << (ulonglong)(uVar7 & 0x1f) |
                uVar6;
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 8);
  uVar4 = 0;
  if (*(int *)(param_1 + 0x300) != 0) {
    uVar4 = 4;
  }
  if ((*(int *)(param_1 + 0x4bc) - 1U < 3) && (*(int *)(param_1 + 0x2fc) != 0)) {
    uVar4 = 4;
  }
  return uVar4 | uVar6 | 0x40000000;
}

