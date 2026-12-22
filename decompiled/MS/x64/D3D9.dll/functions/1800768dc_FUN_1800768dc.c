/*
 * FUN_1800768dc at 1800768dc
 * uint __fastcall FUN_1800768dc(undefined8 param_1, longlong * param_2, longlong param_3, uint param_4)
 * Address ranges: 1800768dc-180076e3c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800768dc(undefined8 param_1,longlong *param_2,longlong param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  puVar1 = (uint *)(param_3 + 0x20);
  if (param_4 == 0) {
    param_4 = FUN_1800eaac0((longlong)puVar1,4,'\x01');
  }
  uVar2 = FUN_1800eaac0((longlong)puVar1,2,'\x01');
  FUN_1800ebe00(puVar1,param_2,0x38,(ulonglong)param_4);
  FUN_1800ebe00(puVar1,param_2,0x38,(ulonglong)uVar2);
  uVar3 = FUN_1800eaac0((longlong)puVar1,3,'\x01');
  uVar4 = FUN_1800eaac0((longlong)puVar1,3,'\x01');
  FUN_1800ebe00(puVar1,param_2,0x38,(ulonglong)uVar3);
  FUN_1800ebe00(puVar1,param_2,0x32,(ulonglong)uVar3);
  FUN_1800ebe00(puVar1,param_2,0x32,(ulonglong)uVar3);
  FUN_1800ebe00(puVar1,param_2,0x32,(ulonglong)uVar3);
  FUN_1800ebe00(puVar1,param_2,0x32,(ulonglong)uVar3);
  FUN_1800ebe00(puVar1,param_2,0x32,(ulonglong)uVar3);
  FUN_1800ebe00(puVar1,param_2,0x38,(ulonglong)uVar4);
  FUN_1800ebe00(puVar1,param_2,0x32,(ulonglong)uVar3);
  FUN_1800ebe00(puVar1,param_2,0x32,(ulonglong)uVar3);
  FUN_1800ebe00(puVar1,param_2,0x32,(ulonglong)uVar3);
  FUN_1800ebe00(puVar1,param_2,0x38,(ulonglong)uVar4);
  FUN_1800ebe00(puVar1,param_2,0x38,(ulonglong)uVar4);
  FUN_1800ebe00(puVar1,param_2,0x38,(ulonglong)uVar4);
  FUN_1800ebe00(puVar1,param_2,0x32,(ulonglong)param_4);
  FUN_1800eab60((longlong)puVar1,uVar3);
  FUN_1800eab60((longlong)puVar1,uVar4);
  FUN_1800eab60((longlong)puVar1,uVar2);
  return param_4;
}

