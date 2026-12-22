/*
 * FUN_10007980 at 10007980
 * undefined FUN_10007980(void)
 * Address ranges: 10007980-10007bab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10007980(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar7 = 0;
  uVar6 = 0;
  do {
    iVar4 = param_1 + uVar6 * 100;
    uVar8 = *(uint *)(iVar4 + 0x4f8) & 0x1f;
    if (uVar8 == 1) break;
    iVar5 = uVar8 * 3;
    if (*(char *)(iVar5 + 0x100a51f0) != '\0') {
      uVar7 = *(uint *)(&DAT_100a5250 + (uVar6 + (*(uint *)(iVar4 + 0x4fc) & 0xf) * 8) * 4) | uVar7;
    }
    if ((&DAT_100a51f1)[iVar5] != '\0') {
      uVar7 = *(uint *)(&DAT_100a5250 + (uVar6 + (*(uint *)(iVar4 + 0x500) & 0xf) * 8) * 4) | uVar7;
    }
    iVar5 = (*(uint *)(iVar4 + 0x504) & 0x1f) * 3;
    if (*(char *)(iVar5 + 0x100a51f0) != '\0') {
      uVar7 = *(uint *)(&DAT_100a5250 + (uVar6 + (*(uint *)(iVar4 + 0x508) & 0xf) * 8) * 4) | uVar7;
    }
    if ((&DAT_100a51f1)[iVar5] != '\0') {
      uVar7 = *(uint *)(&DAT_100a5250 + (uVar6 + (*(uint *)(iVar4 + 0x50c) & 0xf) * 8) * 4) | uVar7;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 8);
  if (uVar7 == 0) {
    uVar7 = 2;
  }
  uVar8 = uVar7 & 0xfffff807;
  uVar6 = 0;
  do {
    if ((8 << (ulonglong)(uVar6 & 0x1f) & uVar7 & 0x7f8) != 0) {
      iVar4 = param_1 + uVar6 * 100;
      iVar5 = 3;
      uVar3 = *(uint *)(iVar4 + 0x520);
      uVar2 = uVar3 & 0xf0000;
      uVar9 = uVar6;
      if ((uVar2 - 0x10000 & 0xfffcffff) != 0 || uVar2 == 0x40000) {
        uVar9 = uVar3 & 7;
        iVar1 = param_2 + uVar9 * 8;
        if (*(char *)(iVar1 + 0x4c) == -1) {
          uVar9 = 0xffffffff;
        }
        else {
          iVar5 = *(byte *)(iVar1 + 0x4d) - 1;
        }
      }
      uVar2 = *(uint *)(iVar4 + 0x554) & 0xff;
      if ((uVar2 != 0) && (uVar2 < 5)) {
        iVar5 = uVar2 - 1;
      }
      if (uVar9 != 0xffffffff) {
        uVar8 = iVar5 << (ulonglong)(uVar9 * 2 + 0x12 & 0x1f) | 8 << (ulonglong)(uVar9 & 0x1f) |
                uVar8;
      }
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 8);
  uVar6 = 0;
  if (*(int *)(param_1 + 0x304) != 0) {
    uVar6 = 4;
  }
  if ((*(int *)(param_1 + 0x4c0) - 1U < 3) && (*(int *)(param_1 + 0x300) != 0)) {
    uVar6 = 4;
  }
  return uVar6 | uVar8 | 0x40000000;
}

