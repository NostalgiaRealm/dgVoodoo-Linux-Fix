/*
 * FUN_100311ab at 100311ab
 * undefined4 __stdcall FUN_100311ab(void * param_1, int param_2)
 * Address ranges: 100311ab-10031305
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100311ab(void *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  int local_8;
  
  local_28 = 0x4e47534f;
  local_24 = 0;
  local_20 = 0;
  local_1c = 8;
  iVar2 = (uint)(*(char *)(param_2 + 0x4e) != -1) + (uint)(*(char *)(param_2 + 0x4d) != -1) +
          (uint)(*(char *)(param_2 + 0x4c) != -1) + (uint)(*(char *)(param_2 + 0x4b) != -1) +
          (uint)(*(char *)(param_2 + 0x4a) != -1);
  uVar4 = 10;
  iVar5 = iVar2 * 0x18 + 8;
  local_8 = iVar5;
  FUN_10019acd(&local_18,0x210);
  FUN_10057ff6(&local_18,&local_28,0x10);
  uVar6 = 0;
  local_28 = 0;
  local_24 = 3;
  local_1c = 0xf;
  local_30 = iVar5;
  do {
    cVar1 = *(char *)(uVar6 + 0x4a + param_2);
    if (cVar1 != -1) {
      local_20 = (int)cVar1;
      local_2c = uVar6;
      FUN_10057ff6(&local_18,&local_30,0x18);
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  local_30 = local_8 + 10;
  local_20 = 0xffffffff;
  local_2c = 0;
  local_28 = 0;
  local_24 = 3;
  local_1c = 0xe01;
  if (*(char *)(param_2 + 0x4e) != -1) {
    FUN_10057ff6(&local_18,&local_30,0x18);
    uVar4 = 0x13;
  }
  FUN_10057ff6(&local_18,(undefined4 *)s_SV_TARGET_1006c764,uVar4);
  FUN_10057ff6(&local_18,(undefined4 *)&DAT_1005ffa0,-(local_14 - (int)local_18) & 3);
  local_18[2] = iVar2;
  local_18[1] = (local_14 - (int)local_18) - 8;
  FUN_10057ff6(param_1,local_18,local_14 - (int)local_18);
  uVar3 = thunk_FUN_1005cb9c(local_18);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

