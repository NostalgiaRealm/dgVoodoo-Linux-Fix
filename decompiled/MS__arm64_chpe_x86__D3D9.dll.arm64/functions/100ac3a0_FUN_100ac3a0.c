/*
 * FUN_100ac3a0 at 100ac3a0
 * undefined FUN_100ac3a0(void)
 * Address ranges: 100ac3a0-100ac4bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ac3a0(int param_1)

{
  uint **ppuVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint local_80;
  undefined1 local_7c;
  undefined8 local_70;
  undefined8 uStack_68;
  uint *local_60 [16];
  
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(uint *)(param_1 + 0xc);
  ppuVar1 = (uint **)(param_1 + 0x10);
  if ((*(char *)(iVar2 + 100) != '\0') && ((uVar6 >> 0xd & 1) != 0)) {
    piVar7 = (int *)(param_1 + 0x14);
    puVar4 = *(uint **)(param_1 + 0x10);
    if ((*puVar4 >> 0x1e & 1) != 0) {
      local_7c = (undefined1)puVar4[1];
      local_80 = FUN_10142218(iVar2 + 0x18,4,0);
      local_60[0] = &local_80;
      iVar8 = 1;
      uStack_68 = 0xffffffffffffffff;
      local_70 = 0xffffffffffffffff;
      puVar5 = (uint *)*piVar7;
      while (puVar5 != (uint *)0x0) {
        piVar7 = piVar7 + 1;
        ppuVar1 = local_60 + iVar8;
        iVar8 = iVar8 + 1;
        *ppuVar1 = puVar5;
        puVar5 = (uint *)*piVar7;
      }
      local_60[iVar8] = (uint *)0x0;
      FUN_10143798(iVar2 + 0x18,uVar3,uVar6,local_60);
      local_7c = FUN_10144028(0xe4,local_7c);
      local_60[1] = &local_80;
      local_60[2] = (uint *)0x0;
      ppuVar1 = local_60;
      uVar6 = 0x36;
      local_60[0] = puVar4;
    }
  }
  FUN_10143798(iVar2 + 0x18,uVar3,uVar6,ppuVar1);
  return;
}

