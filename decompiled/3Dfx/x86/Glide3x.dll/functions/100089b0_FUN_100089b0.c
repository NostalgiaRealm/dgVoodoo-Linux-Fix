/*
 * FUN_100089b0 at 100089b0
 * undefined4 * __fastcall FUN_100089b0(undefined4 * param_1)
 * Address ranges: 100089b0-10008a64
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100089b0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_10008833(param_1);
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x8e] = 0;
  FUN_100537af(param_1 + 0x6e,0,0x80);
  FUN_100537af(param_1 + 0x43d,0,0xc00);
  FUN_100537af(param_1 + 0x73d,0,0xc00);
  iVar2 = 0;
  iVar1 = 3;
  do {
    *(undefined4 *)((int)param_1 + iVar2 + 0x23c) = 0;
    *(undefined4 *)((int)param_1 + iVar2 + 0x240) = 0;
    FUN_100537af((int *)((int)param_1 + iVar2 + 0x244),0,0x70);
    FUN_100537af((int *)((int)param_1 + iVar2 + 0x2b4),0,0x70);
    FUN_100537af((int *)((int)param_1 + iVar2 + 0x324),0,0x400);
    iVar2 = iVar2 + 0x4e8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_1;
}

