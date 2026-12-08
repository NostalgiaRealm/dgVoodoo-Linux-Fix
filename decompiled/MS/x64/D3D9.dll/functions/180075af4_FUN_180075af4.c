/*
 * FUN_180075af4 at 180075af4
 * undefined __fastcall FUN_180075af4(undefined8 param_1, longlong * param_2, longlong param_3)
 * Address ranges: 180075af4-180075eac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180075af4(undefined8 param_1,longlong *param_2,longlong param_3)

{
  uint *puVar1;
  uint uVar2;
  
  if (*(char *)(param_3 + 0x53e) != '\0') {
    puVar1 = (uint *)(param_3 + 0x20);
    FUN_180075eb0(param_1,param_2,param_3,*(uint *)(param_3 + 0x514),*(uint *)(param_3 + 0x4ec),
                  *(uint *)(param_3 + 0x4f0));
    FUN_180075eb0(param_1,param_2,param_3,*(uint *)(param_3 + 0x518),*(uint *)(param_3 + 0x4f4),
                  *(uint *)(param_3 + 0x4f8));
    FUN_180075eb0(param_1,param_2,param_3,*(uint *)(param_3 + 0x51c),*(uint *)(param_3 + 0x4fc),
                  *(uint *)(param_3 + 0x500));
    uVar2 = FUN_1800eced0((longlong)puVar1,3,'\x01');
    FUN_1800ee1f0(puVar1,param_2,0,(ulonglong)*(uint *)(param_3 + 0x504));
    FUN_1800ee1f0(puVar1,param_2,0,(ulonglong)*(uint *)(param_3 + 0x504));
    FUN_1800ee1f0(puVar1,param_2,0,(ulonglong)*(uint *)(param_3 + 0x504));
    FUN_1800ee1f0(puVar1,param_2,0,(ulonglong)*(uint *)(param_3 + 0x504));
    FUN_1800ee1f0(puVar1,param_2,0,(ulonglong)*(uint *)(param_3 + 0x504));
    FUN_1800ee1f0(puVar1,param_2,0,(ulonglong)uVar2);
    FUN_1800ee1f0(puVar1,param_2,0,(ulonglong)uVar2);
    FUN_1800ee1f0(puVar1,param_2,0x38,(ulonglong)uVar2);
    FUN_1800ee1f0(puVar1,param_2,0x32,(ulonglong)*(uint *)(param_3 + 0x504));
    FUN_1800ecf70((longlong)puVar1,uVar2);
  }
  return;
}

