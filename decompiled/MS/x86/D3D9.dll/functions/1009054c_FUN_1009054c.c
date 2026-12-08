/*
 * FUN_1009054c at 1009054c
 * undefined __fastcall FUN_1009054c(int param_1)
 * Address ranges: 1009054c-100906cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009054c(int param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_14 = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    do {
      uVar3 = local_14;
      iVar6 = *(int *)(*(int *)(param_1 + 0x48) + local_14 * 4);
      local_c = &DAT_100dfee0 + iVar6 * 8;
      FUN_1000fd00(local_c);
      local_10 = 1;
      FUN_10003e83(local_c,&local_10);
      local_10 = 0;
      if ((&DAT_100dc448)[*(int *)(param_1 + 8) * 400] != '\0') {
        uVar4 = iVar6 * 0x228;
        local_18 = uVar4;
        do {
          uVar5 = 0;
          uVar3 = local_10;
          if (*(int *)(&DAT_100e0504 + uVar4) != 0) {
            do {
              local_8 = (uint)(byte)(&DAT_100dc448)[*(int *)(param_1 + 8) * 400 + uVar3];
              if (*(uint *)(*(int *)(&DAT_100e0500 + uVar4) + uVar5 * 4) == local_8) {
                FUN_10003e83(local_c,&local_8);
                uVar3 = local_10;
                uVar4 = local_18;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < *(uint *)(&DAT_100e0504 + uVar4));
          }
          local_10 = uVar3 + 1;
          uVar3 = local_14;
        } while ((&DAT_100dc448)[local_10 + *(int *)(param_1 + 8) * 400] != '\0');
      }
      local_14 = uVar3 + 1;
    } while (local_14 < *(uint *)(param_1 + 0x4c));
    local_10 = 0;
    if (*(int *)(param_1 + 0x4c) != 0) {
      do {
        uVar3 = local_10;
        local_14 = *(int *)(*(int *)(param_1 + 0x48) + local_10 * 4);
        puVar1 = &DAT_100dfeec + local_14 * 8;
        local_c = puVar1;
        FUN_1000fd00(puVar1);
        local_18 = 1;
        FUN_10003e83(puVar1,&local_18);
        puVar1 = local_c;
        if (DAT_100dc2b8 != '\0') {
          iVar7 = local_14 * 0x228;
          iVar6 = 0;
          do {
            local_14 = 0;
            if (*(int *)(&DAT_100e0504 + iVar7) != 0) {
              do {
                if (*(uint *)(*(int *)(&DAT_100e0500 + iVar7) + local_14 * 4) ==
                    (uint)(byte)(&DAT_100dc2b8)[iVar6]) {
                  local_18 = (uint)(byte)(&DAT_100dc2b8)[iVar6];
                  FUN_10003e83(puVar1,&local_18);
                }
                local_14 = local_14 + 1;
              } while (local_14 < *(uint *)(&DAT_100e0504 + iVar7));
            }
            pcVar2 = &DAT_100dc2b9 + iVar6;
            iVar6 = iVar6 + 1;
            uVar3 = local_10;
          } while (*pcVar2 != '\0');
        }
        local_10 = uVar3 + 1;
      } while (local_10 < *(uint *)(param_1 + 0x4c));
    }
  }
  return;
}

