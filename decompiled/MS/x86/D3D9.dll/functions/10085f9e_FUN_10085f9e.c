/*
 * FUN_10085f9e at 10085f9e
 * undefined __fastcall FUN_10085f9e(void * param_1)
 * Address ranges: 10085f9e-10086011
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10085f9e(void *param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  
  FUN_1008f86d(param_1,&local_18);
  if (*(char *)((int)param_1 + 0x1bc) != '\0') {
    iVar1 = 0x34;
    if (*(int *)((int)param_1 + 0x1c) != 0x15) {
      iVar1 = 0x24;
    }
    local_14 = *(int *)(iVar1 + *(int *)((int)param_1 + 0xe0));
  }
  if ((*(int *)((int)param_1 + 0x24) == 1) || (iVar1 = local_14, *(uint *)((int)param_1 + 0x28) < 2)
     ) {
    iVar1 = 0;
  }
  FUN_10081cc1((void *)((int)param_1 + 0xf0),*(int **)((int)param_1 + 0x54),local_14,iVar1,
               *(undefined4 *)(&DAT_100d3550 + *(int *)((int)param_1 + 0x1c) * 4),local_14,0,
               *(int *)((int)param_1 + 0x24) != 1);
  return;
}

