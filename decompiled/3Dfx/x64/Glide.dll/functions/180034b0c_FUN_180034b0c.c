/*
 * FUN_180034b0c at 180034b0c
 * undefined __fastcall FUN_180034b0c(longlong param_1, ulonglong param_2)
 * Address ranges: 180034b0c-180034b52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180034b0c(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x180;
  uVar1 = *(uint *)(lVar2 + 0x2d38 + param_1);
  if (((byte)uVar1 & 5) == 4) {
    uVar1 = uVar1 & 0xfffffffd;
    *(uint *)(lVar2 + 0x2d38 + param_1) = uVar1;
    if ((*(int *)(lVar2 + 0x2cf4 + param_1) == 0xd) || (*(int *)(lVar2 + 0x2d04 + param_1) == 0xd))
    {
      *(uint *)(lVar2 + 0x2d38 + param_1) = uVar1 | 2;
    }
  }
  return;
}

