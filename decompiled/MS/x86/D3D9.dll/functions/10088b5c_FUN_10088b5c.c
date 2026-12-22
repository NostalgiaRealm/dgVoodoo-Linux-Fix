/*
 * FUN_10088b5c at 10088b5c
 * undefined __fastcall FUN_10088b5c(void * param_1)
 * Address ranges: 10088b5c-10088ba1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10088b5c(void *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)((int)param_1 + 0x34) != 0) {
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x30) + 0x34) * 0x1700;
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x30) + 0x1cf20);
    FUN_10088842(param_1,*(void **)(iVar2 + 0x1cd8 + iVar1),*(uint *)((int)param_1 + 0x38));
    FUN_100cb141((void *)(iVar1 + 0x1c80 + iVar2),*(undefined4 *)((int)param_1 + 0x34));
    *(undefined4 *)((int)param_1 + 0x34) = 0;
  }
  return;
}

