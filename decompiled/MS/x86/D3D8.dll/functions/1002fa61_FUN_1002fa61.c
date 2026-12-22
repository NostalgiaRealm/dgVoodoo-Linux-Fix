/*
 * FUN_1002fa61 at 1002fa61
 * bool __stdcall FUN_1002fa61(int param_1, uint param_2, undefined4 * param_3, int * param_4)
 * Address ranges: 1002fa61-1002fb55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1002fa61(int param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_2c [10];
  
  piVar3 = FUN_1009b189(*(void **)(param_1 + 0x1344),local_2c,(void *)(param_1 + 0x1470),param_2,
                        param_3);
  piVar5 = param_4;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  }
  if (param_4[1] == 0) {
    FUN_100ad570(param_1 + 0x11c0);
    FUN_1009dd38(*(void **)(param_1 + 0x1340),*(uint *)(*(int *)(param_1 + 0x1344) + 0x940),
                 *(uint *)(*(int *)(param_1 + 0x1344) + 0x944));
    piVar3 = FUN_1009b189(*(void **)(param_1 + 0x1344),local_2c,(void *)(param_1 + 0x1470),param_2,
                          param_3);
    piVar5 = param_4;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar5 = piVar5 + 1;
    }
    if (param_4[1] == 0) {
      iVar4 = *(int *)(param_1 + 0x1344);
      uVar1 = *(uint *)(iVar4 + 0x938);
      uVar2 = *(uint *)(iVar4 + 0x93c);
      FUN_100994d2((void *)(iVar4 + 4),'\0');
      FUN_1009dd38(*(void **)(param_1 + 0x1340),uVar1,uVar2);
      piVar3 = FUN_1009b189(*(void **)(param_1 + 0x1344),local_2c,(void *)(param_1 + 0x1470),param_2
                            ,param_3);
      piVar5 = param_4;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar5 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar5 = piVar5 + 1;
      }
    }
  }
  return *param_4 != 0;
}

