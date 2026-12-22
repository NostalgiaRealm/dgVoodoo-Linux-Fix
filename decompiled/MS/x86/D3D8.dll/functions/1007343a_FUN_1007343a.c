/*
 * FUN_1007343a at 1007343a
 * undefined4 __fastcall FUN_1007343a(undefined4 param_1, int param_2)
 * Address ranges: 1007343a-10073554
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1007343a(void *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined4 *local_20;
  int local_1c;
  void *local_10;
  int local_c;
  int local_8;
  
  local_30 = 0x4e47534f;
  local_2c = 0;
  uVar2 = 0;
  local_28 = 0;
  local_24 = 8;
  iVar3 = 0;
  do {
    iVar1 = iVar3 + 1;
    if (*(char *)(uVar2 + 0x75 + param_2) == '\0') {
      iVar1 = iVar3;
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar1;
  } while (uVar2 < 6);
  local_10 = param_1;
  local_c = iVar1;
  FUN_1002d6ac(&local_20,0x210);
  FUN_100a2273(&local_20,&local_30,0x10);
  local_8 = iVar1 * 0x18;
  iVar3 = local_8 + 8;
  uVar2 = 0;
  do {
    if (*(char *)(uVar2 + 0x75 + param_2) != '\0') {
      local_34 = (uint)(byte)(&DAT_100b10ed)[uVar2 * 8];
      local_2c = (&DAT_100b10e8)[uVar2 * 2];
      local_28 = (uint)(byte)(&DAT_100b10ee)[uVar2 * 8];
      local_30 = 0;
      local_24 = (uint)(CONCAT11(~(&DAT_100b10ec)[uVar2 * 8],(&DAT_100b10ec)[uVar2 * 8]) & 0xfff);
      local_38 = iVar3;
      FUN_100a2273(&local_20,&local_38,0x18);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  FUN_100a2273(&local_20,(undefined4 *)s_SV_TARGET_100bc088,10);
  FUN_100a2273(&local_20,(undefined4 *)&DAT_100b44cc,-(local_1c - (int)local_20) & 3);
  local_20[2] = local_c;
  local_20[1] = (local_1c - (int)local_20) - 8;
  FUN_100a2273(local_10,local_20,local_1c - (int)local_20);
  thunk_FUN_100ae36c(local_20);
  return 1;
}

