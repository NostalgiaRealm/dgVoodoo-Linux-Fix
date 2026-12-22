/*
 * FUN_18001b5f8 at 18001b5f8
 * undefined __cdecl FUN_18001b5f8(longlong param_1, ulonglong param_2)
 * Address ranges: 18001b5f8-18001b603
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b5f8(longlong param_1,ulonglong param_2)

{
  uint in_w2;
  uint in_w3;
  uint in_w4;
  uint in_w5;
  uint in_w6;
  uint in_w7;
  longlong lVar1;
  longlong in_stack_00000000;
  int in_stack_00000008;
  byte in_stack_00000010;
  
  lVar1 = param_1 + (param_2 & 0xffffffff) * 0x170;
  FUN_1800190c8(param_1,lVar1 + 0x148,in_w2,in_w3,in_w4,in_w5,
                *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330) +
                          (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338) * 0x20 +
                         0x6e8) != '\0' && in_stack_00000000 != 0);
  FUN_1800199f0(param_1,lVar1 + 0x148,in_w6,in_w7,in_stack_00000000,in_stack_00000008,
                in_stack_00000010);
  return;
}

