/*
 * FUN_10042360 at 10042360
 * undefined FUN_10042360(void)
 * Address ranges: 10042360-10042607
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10042360(undefined8 param_1,undefined8 *param_2,int param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar4 = 0;
  if (param_4 != 0) {
    do {
      iVar2 = param_3 + uVar4 * 0x1a0;
      puVar1 = (uint *)((int)param_2 + uVar4 * 4);
      uVar4 = uVar4 + 1;
      uVar5 = 2;
      if (*(float *)(iVar2 + 0x120) == *(float *)(iVar2 + 0x124)) {
        uVar5 = 0;
      }
      *puVar1 = *(uint *)(iVar2 + 0x100) |
                (*(uint *)(iVar2 + 0x110) |
                (*(uint *)(iVar2 + 0x104) |
                (*(uint *)(iVar2 + 0x114) |
                (*(uint *)(iVar2 + 0x144) |
                (*(uint *)(iVar2 + 0x13c) |
                (uVar5 | (*(uint *)(iVar2 + 0x148) & 3 |
                         (*(uint *)(iVar2 + 0x134) | *(int *)(iVar2 + 0x138) << 2) << 2) << 2 |
                *(uint *)(iVar2 + 0x140)) << 1) << 2) << 4) << 4) << 5) << 5;
      uVar5 = 0x80;
      if (*(int *)(iVar2 + 0x17c) == 0) {
        uVar5 = 0;
      }
      puVar1[3] = uVar5 | (uint)(*(int *)(iVar2 + 0x118) != 0) << 6 |
                  (uint)(*(int *)(iVar2 + 0x108) != 0) << 5 |
                  (uint)(*(byte *)(*(int *)(iVar2 + 0x130) + 0x100a37d8) >> 1);
    } while (uVar4 < param_4);
  }
  uVar4 = 4;
  if (*(int *)(param_3 + 0x4c) == 0) {
    uVar4 = 0;
  }
  uVar5 = 0x20;
  if (*(int *)(param_3 + 0xf0) == 0) {
    uVar5 = 0;
  }
  *(uint *)(param_2 + 3) =
       *(uint *)(param_3 + 0xec) |
       (*(uint *)(param_3 + 0xf8) |
       (*(uint *)(param_3 + 0xe8) |
       (*(uint *)(param_3 + 0xe4) |
       (uVar5 | (*(uint *)(param_3 + 0x78) |
                (uVar4 | (*(uint *)(param_3 + 200) |
                         (*(uint *)(param_3 + 0xd8) |
                         (*(uint *)(param_3 + 0xd4) | *(int *)(param_3 + 0xc4) << 2) << 2) << 2) <<
                         3 | *(uint *)(param_3 + 0xcc)) << 3) << 6 | *(uint *)(param_3 + 0xe0)) << 4
       ) << 2) << 2) << 2;
  uVar4 = 0x100;
  if (*(int *)(param_3 + 0x634) == 0) {
    uVar4 = 0;
  }
  uVar5 = 8;
  if (*(int *)(param_3 + 0x28) == 0) {
    uVar5 = 0;
  }
  uVar3 = 0x40;
  if (*(int *)(param_3 + 0xa0) == 0) {
    uVar3 = 0;
  }
  *(uint *)((int)param_2 + 0x1c) =
       uVar3 | (*(uint *)(param_3 + 0x8c) & 3 |
               (*(uint *)(param_3 + 0x8c) >> 8 & 3 |
               (*(uint *)(param_3 + 0x74) |
               (uVar5 | (uVar4 | param_4 << 0xb | *(uint *)(param_3 + 0x1c) >> 4 & 0xf0 |
                        *(uint *)(param_3 + 0x1c) & 0xf) << 4 | *(uint *)(param_3 + 0x24)) << 4) <<
               2) << 2) << 7 | (uint)(*(int *)(param_3 + 0xd0) != 0) << 5 |
       *(uint *)(param_3 + 0xc0);
  return param_2;
}

