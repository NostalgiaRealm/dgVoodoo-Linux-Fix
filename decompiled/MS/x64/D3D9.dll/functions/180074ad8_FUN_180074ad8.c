/*
 * FUN_180074ad8 at 180074ad8
 * undefined __fastcall FUN_180074ad8(undefined8 param_1, longlong * param_2, longlong param_3)
 * Address ranges: 180074ad8-180074e90
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180074ad8(undefined8 param_1,longlong *param_2,longlong param_3)

{
  uint *puVar1;
  uint uVar2;
  
  if (*(char *)(param_3 + 0x53e) != '\0') {
    puVar1 = (uint *)(param_3 + 0x20);
    FUN_180074e94(param_1,param_2,param_3,*(uint *)(param_3 + 0x514),*(uint *)(param_3 + 0x4ec),
                  *(uint *)(param_3 + 0x4f0));
    FUN_180074e94(param_1,param_2,param_3,*(uint *)(param_3 + 0x518),*(uint *)(param_3 + 0x4f4),
                  *(uint *)(param_3 + 0x4f8));
    FUN_180074e94(param_1,param_2,param_3,*(uint *)(param_3 + 0x51c),*(uint *)(param_3 + 0x4fc),
                  *(uint *)(param_3 + 0x500));
    uVar2 = FUN_1800eaac0((longlong)puVar1,3,'\x01');
    FUN_1800ebe00(puVar1,param_2,0,(ulonglong)*(uint *)(param_3 + 0x504));
    FUN_1800ebe00(puVar1,param_2,0,(ulonglong)*(uint *)(param_3 + 0x504));
    FUN_1800ebe00(puVar1,param_2,0,(ulonglong)*(uint *)(param_3 + 0x504));
    FUN_1800ebe00(puVar1,param_2,0,(ulonglong)*(uint *)(param_3 + 0x504));
    FUN_1800ebe00(puVar1,param_2,0,(ulonglong)*(uint *)(param_3 + 0x504));
    FUN_1800ebe00(puVar1,param_2,0,(ulonglong)uVar2);
    FUN_1800ebe00(puVar1,param_2,0,(ulonglong)uVar2);
    FUN_1800ebe00(puVar1,param_2,0x38,(ulonglong)uVar2);
    FUN_1800ebe00(puVar1,param_2,0x32,(ulonglong)*(uint *)(param_3 + 0x504));
    FUN_1800eab60((longlong)puVar1,uVar2);
  }
  return;
}

