/*
 * FUN_1002d2e0 at 1002d2e0
 * undefined __thiscall FUN_1002d2e0(void * this, undefined4 param_1, uint param_2)
 * Address ranges: 1002d2e0-1002d3f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002d2e0(void *this,undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  
  if (param_2 != 0) {
    uVar1 = (int)this + 0x80;
    if (((param_2 + 0x1cac < uVar1) || ((int)this + 0x1d2cU < param_2)) &&
       ((param_2 + 0x395c < uVar1 || ((int)this + 0x1d2cU < param_2 + 0x1cb0)))) {
      iVar15 = 0x1cb;
      iVar14 = 0;
      do {
        puVar2 = (uint *)(iVar14 + param_2 + 0x1cb0);
        uVar16 = puVar2[1];
        uVar6 = puVar2[2];
        uVar7 = puVar2[3];
        puVar3 = (uint *)(iVar14 + param_2);
        uVar8 = puVar3[1];
        uVar9 = puVar3[2];
        uVar10 = puVar3[3];
        puVar4 = (uint *)(iVar14 + uVar1);
        uVar11 = puVar4[1];
        uVar12 = puVar4[2];
        uVar13 = puVar4[3];
        puVar5 = (uint *)(iVar14 + uVar1);
        *puVar5 = ~*puVar2 & *puVar4 | *puVar3 & *puVar2;
        puVar5[1] = ~uVar16 & uVar11 | uVar8 & uVar16;
        puVar5[2] = ~uVar6 & uVar12 | uVar9 & uVar6;
        puVar5[3] = ~uVar7 & uVar13 | uVar10 & uVar7;
        iVar15 = iVar15 + -1;
        iVar14 = iVar14 + 0x10;
      } while (iVar15 != 0);
    }
    else {
      uVar16 = 0;
      do {
        uVar6 = *(uint *)(param_2 + 0x1cb0 + uVar16 * 4);
        *(uint *)(uVar1 + uVar16 * 4) =
             *(uint *)(uVar1 + uVar16 * 4) & ~uVar6 | *(uint *)(param_2 + uVar16 * 4) & uVar6;
        uVar16 = uVar16 + 1;
      } while (uVar16 < 0x72c);
    }
    *(uint *)((int)this + 0x1d30) = *(uint *)((int)this + 0x1d30) | *(uint *)(param_2 + 0x3960);
    *(uint *)((int)this + 0x1d34) = *(uint *)((int)this + 0x1d34) | *(uint *)(param_2 + 0x3964);
    *(uint *)((int)this + 0x1d38) = *(uint *)((int)this + 0x1d38) | *(uint *)(param_2 + 0x3968);
    *(uint *)((int)this + 0x1d3c) = *(uint *)((int)this + 0x1d3c) | *(uint *)(param_2 + 0x396c);
    *(uint *)((int)this + 0x1d40) = *(uint *)((int)this + 0x1d40) | *(uint *)(param_2 + 0x3970);
    *(uint *)((int)this + 0x1d44) = *(uint *)((int)this + 0x1d44) | *(uint *)(param_2 + 0x3974);
    *(uint *)((int)this + 0x1d48) = *(uint *)((int)this + 0x1d48) | *(uint *)(param_2 + 0x3978);
    *(uint *)((int)this + 0x1d4c) = *(uint *)((int)this + 0x1d4c) | *(uint *)(param_2 + 0x397c);
  }
  return;
}

