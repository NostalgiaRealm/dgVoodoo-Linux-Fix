/*
 * FUN_100367d5 at 100367d5
 * int __stdcall FUN_100367d5(uint * param_1)
 * Address ranges: 100367d5-10036815
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100367d5(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *param_1;
  uVar2 = FUN_100369d2(uVar1,(int)uVar1 >> 0x1f);
  if (((uVar2 != DAT_100707b8) && (iVar3 = uVar2 * 0x10, *(uint *)(iVar3 + DAT_100707b4) == uVar1))
     && (*(uint *)(iVar3 + 4 + DAT_100707b4) == (int)uVar1 >> 0x1f)) {
    return iVar3 + 0xc + DAT_100707b4;
  }
  return 0;
}

