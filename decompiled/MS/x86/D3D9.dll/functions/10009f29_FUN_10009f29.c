/*
 * FUN_10009f29 at 10009f29
 * undefined __stdcall FUN_10009f29(void)
 * Address ranges: 10009f29-1000a131
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10009f29(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_1c;
  int local_14;
  
  DAT_100e12e4 = FUN_100d0ac9(0x4080);
  DAT_100e58e8 = DAT_100e12e4 + 0xfU & 0xfffffff0;
  if (DAT_100e58e8 != 0) {
    local_1c = 0;
    local_14 = 0;
    do {
      uVar5 = local_1c << 0x10;
      uVar4 = uVar5 & 0x30000;
      uVar3 = uVar5 & 0xc0000;
      uVar2 = uVar5 & 0x300000;
      uVar5 = uVar5 & 0xc00000;
      piVar1 = (int *)(local_14 + DAT_100e58e8);
      *piVar1 = (uVar4 != 0) - 1;
      piVar1[1] = (uVar3 != 0) - 1;
      piVar1[2] = (uVar2 != 0) - 1;
      piVar1[3] = (uVar5 != 0) - 1;
      piVar1 = (int *)(local_14 + 0x10 + DAT_100e58e8);
      *piVar1 = (uVar4 != 0x10000) - 1;
      piVar1[1] = (uVar3 != 0x40000) - 1;
      piVar1[2] = (uVar2 != 0x100000) - 1;
      piVar1[3] = (uVar5 != 0x400000) - 1;
      piVar1 = (int *)(local_14 + 0x20 + DAT_100e58e8);
      *piVar1 = (uVar4 != 0x20000) - 1;
      piVar1[1] = (uVar3 != 0x80000) - 1;
      piVar1[2] = (uVar2 != 0x200000) - 1;
      piVar1[3] = (uVar5 != 0x800000) - 1;
      piVar1 = (int *)(local_14 + 0x30 + DAT_100e58e8);
      *piVar1 = (uVar4 != 0x30000) - 1;
      piVar1[1] = (uVar3 != 0xc0000) - 1;
      piVar1[2] = (uVar2 != 0x300000) - 1;
      piVar1[3] = (uVar5 != 0xc00000) - 1;
      local_14 = local_14 + 0x40;
      local_1c = local_1c + 1;
    } while (local_1c < 0x100);
  }
  return;
}

