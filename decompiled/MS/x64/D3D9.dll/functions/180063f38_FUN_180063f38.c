/*
 * FUN_180063f38 at 180063f38
 * undefined8 __fastcall FUN_180063f38(undefined8 param_1, longlong * param_2, longlong param_3)
 * Address ranges: 180063f38-180063fd1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180063f38(undefined8 param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  undefined4 local_38;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  
  local_38 = 0x43425844;
  local_24 = 1;
  local_1c = 3;
  local_14 = 0;
  local_34 = 0;
  uStack_2c = 0;
  FUN_1800ebfb4(param_2,(undefined8 *)&local_38,0x2c);
  lVar1 = *param_2;
  *(int *)(lVar1 + 0x20) = (int)param_2[1] - (int)lVar1;
  uVar2 = FUN_180063a34(lVar1,param_2,param_3);
  if ((char)uVar2 != '\0') {
    uVar3 = (int)param_2[1] - (int)*param_2;
    *(uint *)(*param_2 + 0x24) = uVar3;
    uVar2 = FUN_180063d94((ulonglong)uVar3,param_2,param_3);
    if ((char)uVar2 != '\0') {
      *(int *)(*param_2 + 0x28) = (int)param_2[1] - (int)*param_2;
      return CONCAT71((int7)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}

