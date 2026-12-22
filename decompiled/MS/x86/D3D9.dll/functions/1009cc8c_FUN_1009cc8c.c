/*
 * FUN_1009cc8c at 1009cc8c
 * undefined __fastcall FUN_1009cc8c(undefined4 * param_1)
 * Address ranges: 1009cc8c-1009cca0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009cc8c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  LOCK();
  piVar1 = param_1 + 2;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (param_1[1] + iVar2 + -1 != 0) {
    return;
  }
  puStack_c = param_1;
  uStack_8 = param_1;
  FUN_10003eef((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[4] + 0xdd0) >> 2) & 1);
  iVar2 = param_1[4];
  puStack_c = param_1;
  puVar3 = (uint *)FUN_1009c2ef((void *)(iVar2 + 0x6764),(uint *)&puStack_c);
  if (puVar3 != (uint *)0x0) {
    FUN_1009bff9((void *)(iVar2 + 0x6750),puVar3);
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

