/*
 * FUN_1009cc03 at 1009cc03
 * undefined __fastcall FUN_1009cc03(undefined4 * param_1)
 * Address ranges: 1009cc03-1009cc7d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009cc03(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *local_c;
  undefined4 uStack_8;
  
  local_c = param_1;
  uStack_8 = param_1;
  FUN_10003f34((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[4] + 0xdd0) >> 2) & 1);
  iVar1 = param_1[4];
  local_c = param_1;
  puVar2 = (uint *)FUN_1009c32f((void *)(iVar1 + 0x6764),(uint *)&local_c);
  if (puVar2 != (uint *)0x0) {
    FUN_1009c01a((void *)(iVar1 + 0x6750),puVar2);
  }
  thunk_FUN_100d019c((LPVOID)param_1[7]);
  param_1[7] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_100d8028;
  FUN_100d019c(param_1);
  FUN_10003f7d((char *)((int)&uStack_8 + 3));
  return;
}

