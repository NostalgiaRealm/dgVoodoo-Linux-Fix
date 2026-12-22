/*
 * FUN_18004c2b8 at 18004c2b8
 * undefined __cdecl FUN_18004c2b8(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined8 param_6, undefined4 param_7, undefined8 param_8)
 * Address ranges: 18004c2b8-18004c34f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c2b8(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8)

{
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x200))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7,param_8
             ,in_stack_00000040,in_stack_00000048);
  FUN_180049c98(param_1);
  return;
}

