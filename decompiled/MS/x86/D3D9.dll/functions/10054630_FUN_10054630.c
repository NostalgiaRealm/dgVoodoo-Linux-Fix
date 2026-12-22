/*
 * FUN_10054630 at 10054630
 * undefined __thiscall FUN_10054630(void * this, undefined4 param_1, uint param_2)
 * Address ranges: 10054630-10054749
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10054630(void *this,undefined4 param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  
  if (param_2 != 0) {
    uVar12 = (int)this + 0x90;
    if (((param_2 + 0xf5cc < uVar12) || ((int)this + 0xf65cU < param_2)) &&
       ((param_2 + 0x1eb9c < uVar12 || ((int)this + 0xf65cU < param_2 + 0xf5d0)))) {
      iVar13 = 0xf5d;
      iVar11 = 0;
      do {
        puVar14 = (uint *)(iVar11 + param_2 + 0xf5d0);
        uVar15 = puVar14[1];
        uVar3 = puVar14[2];
        uVar4 = puVar14[3];
        puVar16 = (uint *)(iVar11 + param_2);
        uVar5 = puVar16[1];
        uVar6 = puVar16[2];
        uVar7 = puVar16[3];
        puVar1 = (uint *)(iVar11 + uVar12);
        uVar8 = puVar1[1];
        uVar9 = puVar1[2];
        uVar10 = puVar1[3];
        puVar2 = (uint *)(iVar11 + uVar12);
        *puVar2 = ~*puVar14 & *puVar1 | *puVar16 & *puVar14;
        puVar2[1] = ~uVar15 & uVar8 | uVar5 & uVar15;
        puVar2[2] = ~uVar3 & uVar9 | uVar6 & uVar3;
        puVar2[3] = ~uVar4 & uVar10 | uVar7 & uVar4;
        iVar13 = iVar13 + -1;
        iVar11 = iVar11 + 0x10;
      } while (iVar13 != 0);
    }
    else {
      uVar15 = 0;
      do {
        uVar3 = *(uint *)(param_2 + 0xf5d0 + uVar15 * 4);
        *(uint *)(uVar12 + uVar15 * 4) =
             *(uint *)(uVar12 + uVar15 * 4) & ~uVar3 | *(uint *)(param_2 + uVar15 * 4) & uVar3;
        uVar15 = uVar15 + 1;
      } while (uVar15 < 0x3d74);
    }
    puVar16 = (uint *)(param_2 + 0x1eba0);
    puVar14 = (uint *)((int)this + 0xf660);
    uVar12 = 0;
    if (((uint *)(param_2 + 0x1ebe8) < puVar14) || ((uint *)((int)this + 0xf6a8U) < puVar16)) {
      uVar15 = *(uint *)(param_2 + 0x1eba4);
      uVar3 = *(uint *)(param_2 + 0x1eba8);
      uVar4 = *(uint *)(param_2 + 0x1ebac);
      uVar12 = 0x10;
      *puVar14 = *puVar14 | *puVar16;
      *(uint *)((int)this + 0xf664) = *(uint *)((int)this + 0xf664) | uVar15;
      *(uint *)((int)this + 0xf668) = *(uint *)((int)this + 0xf668) | uVar3;
      *(uint *)((int)this + 0xf66c) = *(uint *)((int)this + 0xf66c) | uVar4;
      uVar15 = *(uint *)(param_2 + 0x1ebb4);
      uVar3 = *(uint *)(param_2 + 0x1ebb8);
      uVar4 = *(uint *)(param_2 + 0x1ebbc);
      *(uint *)((int)this + 0xf670) = *(uint *)((int)this + 0xf670) | *(uint *)(param_2 + 0x1ebb0);
      *(uint *)((int)this + 0xf674) = *(uint *)((int)this + 0xf674) | uVar15;
      *(uint *)((int)this + 0xf678) = *(uint *)((int)this + 0xf678) | uVar3;
      *(uint *)((int)this + 0xf67c) = *(uint *)((int)this + 0xf67c) | uVar4;
      uVar15 = *(uint *)(param_2 + 0x1ebc4);
      uVar3 = *(uint *)(param_2 + 0x1ebc8);
      uVar4 = *(uint *)(param_2 + 0x1ebcc);
      *(uint *)((int)this + 0xf680) = *(uint *)((int)this + 0xf680) | *(uint *)(param_2 + 0x1ebc0);
      *(uint *)((int)this + 0xf684) = *(uint *)((int)this + 0xf684) | uVar15;
      *(uint *)((int)this + 0xf688) = *(uint *)((int)this + 0xf688) | uVar3;
      *(uint *)((int)this + 0xf68c) = *(uint *)((int)this + 0xf68c) | uVar4;
      uVar15 = *(uint *)(param_2 + 0x1ebd4);
      uVar3 = *(uint *)(param_2 + 0x1ebd8);
      uVar4 = *(uint *)(param_2 + 0x1ebdc);
      *(uint *)((int)this + 0xf690) = *(uint *)((int)this + 0xf690) | *(uint *)(param_2 + 0x1ebd0);
      *(uint *)((int)this + 0xf694) = *(uint *)((int)this + 0xf694) | uVar15;
      *(uint *)((int)this + 0xf698) = *(uint *)((int)this + 0xf698) | uVar3;
      *(uint *)((int)this + 0xf69c) = *(uint *)((int)this + 0xf69c) | uVar4;
    }
    do {
      puVar14[uVar12] = puVar14[uVar12] | puVar16[uVar12];
      uVar12 = uVar12 + 1;
    } while (uVar12 < 0x13);
  }
  return;
}

