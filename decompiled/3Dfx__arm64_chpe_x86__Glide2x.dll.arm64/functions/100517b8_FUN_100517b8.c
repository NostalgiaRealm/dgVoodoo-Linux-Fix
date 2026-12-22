/*
 * FUN_100517b8 at 100517b8
 * undefined FUN_100517b8(void)
 * Address ranges: 100517b8-10051a2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_100517b8(undefined8 param_1,undefined8 *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar3 = 0;
  uVar5 = 0x40;
  if (param_4 != 0) {
    do {
      iVar1 = param_3 + uVar3 * 0x180;
      puVar2 = (uint *)((int)param_2 + uVar3 * 4);
      uVar3 = uVar3 + 1;
      uVar4 = 2;
      if (*(float *)(iVar1 + 0x120) == *(float *)(iVar1 + 0x124)) {
        uVar4 = 0;
      }
      *puVar2 = *(uint *)(iVar1 + 0x100) |
                (*(uint *)(iVar1 + 0x110) |
                (*(uint *)(iVar1 + 0x104) |
                (*(uint *)(iVar1 + 0x114) |
                (*(uint *)(iVar1 + 0x144) |
                (*(uint *)(iVar1 + 0x13c) |
                (uVar4 | (*(uint *)(iVar1 + 0x148) & 3 |
                         (*(uint *)(iVar1 + 0x134) | *(int *)(iVar1 + 0x138) << 2) << 2) << 2 |
                *(uint *)(iVar1 + 0x140)) << 1) << 2) << 4) << 4) << 5) << 5;
      uVar4 = uVar5;
      if (*(int *)(iVar1 + 0x118) == 0) {
        uVar4 = 0;
      }
      puVar2[3] = uVar4 | (uint)(*(int *)(iVar1 + 0x108) != 0) << 5 |
                  (uint)(*(byte *)(*(int *)(iVar1 + 0x130) + 0x1009f910) >> 1);
    } while (uVar3 < param_4);
  }
  uVar3 = 4;
  if (*(int *)(param_3 + 0x4c) == 0) {
    uVar3 = 0;
  }
  uVar4 = 0x20;
  if (*(int *)(param_3 + 0xf0) == 0) {
    uVar4 = 0;
  }
  *(uint *)(param_2 + 3) =
       *(uint *)(param_3 + 0xec) |
       (*(uint *)(param_3 + 0xf8) |
       (*(uint *)(param_3 + 0xe8) |
       (*(uint *)(param_3 + 0xe4) |
       (uVar4 | (*(uint *)(param_3 + 0x78) |
                (uVar3 | (*(uint *)(param_3 + 200) |
                         (*(uint *)(param_3 + 0xd8) |
                         (*(uint *)(param_3 + 0xd4) | *(int *)(param_3 + 0xc4) << 2) << 2) << 2) <<
                         3 | *(uint *)(param_3 + 0xcc)) << 3) << 6 | *(uint *)(param_3 + 0xe0)) << 4
       ) << 2) << 2) << 2;
  uVar3 = 8;
  if (*(int *)(param_3 + 0x28) == 0) {
    uVar3 = 0;
  }
  if (*(int *)(param_3 + 0xa0) == 0) {
    uVar5 = 0;
  }
  *(uint *)((int)param_2 + 0x1c) =
       uVar5 | (*(uint *)(param_3 + 0x8c) & 3 |
               (*(uint *)(param_3 + 0x8c) >> 8 & 3 |
               (*(uint *)(param_3 + 0x74) |
               (uVar3 | (*(uint *)(param_3 + 0x1c) >> 4 & 0xf0 | *(uint *)(param_3 + 0x1c) & 0xf |
                        param_4 << 0xb) << 4 | *(uint *)(param_3 + 0x24)) << 4) << 2) << 2) << 7 |
       (uint)(*(int *)(param_3 + 0xd0) != 0) << 5 | *(uint *)(param_3 + 0xc0);
  return param_2;
}

