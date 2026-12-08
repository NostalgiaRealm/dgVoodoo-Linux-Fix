/*
 * FUN_10072b41 at 10072b41
 * undefined __fastcall FUN_10072b41(void * param_1)
 * Address ranges: 10072b41-10072b86
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10072b41(void *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)((int)param_1 + 0x34) != 0) {
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x30) + 0x14) * 0x1700;
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x30) + 0x1cf00);
    FUN_1007281e(param_1,*(void **)(iVar2 + 0x1cd8 + iVar1),*(uint *)((int)param_1 + 0x38));
    FUN_100a7f7d((void *)(iVar1 + 0x1c80 + iVar2),*(undefined4 *)((int)param_1 + 0x34));
    *(undefined4 *)((int)param_1 + 0x34) = 0;
  }
  return;
}

