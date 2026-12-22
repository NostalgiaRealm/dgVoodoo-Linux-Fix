/*
 * FUN_100462e0 at 100462e0
 * undefined __thiscall FUN_100462e0(void * this, undefined4 param_1, uint param_2)
 * Address ranges: 100462e0-1004640a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100462e0(void *this,undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  
  if (param_2 != 0) {
    uVar14 = (int)this + 0x90;
    uVar1 = param_2 + 0xd8e0;
    if (((param_2 + 0xd8dc < uVar14) || ((int)this + 0xd96cU < param_2)) &&
       ((param_2 + 0x1b1bc < uVar14 || ((int)this + 0xd96cU < uVar1)))) {
      iVar15 = 0xd8e;
      iVar13 = 0;
      do {
        puVar2 = (uint *)(iVar13 + uVar1);
        uVar16 = puVar2[1];
        uVar5 = puVar2[2];
        uVar6 = puVar2[3];
        puVar17 = (uint *)(iVar13 + param_2);
        uVar7 = puVar17[1];
        uVar8 = puVar17[2];
        uVar9 = puVar17[3];
        puVar3 = (uint *)(iVar13 + uVar14);
        uVar10 = puVar3[1];
        uVar11 = puVar3[2];
        uVar12 = puVar3[3];
        puVar4 = (uint *)(iVar13 + uVar14);
        *puVar4 = ~*puVar2 & *puVar3 | *puVar17 & *puVar2;
        puVar4[1] = ~uVar16 & uVar10 | uVar7 & uVar16;
        puVar4[2] = ~uVar5 & uVar11 | uVar8 & uVar5;
        puVar4[3] = ~uVar6 & uVar12 | uVar9 & uVar6;
        iVar15 = iVar15 + -1;
        iVar13 = iVar13 + 0x10;
      } while (iVar15 != 0);
    }
    else {
      uVar16 = 0;
      do {
        uVar5 = *(uint *)(uVar1 + uVar16 * 4);
        *(uint *)((int)this + uVar16 * 4 + 0x90) =
             *(uint *)(uVar14 + uVar16 * 4) & ~uVar5 | *(uint *)(param_2 + uVar16 * 4) & uVar5;
        uVar16 = uVar16 + 1;
      } while (uVar16 < 0x3638);
    }
    puVar17 = (uint *)(param_2 + 0x1b1c0);
    puVar2 = (uint *)((int)this + 0xd970);
    if ((puVar2 <= (uint *)(param_2 + 0x1b1fc)) && (puVar17 <= (uint *)((int)this + 0xd9acU))) {
      uVar14 = 0;
      do {
        puVar2[uVar14] = puVar2[uVar14] | puVar17[uVar14];
        uVar14 = uVar14 + 1;
      } while (uVar14 < 0x10);
      return;
    }
    uVar14 = *(uint *)(param_2 + 0x1b1c4);
    uVar1 = *(uint *)(param_2 + 0x1b1c8);
    uVar16 = *(uint *)(param_2 + 0x1b1cc);
    *puVar2 = *puVar2 | *puVar17;
    *(uint *)((int)this + 0xd974) = *(uint *)((int)this + 0xd974) | uVar14;
    *(uint *)((int)this + 0xd978) = *(uint *)((int)this + 0xd978) | uVar1;
    *(uint *)((int)this + 0xd97c) = *(uint *)((int)this + 0xd97c) | uVar16;
    uVar14 = *(uint *)(param_2 + 0x1b1d4);
    uVar1 = *(uint *)(param_2 + 0x1b1d8);
    uVar16 = *(uint *)(param_2 + 0x1b1dc);
    *(uint *)((int)this + 0xd980) = *(uint *)((int)this + 0xd980) | *(uint *)(param_2 + 0x1b1d0);
    *(uint *)((int)this + 0xd984) = *(uint *)((int)this + 0xd984) | uVar14;
    *(uint *)((int)this + 0xd988) = *(uint *)((int)this + 0xd988) | uVar1;
    *(uint *)((int)this + 0xd98c) = *(uint *)((int)this + 0xd98c) | uVar16;
    uVar14 = *(uint *)(param_2 + 0x1b1e4);
    uVar1 = *(uint *)(param_2 + 0x1b1e8);
    uVar16 = *(uint *)(param_2 + 0x1b1ec);
    *(uint *)((int)this + 0xd990) = *(uint *)((int)this + 0xd990) | *(uint *)(param_2 + 0x1b1e0);
    *(uint *)((int)this + 0xd994) = *(uint *)((int)this + 0xd994) | uVar14;
    *(uint *)((int)this + 0xd998) = *(uint *)((int)this + 0xd998) | uVar1;
    *(uint *)((int)this + 0xd99c) = *(uint *)((int)this + 0xd99c) | uVar16;
    uVar14 = *(uint *)(param_2 + 0x1b1f4);
    uVar1 = *(uint *)(param_2 + 0x1b1f8);
    uVar16 = *(uint *)(param_2 + 0x1b1fc);
    *(uint *)((int)this + 0xd9a0) = *(uint *)((int)this + 0xd9a0) | *(uint *)(param_2 + 0x1b1f0);
    *(uint *)((int)this + 0xd9a4) = *(uint *)((int)this + 0xd9a4) | uVar14;
    *(uint *)((int)this + 0xd9a8) = *(uint *)((int)this + 0xd9a8) | uVar1;
    *(uint *)((int)this + 0xd9ac) = *(uint *)((int)this + 0xd9ac) | uVar16;
  }
  return;
}

