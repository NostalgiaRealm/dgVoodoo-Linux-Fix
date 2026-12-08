/*
 * FUN_180045f7c at 180045f7c
 * undefined8 __fastcall FUN_180045f7c(longlong param_1, ulonglong param_2, undefined8 param_3)
 * Address ranges: 180045f7c-180046000
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180045f7c(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 local_res8 [4];
  undefined8 in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  int local_28;
  uint local_24;
  uint local_20;
  undefined8 local_1c;
  
  cVar1 = *(char *)((param_2 & 0xffffffff) * 0x20 + 0x18 + param_1);
  local_28 = (-(uint)(cVar1 != '\0') & 3) + 1;
  local_24 = -(uint)(cVar1 != '\0') & 2;
  local_1c = 0;
  local_res8[0] = 0;
  local_20 = (uint)(cVar1 != '\0');
  FUN_180045e1c(param_1,param_2,&local_28,0,param_3,0,in_stack_ffffffffffffffb8,
                in_stack_ffffffffffffffc0,local_res8);
  return local_res8[0];
}

