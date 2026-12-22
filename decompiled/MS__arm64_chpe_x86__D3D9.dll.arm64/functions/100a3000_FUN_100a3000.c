/*
 * FUN_100a3000 at 100a3000
 * undefined FUN_100a3000(void)
 * Address ranges: 100a3000-100a30e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a3000(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_80 [32];
  
  iVar4 = *(int *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  local_80[0] = *(uint *)(param_1 + 0x10);
  if (*(int *)(iVar4 + 0xd4) == 0) {
    uVar7 = 0x410200;
    iVar9 = 2;
    puVar1 = local_80 + 2;
  }
  else {
    local_80[3] = 0;
    iVar9 = 4;
    puVar1 = local_80 + 4;
    local_80[0] = local_80[0] | *(int *)(iVar4 + 0xd8) << 0xe;
    uVar7 = 0x40420300;
    local_80[2] = *(int *)(iVar4 + 0xd4);
  }
  local_80[0] = local_80[0] | uVar7;
  local_80[1] = (uint)*(byte *)(param_1 + 0x14);
  puVar2 = (uint *)(param_1 + 0x1c);
  uVar7 = *(uint *)(param_1 + 0x18);
  iVar8 = 0;
  *puVar1 = uVar7;
  iVar3 = iVar9;
  while (uVar7 != 0x12345678) {
    uVar7 = *puVar2;
    iVar3 = iVar3 + 1;
    iVar8 = iVar8 + 1;
    puVar2 = puVar2 + 1;
    local_80[iVar3] = uVar7;
  }
  local_80[iVar8 + iVar9] = 0;
  FUN_10142aa8(iVar4 + 0x18,uVar5,uVar6,local_80);
  return;
}

