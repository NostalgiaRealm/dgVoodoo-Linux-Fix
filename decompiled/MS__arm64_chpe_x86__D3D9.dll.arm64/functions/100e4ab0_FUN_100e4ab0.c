/*
 * FUN_100e4ab0 at 100e4ab0
 * undefined FUN_100e4ab0(void)
 * Address ranges: 100e4ab0-100e4d1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e4ab0(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *local_70;
  uint local_6c;
  uint *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  uint local_54;
  int *local_50;
  
  local_70 = (uint *)(param_1 + 0x4c);
  uVar7 = 0;
  if (*local_70 != 0) {
    local_64 = (int *)(param_1 + 0x48);
    local_60 = (int *)(param_1 + 8);
    local_68 = local_70;
    local_5c = local_60;
    local_50 = local_64;
    do {
      iVar1 = *(int *)(*local_64 + uVar7 * 4);
      FUN_10156270(*(undefined4 *)(&DAT_10195f78 + iVar1 * 4));
      *(undefined4 *)(&DAT_10195f78 + iVar1 * 4) = 0;
      local_6c = 1;
      *(undefined8 *)((int)&DAT_10195f78 + iVar1 * 0x20 + 4) = 0;
      FUN_10007a20(&DAT_10195f78 + iVar1 * 4,&local_6c);
      piVar4 = local_5c;
      iVar6 = 0;
      if ((&DAT_10192458)[*local_60 * 400] != '\0') {
        local_58 = local_5c;
        local_54 = uVar7;
        do {
          uVar7 = 0;
          if (*(int *)((int)&DAT_101965a0 + iVar1 * 0x230 + 4) != 0) {
            do {
              if (*(uint *)(*(int *)(&DAT_101965a0 + iVar1 * 0x46) + uVar7 * 4) ==
                  (uint)(byte)(&DAT_10192458)[iVar6 + *piVar4 * 400]) {
                local_6c = (uint)(byte)(&DAT_10192458)[iVar6 + *piVar4 * 400];
                FUN_10007a20(&DAT_10195f78 + iVar1 * 4,&local_6c);
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(uint *)((int)&DAT_101965a0 + iVar1 * 0x230 + 4));
          }
          iVar6 = iVar6 + 1;
          uVar7 = local_54;
        } while ((&DAT_10192458)[iVar6 + *local_58 * 400] != '\0');
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *local_68);
    uVar7 = 0;
    if (*local_68 != 0) {
      local_68 = local_70;
      do {
        iVar2 = *(int *)(*local_50 + uVar7 * 4);
        iVar1 = iVar2 * 0x20 + 0x10195f84;
        FUN_10156270(*(undefined4 *)((int)&DAT_10195f80 + iVar2 * 0x20 + 4));
        *(undefined4 *)((int)&DAT_10195f80 + iVar2 * 0x20 + 4) = 0;
        (&DAT_10195f88)[iVar2 * 4] = 0;
        local_70 = (uint *)0x1;
        FUN_10007a20(iVar1,&local_70);
        iVar6 = 0;
        if (DAT_101922c8 != '\0') {
          do {
            uVar5 = 0;
            if (*(int *)((int)&DAT_101965a0 + iVar2 * 0x230 + 4) != 0) {
              do {
                if (*(uint **)(*(int *)(&DAT_101965a0 + iVar2 * 0x46) + uVar5 * 4) ==
                    (uint *)(uint)(byte)(&DAT_101922c8)[iVar6]) {
                  local_70 = (uint *)(uint)(byte)(&DAT_101922c8)[iVar6];
                  FUN_10007a20(iVar1,&local_70);
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < *(uint *)((int)&DAT_101965a0 + iVar2 * 0x230 + 4));
            }
            pcVar3 = &DAT_101922c9 + iVar6;
            iVar6 = iVar6 + 1;
          } while (*pcVar3 != '\0');
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *local_68);
    }
  }
  return;
}

