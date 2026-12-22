/*
 * FUN_100ce680 at 100ce680
 * undefined FUN_100ce680(void)
 * Address ranges: 100ce680-100ce903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100ce680(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_60;
  undefined4 uStack_5c;
  
  if ((*(int *)(param_1 + 0x1c) - 0x24U & 0xfffffffa) == 0) {
    if (*(int *)(param_1 + 0x98) == 0) {
      puVar1 = (uint *)(param_1 + 0x24);
      puVar2 = (uint *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0xbc) = 1;
      FUN_100cb560(param_1 + 0x84,*puVar2,*puVar1);
      uVar6 = 0;
      if (*puVar1 != 0) {
        do {
          uVar5 = 0;
          if (*puVar2 != 0) {
            do {
              FUN_100e3d78(param_1,*(undefined4 *)(param_1 + 0x18),uVar5);
              uVar3 = FUN_100e3d20(param_1,*(undefined4 *)(param_1 + 0x14),uVar5);
              (*(code *)PTR_FUN_10191270)
                        (((uVar5 + *(int *)(param_1 + 0x2c) * uVar6) * 0x20 | 0x10) +
                         *(int *)(param_1 + 0x5c),0,0,uVar3);
              uVar5 = uVar5 + 1;
            } while (uVar5 < *puVar2);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *puVar1);
      }
    }
    iVar4 = *(int *)(param_1 + 0x98);
  }
  else {
    if (*(int *)(param_1 + 0x90) == 0) {
      FUN_100e3dd0(param_1,&local_60);
      puVar1 = (uint *)(param_1 + 0x24);
      puVar2 = (uint *)(param_1 + 0x20);
      FUN_100cbf38(param_1 + 0x84,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *puVar2,*puVar1,1,local_60,uStack_5c,0);
      uVar6 = 0;
      if (*puVar1 != 0) {
        do {
          uVar5 = 0;
          if (*puVar2 != 0) {
            do {
              FUN_100e3d78(param_1,*(undefined4 *)(param_1 + 0x18),uVar5);
              uVar3 = FUN_100e3d20(param_1,*(undefined4 *)(param_1 + 0x14),uVar5);
              (*(code *)PTR_FUN_10191270)
                        (((uVar5 + *(int *)(param_1 + 0x2c) * uVar6) * 0x20 | 0x10) +
                         *(int *)(param_1 + 0x5c),0,0,uVar3);
              uVar5 = uVar5 + 1;
            } while (uVar5 < *puVar2);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *puVar1);
      }
    }
    iVar4 = *(int *)(param_1 + 0x90);
  }
  return iVar4 != 0;
}

