/*
 * FUN_1001a42b at 1001a42b
 * undefined4 * __fastcall FUN_1001a42b(undefined4 * param_1)
 * Address ranges: 1001a42b-1001a4d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_1001a42b(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_1001a2fa(param_1);
  param_1[0x4e] = 0;
  param_1[0x6f] = 0;
  FUN_10050e4f(param_1 + 0x4f,0,0x80);
  FUN_10050e4f(param_1 + 0x41e,0,0xc00);
  FUN_10050e4f(param_1 + 0x71e,0,0xc00);
  iVar2 = 0;
  iVar1 = 3;
  do {
    *(undefined4 *)((int)param_1 + iVar2 + 0x1c0) = 0;
    *(undefined4 *)((int)param_1 + iVar2 + 0x1c4) = 0;
    FUN_10050e4f((int *)((int)param_1 + iVar2 + 0x1c8),0,0x70);
    FUN_10050e4f((int *)((int)param_1 + iVar2 + 0x238),0,0x70);
    FUN_10050e4f((int *)((int)param_1 + iVar2 + 0x2a8),0,0x400);
    iVar2 = iVar2 + 0x4e8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_1;
}

