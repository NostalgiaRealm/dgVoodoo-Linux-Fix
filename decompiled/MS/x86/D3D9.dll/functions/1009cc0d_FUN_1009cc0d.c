/*
 * FUN_1009cc0d at 1009cc0d
 * undefined __fastcall FUN_1009cc0d(undefined4 * param_1)
 * Address ranges: 1009cc0d-1009cc8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009cc0d(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *local_c;
  undefined4 uStack_8;
  
  local_c = param_1;
  uStack_8 = param_1;
  FUN_10003eef((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[4] + 0xdd0) >> 2) & 1);
  iVar1 = param_1[4];
  local_c = param_1;
  puVar2 = (uint *)FUN_1009c2ef((void *)(iVar1 + 0x6764),(uint *)&local_c);
  if (puVar2 != (uint *)0x0) {
    FUN_1009bff9((void *)(iVar1 + 0x6750),puVar2);
  }
  thunk_FUN_100d0aac((LPVOID)param_1[7]);
  param_1[7] = 0;
  param_1[6] = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_100d84d8;
    FUN_100d0aac(param_1);
  }
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return;
}

