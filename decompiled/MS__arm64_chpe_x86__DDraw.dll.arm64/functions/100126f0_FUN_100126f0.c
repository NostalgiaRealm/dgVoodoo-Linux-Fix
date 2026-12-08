/*
 * FUN_100126f0 at 100126f0
 * undefined FUN_100126f0(void)
 * Address ranges: 100126f0-1001286f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100126f0(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_60 [8];
  
  if (*(int *)(param_1 + 0x74) == 0) {
    FUN_100341d0(param_1,local_60);
    puVar1 = (uint *)(param_1 + 0x24);
    puVar2 = (uint *)(param_1 + 0x20);
    FUN_10010ca8(param_1 + 0x68,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *puVar2,*puVar1,1,local_60[0],0,0);
    uVar5 = 0;
    if (*puVar1 != 0) {
      do {
        uVar4 = 0;
        if (*puVar2 != 0) {
          do {
            FUN_10034178(param_1,*(undefined4 *)(param_1 + 0x18),uVar4);
            uVar3 = FUN_10034120(param_1,*(undefined4 *)(param_1 + 0x14),uVar4);
            (*(code *)PTR_FUN_100ba2b8)
                      (*(int *)(param_1 + 0x60) + (uVar4 + *(int *)(param_1 + 0x2c) * uVar5) * 0x1c
                       + 0xc,0,0,uVar3);
            uVar4 = uVar4 + 1;
          } while (uVar4 < *puVar2);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *puVar1);
    }
  }
  return *(int *)(param_1 + 0x74) != 0;
}

