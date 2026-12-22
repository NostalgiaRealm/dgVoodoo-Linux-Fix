/*
 * FUN_18001b604 at 18001b604
 * undefined __cdecl FUN_18001b604(longlong param_1, ulonglong param_2, uint param_3, uint param_4, uint param_5, uint param_6, uint param_7, uint param_8)
 * Address ranges: 18001b604-18001b67f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b604(longlong param_1,ulonglong param_2,uint param_3,uint param_4,uint param_5,
                  uint param_6,uint param_7,uint param_8)

{
  longlong lVar1;
  longlong in_stack_00000030;
  int in_stack_00000038;
  byte in_stack_00000040;
  
  lVar1 = param_1 + (param_2 & 0xffffffff) * 0x170;
  FUN_1800190c8(param_1,lVar1 + 0x148,param_3,param_4,param_5,param_6,
                *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330) +
                          (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338) * 0x20 +
                         0x6e8) != '\0' && in_stack_00000030 != 0);
  FUN_1800199f0(param_1,lVar1 + 0x148,param_7,param_8,in_stack_00000030,in_stack_00000038,
                in_stack_00000040);
  return;
}

