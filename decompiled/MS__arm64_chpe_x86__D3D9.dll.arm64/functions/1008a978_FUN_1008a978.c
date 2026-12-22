/*
 * FUN_1008a978 at 1008a978
 * undefined FUN_1008a978(void)
 * Address ranges: 1008a978-1008aa53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1008a978(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  do {
    uVar2 = *(uint *)(param_1 + uVar4 * 4);
    uVar1 = uVar2 & 0x1f;
    if (uVar1 < 2) {
      return uVar3;
    }
    if ((((uVar1 == 0xd) ||
         ((((uVar2 & 0x1c00) == 0x800 | ((uVar2 & 0x1c00000) == 0x800000) << 2 |
           ((uVar2 & 0xe000) == 0x4000) << 1) & *(byte *)(uVar1 + 0x101871b8)) != 0)) ||
        ((uVar2 & 0x3e0) == 0x1a0)) ||
       ((((uVar2 & 0x70000) == 0x20000 | ((uVar2 & 0xe000000) == 0x4000000) << 2 |
         ((uVar2 & 0x380000) == 0x100000) << 1) & *(byte *)((uVar2 >> 5 & 0x1f) + 0x101871b8)) != 0)
       ) {
      uVar3 = 1 << (ulonglong)(uVar4 & 0x1f) | uVar3;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 8);
  return uVar3;
}

