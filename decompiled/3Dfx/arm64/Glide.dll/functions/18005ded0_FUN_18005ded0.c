/*
 * FUN_18005ded0 at 18005ded0
 * longlong * __cdecl FUN_18005ded0(longlong param_1, ulonglong param_2, int * param_3)
 * Address ranges: 18005ded0-18005df8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_18005ded0(longlong param_1,ulonglong param_2,int *param_3)

{
  bool bVar1;
  longlong *plVar2;
  longlong *local_40;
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
  local_40 = FUN_18005bb00(param_1 + (param_2 & 0xffffffff) * 0x1b00 + 0x21f8,
                           (undefined8 *)&local_38,0,param_3);
  if (local_40 == (longlong *)0x0) {
    local_40 = (longlong *)0x0;
    plVar2 = *(longlong **)(param_1 + (param_2 & 0xffffffff) * 0x20 + 0x6d0);
    (**(code **)(*plVar2 + 0xd8))(plVar2,&local_38,0,param_3,0,0,&DAT_180064ba8,&local_40);
  }
  return local_40;
}

