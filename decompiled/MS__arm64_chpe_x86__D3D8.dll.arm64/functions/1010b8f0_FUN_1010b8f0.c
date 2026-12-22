/*
 * FUN_1010b8f0 at 1010b8f0
 * undefined FUN_1010b8f0(void)
 * Address ranges: 1010b8f0-1010ba6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010b8f0(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_100 [64];
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  iVar4 = param_1[2];
  puVar7 = param_1 + 3;
  if (iVar4 < 0) {
    local_100[0] = *puVar7;
    puVar7 = param_1 + 4;
  }
  uVar8 = (uint)(iVar4 < 0);
  uVar10 = 0xffffffff;
  puVar5 = (uint *)*puVar7;
  while (puVar5 != (uint *)0x0) {
    puVar7 = puVar7 + 1;
    if (puVar5 != (uint *)0xffffffff) {
      if (((uint)puVar5 & 0xffff0000) == 0) {
        uVar10 = (uint)puVar5 & 0xffff;
      }
      else {
        uVar6 = *puVar5;
        uVar9 = uVar8;
        if (uVar6 != 0) {
          local_100[uVar8] = uVar6;
          uVar9 = uVar8 + 1;
          if (uVar6 != 0xffffffff) {
            if (uVar10 == 0xffffffff) {
              uVar10 = (uint)(byte)puVar5[1];
            }
            local_100[uVar9] = uVar10;
            local_100[uVar8 + 2] = puVar5[4];
            local_100[uVar8 + 3] = puVar5[5];
            local_100[uVar8 + 4] = puVar5[6];
            uVar9 = uVar8 + 6;
            local_100[uVar8 + 5] = puVar5[7];
            if ((uVar6 >> 0x1e & 1) != 0) {
              puVar1 = local_100 + uVar9;
              uVar9 = uVar8 + 8;
              *puVar1 = puVar5[8];
              local_100[uVar8 + 7] = (uint)(byte)puVar5[9];
            }
          }
        }
        uVar10 = 0xffffffff;
        uVar8 = uVar9;
      }
    }
    puVar5 = (uint *)*puVar7;
  }
  local_100[uVar8] = 0;
  FUN_1010aa90(uVar2,uVar3,iVar4,local_100);
  return;
}

