/*
 * FUN_1002124b at 1002124b
 * undefined __stdcall FUN_1002124b(undefined4 * param_1, int param_2, uint param_3)
 * Address ranges: 1002124b-10021482
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002124b(undefined4 *param_1,int param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_c;
  uint local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_8 = 0;
  if (param_3 != 0) {
    iVar7 = 0;
    do {
      local_c = 2;
      if (*(float *)(param_2 + 0x124 + iVar7) == *(float *)(param_2 + 0x120 + iVar7)) {
        local_c = 0;
      }
      param_1[local_8] =
           ((((((((*(int *)(param_2 + 0x138 + iVar7) << 2 | *(uint *)(param_2 + 0x134 + iVar7)) << 2
                 | *(uint *)(param_2 + 0x148 + iVar7) & 3) << 2 | local_c |
                *(uint *)(param_2 + 0x140 + iVar7)) * 2 | *(uint *)(param_2 + 0x13c + iVar7)) << 2 |
              *(uint *)(param_2 + 0x144 + iVar7)) << 4 | *(uint *)(param_2 + 0x114 + iVar7)) << 4 |
            *(uint *)(param_2 + 0x104 + iVar7)) << 5 | *(uint *)(param_2 + 0x110 + iVar7)) << 5 |
           *(uint *)(param_2 + 0x100 + iVar7);
      piVar1 = (int *)(param_2 + 0x17c + iVar7);
      piVar2 = (int *)(param_2 + 0x118 + iVar7);
      piVar3 = (int *)(param_2 + 0x108 + iVar7);
      piVar4 = (int *)(param_2 + 0x130 + iVar7);
      iVar7 = iVar7 + 0x1a0;
      param_1[local_8 + 3] =
           -(uint)(*piVar1 != 0) & 0x80 | -(uint)(*piVar2 != 0) & 0x40 |
           -(uint)(*piVar3 != 0) & 0x20 | (uint)((byte)(&DAT_10054600)[*piVar4] >> 1);
      local_8 = local_8 + 1;
    } while (local_8 < param_3);
  }
  iVar7 = *(int *)(param_2 + 0xa0);
  uVar5 = *(uint *)(param_2 + 0x1c);
  uVar6 = *(uint *)(param_2 + 0x8c);
  param_1[6] = (((((((((*(int *)(param_2 + 0xc4) << 2 | *(uint *)(param_2 + 0xd4)) << 2 |
                      *(uint *)(param_2 + 0xd8)) << 2 | *(uint *)(param_2 + 200)) << 3 |
                     -(uint)(*(int *)(param_2 + 0x4c) != 0) & 4 | *(uint *)(param_2 + 0xcc)) << 3 |
                   *(uint *)(param_2 + 0x78)) << 6 | -(uint)(*(int *)(param_2 + 0xf0) != 0) & 0x20 |
                  *(uint *)(param_2 + 0xe0)) << 4 | *(uint *)(param_2 + 0xe4)) << 2 |
                *(uint *)(param_2 + 0xe8)) << 2 | *(uint *)(param_2 + 0xf8)) << 2 |
               *(uint *)(param_2 + 0xec);
  param_1[7] = (((((-(uint)(*(int *)(param_2 + 0x634) != 0) & 0x100 | param_3 << 0xb | uVar5 & 0xf)
                   << 4 | -(uint)(*(int *)(param_2 + 0x28) != 0) & 8 | uVar5 & 0xf00 |
                  *(uint *)(param_2 + 0x24)) << 4 | *(uint *)(param_2 + 0x74)) << 4 | uVar6 & 3) <<
                6 | -(uint)(iVar7 != 0) & 0x20 | -(uint)(*(int *)(param_2 + 0xd0) != 0) & 0x10 |
               uVar6 & 0x300) * 2 | *(uint *)(param_2 + 0xc0);
  return;
}

