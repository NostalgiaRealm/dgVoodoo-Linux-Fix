/*
 * FUN_180047c70 at 180047c70
 * longlong * __cdecl FUN_180047c70(longlong param_1, ulonglong param_2, ulonglong param_3, undefined4 param_4, byte param_5)
 * Address ranges: 180047c70-180047d57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_180047c70(longlong param_1,ulonglong param_2,ulonglong param_3,undefined4 param_4,byte param_5)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  longlong *local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  uint local_68;
  undefined8 local_64;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48 [2];
  undefined8 local_40;
  ulonglong uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  lVar2 = (param_2 & 0xffffffff) * 0x20;
  lVar1 = lVar2 + param_1;
  plVar5 = *(longlong **)(param_1 + lVar2);
  local_64 = 0;
  local_80 = (longlong *)0x0;
  local_48[0] = 1;
  bVar3 = *(char *)(lVar1 + 0x18) != '\0';
  local_70 = 4;
  if (!bVar3) {
    local_70 = 1;
  }
  uStack_6c = 2;
  if (!bVar3) {
    uStack_6c = 0;
  }
  local_68 = (uint)bVar3;
  uStack_38 = param_3 & 0xffffffff;
  local_40 = 0x10000;
  local_20 = 0x100000000;
  local_30 = 0x1000100000001;
  uStack_28 = 0x100000000;
  local_18 = param_4;
  iVar4 = (**(code **)(*plVar5 + 0xd8))(plVar5,&local_70,0,local_48,0,0,&DAT_180063ba8,&local_80);
  if (((-1 < iVar4) && (*(char *)(lVar1 + 0x18) != '\0')) && ((param_5 & 1) != 0)) {
    local_58 = 0;
    uStack_50 = 0;
    local_78 = 0;
    (**(code **)(*local_80 + 0x40))(local_80,0,&local_58,&local_78);
  }
  return local_80;
}

