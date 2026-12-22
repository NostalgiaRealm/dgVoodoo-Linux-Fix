/*
 * FUN_1006a19f at 1006a19f
 * undefined __stdcall FUN_1006a19f(int param_1, int * param_2)
 * Address ranges: 1006a19f-1006a291
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006a19f(int param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  
  FUN_10072f41(param_1,param_2);
  FUN_1006a292(param_1,param_2,*(uint *)(param_1 + 500),~*(byte *)(*(int *)(param_1 + 0x10) + 0x444)
               ,2);
  FUN_1006a292(param_1,param_2,*(uint *)(param_1 + 0x1f8),
               ~*(byte *)(*(int *)(param_1 + 0x10) + 0x445),3);
  FUN_1006a292(param_1,param_2,*(uint *)(param_1 + 0x1ec),
               (*(char *)(*(int *)(param_1 + 0x10) + 0x443) != '\0') - 1U & 0xe |
               *(char *)(*(int *)(param_1 + 0x10) + 0x442) == '\0',4);
  uVar2 = 0;
  do {
    puVar1 = (uint *)(param_1 + 0x1fc + uVar2 * 4);
    FUN_1006a292(param_1,param_2,*puVar1,~*(byte *)(uVar2 + 0x446 + *(int *)(param_1 + 0x10)),
                 uVar2 + 5);
    FUN_10070bfc(param_1,puVar1);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  FUN_10070bfc(param_1,(uint *)(param_1 + 0x1ec));
  FUN_10070bfc(param_1,(uint *)(param_1 + 0x1f0));
  FUN_10070bfc(param_1,(uint *)(param_1 + 500));
  FUN_10070bfc(param_1,(uint *)(param_1 + 0x1f8));
  return;
}

