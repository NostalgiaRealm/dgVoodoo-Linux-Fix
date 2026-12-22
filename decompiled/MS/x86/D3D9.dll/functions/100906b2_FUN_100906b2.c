/*
 * FUN_100906b2 at 100906b2
 * undefined __fastcall FUN_100906b2(int param_1)
 * Address ranges: 100906b2-1009081a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100906b2(int param_1)

{
  undefined4 *this;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint local_18;
  undefined4 *local_14;
  int local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_14 = (undefined4 *)0x0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    do {
      puVar4 = local_14;
      iVar3 = *(int *)(*(int *)(param_1 + 0x48) + (int)local_14 * 4);
      local_c = &DAT_100e0ee0 + iVar3 * 8;
      FUN_1000fd76(local_c);
      local_10 = 1;
      FUN_10003e3f(local_c,&local_10);
      local_10 = 0;
      if ((&DAT_100dd448)[*(int *)(param_1 + 8) * 400] != '\0') {
        uVar2 = iVar3 * 0x230;
        local_18 = uVar2;
        do {
          iVar3 = local_10;
          for (uVar5 = 0; iVar1 = *(int *)(param_1 + 8) * 400,
              uVar5 < *(uint *)(&DAT_100e150c + uVar2); uVar5 = uVar5 + 1) {
            local_8 = (uint)(byte)(&DAT_100dd448)[iVar1 + iVar3];
            if (*(uint *)(*(int *)(&DAT_100e1508 + uVar2) + uVar5 * 4) == local_8) {
              FUN_10003e3f(local_c,&local_8);
              iVar3 = local_10;
              uVar2 = local_18;
            }
          }
          local_10 = iVar3 + 1;
          puVar4 = local_14;
        } while ((&DAT_100dd448)[local_10 + iVar1] != '\0');
      }
      local_14 = (undefined4 *)((int)puVar4 + 1);
    } while (local_14 < *(uint *)(param_1 + 0x4c));
    for (puVar4 = (undefined4 *)0x0; puVar4 < *(uint *)(param_1 + 0x4c);
        puVar4 = (undefined4 *)((int)puVar4 + 1)) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x48) + (int)puVar4 * 4);
      local_14 = &DAT_100e0eec + iVar3 * 8;
      local_c = puVar4;
      FUN_1000fd76(local_14);
      local_18 = 1;
      FUN_10003e3f(local_14,&local_18);
      this = local_14;
      local_10 = 0;
      if (DAT_100dd2b8 != '\0') {
        iVar3 = iVar3 * 0x230;
        do {
          iVar1 = local_10;
          for (uVar2 = 0; uVar2 < *(uint *)(&DAT_100e150c + iVar3); uVar2 = uVar2 + 1) {
            if (*(uint *)(*(int *)(&DAT_100e1508 + iVar3) + uVar2 * 4) ==
                (uint)(byte)(&DAT_100dd2b8)[iVar1]) {
              local_18 = (uint)(byte)(&DAT_100dd2b8)[iVar1];
              FUN_10003e3f(this,&local_18);
              iVar1 = local_10;
            }
          }
          local_10 = iVar1 + 1;
          puVar4 = local_c;
        } while ((&DAT_100dd2b9)[iVar1] != '\0');
      }
    }
  }
  return;
}

