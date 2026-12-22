/*
 * FUN_10086261 at 10086261
 * undefined __fastcall FUN_10086261(void * param_1)
 * Address ranges: 10086261-100862d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10086261(void *param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  
  FUN_1008f97b(param_1,&local_18);
  if (*(char *)((int)param_1 + 0x1bc) != '\0') {
    iVar1 = 0x54;
    if (*(int *)((int)param_1 + 0x1c) != 0x15) {
      iVar1 = 0x44;
    }
    local_14 = *(int *)(iVar1 + *(int *)((int)param_1 + 0xe0));
  }
  if ((*(int *)((int)param_1 + 0x24) == 1) || (iVar1 = local_14, *(uint *)((int)param_1 + 0x28) < 2)
     ) {
    iVar1 = 0;
  }
  FUN_1008218b((void *)((int)param_1 + 0xf0),*(int **)((int)param_1 + 0x54),local_14,iVar1,
               *(undefined4 *)(&DAT_100d3158 + *(int *)((int)param_1 + 0x1c) * 4),local_14,0,
               *(int *)((int)param_1 + 0x24) != 1);
  return;
}

