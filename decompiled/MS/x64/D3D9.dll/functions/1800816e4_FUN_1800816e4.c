/*
 * FUN_1800816e4 at 1800816e4
 * undefined __fastcall FUN_1800816e4(undefined8 param_1, longlong * param_2, longlong param_3)
 * Address ranges: 1800816e4-18008184f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800816e4(undefined8 param_1,longlong *param_2,longlong param_3)

{
  uint *puVar1;
  uint uVar2;
  uint in_stack_00000048;
  
  puVar1 = (uint *)(param_3 + 0x20);
  FUN_1800ebe00(puVar1,param_2,0x2f,(ulonglong)in_stack_00000048);
  FUN_1800ebe00(puVar1,param_2,0x38,(ulonglong)in_stack_00000048);
  uVar2 = FUN_1800eaac0((longlong)puVar1,1,'\0');
  FUN_1800ebe00(puVar1,param_2,0x39,(ulonglong)uVar2);
  FUN_1800ebe00(puVar1,param_2,0x37,(ulonglong)in_stack_00000048);
  FUN_1800ebe00(puVar1,param_2,0x19,(ulonglong)in_stack_00000048);
  return;
}

