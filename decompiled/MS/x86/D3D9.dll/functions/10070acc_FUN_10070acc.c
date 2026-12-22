/*
 * FUN_10070acc at 10070acc
 * bool __stdcall FUN_10070acc(int param_1, int * param_2, uint param_3, uint param_4, uint param_5)
 * Address ranges: 10070acc-10070b3c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10070acc(int param_1,int *param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_3;
  if ((((*(char *)(param_3 + 0xca + param_1) != '\x02') || (param_3 != 7)) ||
      (*(char *)(*(int *)(param_1 + 0x10) + 0x4aa0) != '\x01')) ||
     (param_3._0_1_ = '\x01', *(char *)(*(int *)(param_1 + 0x10) + 0x4aa1) != '\x01')) {
    param_3._0_1_ = '\0';
  }
  uVar2 = FUN_10068f70(param_2,param_1,uVar1 | 0x410100,param_4,param_5,
                       *(char *)(uVar1 + 0xda + param_1),'\0',(char)param_3);
  *(uint *)(param_1 + 0xec + uVar1 * 4) = uVar2;
  return uVar2 == (uVar1 | 0x410100);
}

