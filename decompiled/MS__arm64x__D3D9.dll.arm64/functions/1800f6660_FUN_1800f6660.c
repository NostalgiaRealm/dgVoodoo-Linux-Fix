/*
 * FUN_1800f6660 at 1800f6660
 * undefined FUN_1800f6660(void)
 * Address ranges: 1800f6660-1800f671b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800f6660(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  bool bVar1;
  longlong *plVar2;
  longlong local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  undefined8 local_2c;
  
  local_2c = 0;
  bVar1 = *(char *)(param_1 + (param_2 & 0xffffffff) * 0x20 + 0x6e8) != '\0';
  local_38 = 4;
  if (!bVar1) {
    local_38 = 1;
  }
  uStack_34 = 2;
  if (!bVar1) {
    uStack_34 = 0;
  }
  local_30 = (uint)bVar1;
  local_40 = FUN_1800f6980(param_1 + (param_2 & 0xffffffff) * 0x1b00 + 0x21f8,&local_38,0,param_3);
  if (local_40 == 0) {
    local_40 = 0;
    plVar2 = *(longlong **)(param_1 + (param_2 & 0xffffffff) * 0x20 + 0x6d0);
    (**(code **)(*plVar2 + 0xd8))(plVar2,&local_38,0,param_3,0,0,&DAT_18022eb58,&local_40);
  }
  return local_40;
}

