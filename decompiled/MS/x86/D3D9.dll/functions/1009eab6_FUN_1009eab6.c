/*
 * FUN_1009eab6 at 1009eab6
 * undefined __fastcall FUN_1009eab6(undefined4 * param_1)
 * Address ranges: 1009eab6-1009eb2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009eab6(undefined4 *param_1)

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
  puVar2 = (uint *)FUN_1009c445((void *)(iVar1 + 0x672c),(uint *)&local_c);
  if (puVar2 != (uint *)0x0) {
    FUN_1009bbc5((void *)(iVar1 + 0x6718),puVar2);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_100d870c;
    FUN_100d0aac(param_1);
  }
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return;
}

